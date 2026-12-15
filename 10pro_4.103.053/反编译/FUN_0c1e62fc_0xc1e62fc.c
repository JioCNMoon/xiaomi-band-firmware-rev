// FUN_0c1e62fc @ 0xc1e62fc  (thumb)

undefined4 FUN_0c1e62fc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if (cRam200fe390 != '\0') {
    return 0xffffffff;
  }
  uRam200fe414 = FUN_0c1d9534();
  FUN_0c283c3c(uRam200fe414,0x200fe394,0x2ce0a810,0xc1e5b91);
  FUN_0c2809d0(uRam200fe414,0x200fe420);
  FUN_0c280bc0(0x200fe420,0xc1e5d21,1800000,0,1800000,0);
  FUN_0c925c6c();
  uVar4 = uRam200fe414;
  cRam200fe390 = 1;
  iVar5 = ps_record_2(8,0x8c);
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2ccde5fc,0x2ccde280,0x2ce0ae30);
  }
  else {
    puVar6 = (undefined4 *)ps_record_2(1,0x198);
    if (puVar6 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccde630,0x2ccde280,0x2ce0ae30);
    }
    else {
      iVar10 = 0;
      puVar6[1] = iVar5;
      *puVar6 = 8;
      uVar3 = uRam200cede4;
      uVar2 = uRam200cede0;
      uVar1 = uRam200ceddc;
      puVar6[2] = uRam200cedd8;
      puVar6[3] = uVar1;
      puVar6[4] = uVar2;
      puVar6[5] = uVar3;
      uVar3 = uRam200cedf4;
      uVar2 = uRam200cedf0;
      uVar1 = uRam200cedec;
      puVar6[6] = uRam200cede8;
      puVar6[7] = uVar1;
      puVar6[8] = uVar2;
      puVar6[9] = uVar3;
      uVar3 = uRam200cee04;
      uVar2 = uRam200cee00;
      uVar1 = uRam200cedfc;
      puVar6[10] = uRam200cedf8;
      puVar6[0xb] = uVar1;
      puVar6[0xc] = uVar2;
      puVar6[0xd] = uVar3;
      iVar9 = 0x2ce0ae40;
      puVar6[0xe] = uRam200cee08;
      puVar6[0x12] = 0xffffffff;
      *(undefined1 *)(puVar6 + 0x5c) = 0;
      puVar6[0x60] = 0;
      puVar6[0x62] = 0;
      iVar8 = iVar5;
      while( true ) {
        func_0x0c595e30(iVar8,iVar9,0x8c);
        iVar11 = *(int *)(iVar8 + 0x7c);
        iVar7 = ps_record_2(1,*(undefined2 *)(iVar11 + 4));
        *(int *)(iVar8 + 0x80) = iVar7;
        if (iVar7 == 0) break;
        *(undefined4 **)(iVar8 + 0x78) = puVar6;
        iVar7 = FUN_0c283c3c(uVar4,iVar8,iVar11,&UNK_0c925505);
        iVar9 = iVar9 + 0x8c;
        iVar8 = iVar8 + 0x8c;
        if (iVar7 < 0) {
          FUN_0ca4ef40(4,0,0x2ccde698,0x2ccde280,0x2ce0ae30,iVar10);
          goto LAB_0c925be0;
        }
        iVar10 = iVar10 + 1;
        if (iVar10 == 8) {
          return 0;
        }
      }
      FUN_0ca4ef40(3,0,0x2ccde668,0x2ccde280,0x2ce0ae30,iVar10);
LAB_0c925be0:
      FUN_0ca57f88(puVar6);
      iVar8 = iVar5;
      do {
        if (*(int *)(iVar8 + 0x80) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(iVar8 + 0x80) = 0;
        }
        iVar8 = iVar8 + 0x8c;
      } while (iVar8 != iVar5 + 0x460);
    }
    FUN_0ca57f88(iVar5);
  }
  return 0xffffffff;
}


