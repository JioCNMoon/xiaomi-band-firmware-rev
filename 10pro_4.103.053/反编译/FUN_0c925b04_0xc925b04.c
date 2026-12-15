// FUN_0c925b04 @ 0xc925b04  (thumb)

undefined4 FUN_0c925b04(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar1 = ps_record_2(8,0x8c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccde5fc,0x2ccde280,0x2ce0ae30);
  }
  else {
    puVar2 = (undefined4 *)ps_record_2(1,0x198);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccde630,0x2ccde280,0x2ce0ae30);
    }
    else {
      iVar9 = 0;
      puVar2[1] = iVar1;
      *puVar2 = 8;
      uVar4 = param_2[1];
      uVar5 = param_2[2];
      uVar6 = param_2[3];
      puVar2[2] = *param_2;
      puVar2[3] = uVar4;
      puVar2[4] = uVar5;
      puVar2[5] = uVar6;
      uVar4 = param_2[5];
      uVar5 = param_2[6];
      uVar6 = param_2[7];
      puVar2[6] = param_2[4];
      puVar2[7] = uVar4;
      puVar2[8] = uVar5;
      puVar2[9] = uVar6;
      uVar4 = param_2[9];
      uVar5 = param_2[10];
      uVar6 = param_2[0xb];
      puVar2[10] = param_2[8];
      puVar2[0xb] = uVar4;
      puVar2[0xc] = uVar5;
      puVar2[0xd] = uVar6;
      iVar8 = 0x2ce0ae40;
      puVar2[0xe] = param_2[0xc];
      puVar2[0x12] = 0xffffffff;
      *(undefined1 *)(puVar2 + 0x5c) = 0;
      puVar2[0x60] = 0;
      puVar2[0x62] = 0;
      iVar7 = iVar1;
      while( true ) {
        func_0x0c595e30(iVar7,iVar8,0x8c);
        iVar10 = *(int *)(iVar7 + 0x7c);
        iVar3 = ps_record_2(1,*(undefined2 *)(iVar10 + 4));
        *(int *)(iVar7 + 0x80) = iVar3;
        if (iVar3 == 0) break;
        *(undefined4 **)(iVar7 + 0x78) = puVar2;
        iVar3 = FUN_0c283c3c(param_1,iVar7,iVar10,0xc925505);
        iVar8 = iVar8 + 0x8c;
        iVar7 = iVar7 + 0x8c;
        if (iVar3 < 0) {
          FUN_0ca4ef40(4,0,0x2ccde698,0x2ccde280,0x2ce0ae30,iVar9);
          goto LAB_0c925be0;
        }
        iVar9 = iVar9 + 1;
        if (iVar9 == 8) {
          return 0;
        }
      }
      FUN_0ca4ef40(3,0,0x2ccde668,0x2ccde280,0x2ce0ae30,iVar9);
LAB_0c925be0:
      FUN_0ca57f88(puVar2);
      iVar7 = iVar1;
      do {
        if (*(int *)(iVar7 + 0x80) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(iVar7 + 0x80) = 0;
        }
        iVar7 = iVar7 + 0x8c;
      } while (iVar7 != iVar1 + 0x460);
    }
    FUN_0ca57f88(iVar1);
  }
  return 0xffffffff;
}


