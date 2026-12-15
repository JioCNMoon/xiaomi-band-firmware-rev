// FUN_0c562ad8 @ 0xc562ad8  (thumb)

void FUN_0c562ad8(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_44;
  int iStack_28;
  undefined4 *puStack_24;
  undefined1 auStack_20 [4];
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar4 = 0x2cc2ff90;
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0xc) + 0x18) != '\x02') {
      iVar6 = *(int *)(param_1 + 0x14);
      if (iVar6 < 0) {
        iStack_28 = iVar6;
        FUN_0ca4ef40(3,0,0x2cc2ffcc,0x2cc2ff14);
      }
      else {
        uVar7 = (uint)uRam2ce0a7ec;
        auStack_20[0] = 2;
        uVar2 = FUN_0c287554(iVar6,auStack_20,uVar7);
        if (uVar2 != uVar7) {
          puStack_24 = (undefined4 *)FUN_0ca40254();
          puStack_24 = (undefined4 *)*puStack_24;
          iStack_28 = -1;
          FUN_0ca4ef40(3,0,0x2cc2ffe4,0x2cc2ff14);
        }
      }
      iVar6 = *(int *)(param_1 + 0xc);
      *(undefined1 *)(iVar6 + 0x18) = 2;
      *(undefined4 *)(iVar6 + 0x1c) = 0;
      if (*(int *)(param_1 + 8) != 0) {
        FUN_0c5613e4();
      }
      iVar3 = FUN_0ca4fa14(0);
      iVar5 = *(int *)(param_1 + 0x20);
      iVar6 = *(int *)(param_1 + 0x18);
      if (iVar6 < 0) {
        auStack_78[0] = 0;
        iVar6 = FUN_0c287824(0x2ce0687c,0,auStack_78,2,0);
        *(int *)(param_1 + 0x18) = iVar6;
        if (iVar6 < 0) {
          puVar1 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc2ff60,0x2cc2ff14,iVar6,*puVar1);
          return;
        }
      }
      func_0x0c596e18(auStack_78,0,0x58);
      uStack_44 = 1;
      auStack_78[0] = CONCAT31(auStack_78[0]._1_3_,3);
      uStack_70 = 0x5d18e5;
      uVar7 = (uint)uRam2ce06880;
      uStack_5c = 2;
      uStack_64 = 0;
      iStack_68 = iVar3;
      iStack_60 = iVar3 - iVar5;
      uVar2 = FUN_0c287554(iVar6,auStack_78,uVar7);
      if (uVar2 != uVar7) {
        puVar1 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc2ff74,0x2cc2ff14,2,0xffffffff,*puVar1);
      }
      return;
    }
    uVar4 = 0x2cc2ffb4;
  }
  uStack_4 = 0x2cc2ff14;
  iVar6 = FUN_0ca4efc4();
  if (iVar6 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,uVar4,&puStack_24);
  }
  return;
}


