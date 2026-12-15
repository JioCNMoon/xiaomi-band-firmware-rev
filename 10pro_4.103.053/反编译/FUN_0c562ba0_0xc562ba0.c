// FUN_0c562ba0 @ 0xc562ba0  (thumb)

void FUN_0c562ba0(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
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
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  if (param_1 == 0) {
    return;
  }
  iVar4 = *(int *)(param_2 + 0xc);
  if (iVar4 == 0) {
    uVar7 = 0x2cc2fffc;
  }
  else {
    uVar7 = *(undefined4 *)(iVar4 + 0x1c);
    if (*(char *)(iVar4 + 0x18) != '\x02') {
      FUN_0ca4ef40(3,0,0x2cc30044);
      iVar4 = *(int *)(param_2 + 0x14);
      if (iVar4 < 0) {
        iStack_28 = iVar4;
        FUN_0ca4ef40(3,0,0x2cc2ffcc,0x2cc2ff14);
      }
      else {
        uVar6 = (uint)uRam2ce0a7ec;
        auStack_20[0] = 2;
        uStack_1c = uVar7;
        uVar2 = FUN_0c287554(iVar4,auStack_20,uVar6);
        if (uVar2 != uVar6) {
          puStack_24 = (undefined4 *)FUN_0ca40254();
          puStack_24 = (undefined4 *)*puStack_24;
          iStack_28 = -1;
          FUN_0ca4ef40(3,0,0x2cc2ffe4,0x2cc2ff14);
        }
      }
      iVar4 = *(int *)(param_2 + 0xc);
      *(undefined1 *)(iVar4 + 0x18) = 2;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      if (*(int *)(param_2 + 8) != 0) {
        FUN_0c5613e4();
      }
      iVar3 = FUN_0ca4fa14(0);
      iVar5 = *(int *)(param_2 + 0x20);
      iVar4 = *(int *)(param_2 + 0x18);
      if (iVar4 < 0) {
        auStack_78[0] = 0;
        iVar4 = FUN_0c287824(0x2ce0687c,0,auStack_78,2,0);
        *(int *)(param_2 + 0x18) = iVar4;
        if (iVar4 < 0) {
          puVar1 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc2ff60,0x2cc2ff14,iVar4,*puVar1);
          return;
        }
      }
      func_0x0c596e18(auStack_78,0,0x58);
      uStack_44 = 1;
      auStack_78[0] = CONCAT31(auStack_78[0]._1_3_,3);
      uStack_70 = 0x5d18e5;
      uVar6 = (uint)uRam2ce06880;
      uStack_5c = 2;
      uStack_64 = 0;
      iStack_68 = iVar3;
      iStack_60 = iVar3 - iVar5;
      uVar2 = FUN_0c287554(iVar4,auStack_78,uVar6);
      if (uVar2 != uVar6) {
        puVar1 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc2ff74,0x2cc2ff14,2,0xffffffff,*puVar1);
      }
      return;
    }
    uVar7 = 0x2cc30020;
  }
  uStack_4 = 0x2cc2ff14;
  iVar4 = FUN_0ca4efc4();
  if (iVar4 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,uVar7,&puStack_24);
  }
  return;
}


