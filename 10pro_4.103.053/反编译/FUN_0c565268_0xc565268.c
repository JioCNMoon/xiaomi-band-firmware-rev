// FUN_0c565268 @ 0xc565268  (thumb)

undefined4 FUN_0c565268(int param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 auStack_68 [68];
  
  func_0x0c596e18(auStack_68,0,0x40);
  iVar5 = param_1;
  if (param_2 != 0) {
    iVar5 = param_2;
  }
  FUN_0ca46938(auStack_68,0x3f,0x2cc30884,iVar5);
  puVar8 = auStack_68;
  FUN_0ca4ef40(6,0,0x2cc308a8,0x2cc30850,puVar8);
  iVar2 = FUN_0ca284b8(auStack_68,0x426,0x1b6);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc308c0,0x2cc30850,*puVar3);
    uVar4 = 0xffffffff;
  }
  else {
    iVar7 = (param_4 + 1) * 0xc;
    puVar3 = (undefined4 *)FUN_0ca57fd4(iVar7);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc308dc,0x2cc30850,puVar8);
      uVar4 = 0xffffffff;
    }
    else {
      *(undefined2 *)((int)puVar3 + 6) = 0;
      *(undefined1 *)(puVar3 + 1) = 1;
      puVar3[2] = iVar5;
      *(char *)((int)puVar3 + 5) = (char)param_4;
      *puVar3 = 0x677473ff;
      if (param_4 != 0) {
        puVar6 = puVar3;
        do {
          bVar1 = *param_3;
          uVar4 = *(undefined4 *)(param_3 + 4);
          puVar6[5] = *(undefined4 *)(param_3 + 8);
          puVar6[3] = (uint)bVar1;
          puVar6[4] = uVar4;
          puVar6 = puVar6 + 3;
          param_3 = param_3 + 0xc;
        } while (puVar6 != puVar3 + (param_4 + 1) * 3 + -3);
      }
      iVar5 = FUN_0ca2a76c(iVar2,puVar3,iVar7);
      if (iVar5 == iVar7) {
        FUN_0ca4ef40(6,0,0x2cc30910,0x2cc30850,param_1,param_2);
        uVar4 = 0;
      }
      else {
        puVar6 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc308f0,0x2cc30850,*puVar6);
        uVar4 = 0xffffffff;
      }
      FUN_0ca57f88(puVar3);
    }
    FUN_0ca2661c(iVar2);
  }
  return uVar4;
}


