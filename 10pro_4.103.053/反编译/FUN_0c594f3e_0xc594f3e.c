// FUN_0c594f3e @ 0xc594f3e  (thumb)

void FUN_0c594f3e(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r4;
  uint uVar6;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_44;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  if ((param_3 == 0) || (iVar4 = func_0x0c597140(param_2,0x2cbcf34c), iVar4 != 0)) {
    return;
  }
  iVar4 = FUN_0ca4803c(param_3);
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x23c) == 0) {
      return;
    }
    uStack_14 = unaff_r4;
    FUN_0ca4ef40(4,0,0x2cc30158,0x2cc2ff14);
    if (*(char *)(*(int *)(param_1 + 0x23c) + 0x18) != '\x02') {
      iVar4 = *(int *)(param_1 + 0x244);
      if (iVar4 < 0) {
        iStack_28 = iVar4;
        FUN_0ca4ef40(3,0,0x2cc2ffcc,0x2cc2ff14);
      }
      else {
        uVar6 = (uint)uRam2ce0a7ec;
        uStack_20 = CONCAT31(uStack_20._1_3_,2);
        uStack_1c = *(undefined4 *)(*(int *)(param_1 + 0x23c) + 0x1c);
        uVar2 = FUN_0c287554(iVar4,&uStack_20,uVar6);
        if (uVar2 != uVar6) {
          puVar1 = (undefined4 *)FUN_0ca40254();
          uStack_24 = *puVar1;
          iStack_28 = -1;
          FUN_0ca4ef40(3,0,0x2cc2ffe4,0x2cc2ff14);
        }
      }
      iVar4 = *(int *)(param_1 + 0x23c);
      *(undefined1 *)(iVar4 + 0x18) = 2;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      if (*(int *)(param_1 + 0x238) != 0) {
        FUN_0c5613e4();
      }
      iVar3 = FUN_0ca4fa14(0);
      iVar5 = *(int *)(param_1 + 0x250);
      uStack_20 = uStack_14;
      iVar4 = *(int *)(param_1 + 0x248);
      if (iVar4 < 0) {
        auStack_78[0] = 0;
        iVar4 = FUN_0c287824(0x2ce0687c,0,auStack_78,2,0);
        *(int *)(param_1 + 0x248) = iVar4;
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
      uStack_5c = 3;
      uStack_64 = 0;
      iStack_68 = iVar3;
      iStack_60 = iVar3 - iVar5;
      uVar2 = FUN_0c287554(iVar4,auStack_78,uVar6);
      if (uVar2 != uVar6) {
        puVar1 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc2ff74,0x2cc2ff14,3,0xffffffff,*puVar1);
      }
      return;
    }
    return;
  }
  return;
}


