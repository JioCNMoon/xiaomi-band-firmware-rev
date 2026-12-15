// FUN_0c5577d0 @ 0xc5577d0  (thumb)

void FUN_0c5577d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uStack_138;
  undefined1 uStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  int iStack_120;
  undefined1 auStack_118 [256];
  
  FUN_0ca46938(auStack_118,0x100,0x2cbe62ec,*(undefined4 *)(param_1 + 4));
  iVar1 = FUN_0ca46f2c(auStack_118,0x2cbc1f2c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc2f224,0x2cc2ef2c,auStack_118);
    return;
  }
  uVar2 = FUN_0ca4686c();
  uStack_130 = 0;
  uStack_128 = 0;
  iStack_120 = 0;
  uStack_138 = 1;
  iVar3 = FUN_0ca26840(uVar2,0xc,&uStack_138);
  if (-1 < iVar3) {
    uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 8) >> 0x18);
    uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 8),1);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,1);
    }
    uStack_134 = 0;
    uStack_138._1_3_ = (uint3)*(byte *)(param_1 + 0xc);
    uStack_138 = CONCAT31(uStack_138._1_3_,2);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,2);
    }
    uStack_134 = 0;
    uStack_138._1_3_ = (uint3)*(byte *)(param_1 + 0xd);
    uStack_138 = CONCAT31(uStack_138._1_3_,3);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 == 5) {
      iVar3 = FUN_0ca47870(iVar1);
    }
    else {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,3);
      iVar3 = FUN_0ca47870(iVar1);
    }
    if ((iVar3 == 0) && (iVar3 = FUN_0ca2ac70(uVar2), iVar3 == 0)) {
      uStack_130 = 0;
      uStack_128 = 0;
      uStack_138 = 2;
      iStack_120 = iVar3;
      iVar3 = FUN_0ca26840(uVar2,0xb,&uStack_138);
      if (iVar3 < 0) {
        puVar4 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc2f1ec,0x2cc2ef2c,*puVar4);
      }
      FUN_0ca47014(iVar1);
      iVar1 = FUN_0ca28f60(auStack_118,*(undefined4 *)(param_1 + 4));
      if (iVar1 == 0) {
        FUN_0ca4ef40(6,0,0x2cc2f29c,0x2cc2ef2c,auStack_118,*(undefined4 *)(param_1 + 4));
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 4);
        puVar4 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc2f274,0x2cc2ef2c,auStack_118,uVar2,*puVar4);
        FUN_0ca2a488(auStack_118);
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_0ca40254();
      uVar6 = *puVar4;
      FUN_0ca4ef40(4,0,0x2cc2f250,0x2cc2ef2c,auStack_118,uVar6);
      uStack_130 = 0;
      uStack_128 = 0;
      iStack_120 = 0;
      uStack_138 = 2;
      iVar3 = FUN_0ca26840(uVar2,0xb,&uStack_138);
      if (iVar3 < 0) {
        puVar4 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc2f1ec,0x2cc2ef2c,*puVar4,uVar6);
      }
      FUN_0ca47014(iVar1);
      FUN_0ca2a488(auStack_118);
    }
    return;
  }
  piVar5 = (int *)FUN_0ca40254();
  if (*piVar5 == 0x23) {
    FUN_0ca4ef40(3,0,0x2cc2f164,0x2cc2ef2c);
  }
  else {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(4,0,0x2cc2f190,0x2cc2ef2c,*puVar4);
  }
  FUN_0ca47014(iVar1);
  return;
}


