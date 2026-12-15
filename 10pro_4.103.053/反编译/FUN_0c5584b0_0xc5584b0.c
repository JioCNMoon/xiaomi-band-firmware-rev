// FUN_0c5584b0 @ 0xc5584b0  (thumb)

void FUN_0c5584b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_138;
  undefined1 uStack_134;
  uint uStack_133;
  undefined3 uStack_12f;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  int iStack_120;
  undefined1 auStack_118 [256];
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    return;
  }
  FUN_0ca46938(auStack_118,0x100,0x2cbe62ec,*(undefined4 *)(param_1 + 4));
  iVar1 = FUN_0ca46f2c(auStack_118,0x2cbc1f2c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc2f224,0x2cc2ef2c,auStack_118);
  }
  else {
    uVar2 = FUN_0ca4686c();
    uStack_133 = uStack_133 & 0xffffff;
    uStack_12f = 0;
    uStack_12c = 0;
    uStack_128 = 0;
    iStack_120 = 0;
    uStack_138 = 1;
    iVar3 = FUN_0ca26840(uVar2,0xc,&uStack_138);
    if (iVar3 < 0) {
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
    uVar6 = **(undefined4 **)(param_1 + 8);
    uStack_133 = (*(undefined4 **)(param_1 + 8))[1];
    uStack_134 = (undefined1)((uint)uVar6 >> 0x18);
    uStack_138 = CONCAT31((int3)uVar6,1);
    iVar3 = FUN_0ca47704(&uStack_138,1,9,iVar1);
    if (iVar3 != 9) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,1);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
    uStack_134 = (undefined1)((uint)uVar6 >> 0x18);
    uStack_138 = CONCAT31((int3)uVar6,2);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,2);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,4);
    uStack_134 = (undefined1)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,4);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,5);
    uStack_134 = (undefined1)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,5);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,6);
    uStack_134 = (undefined1)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,6);
    }
    uStack_134 = 0;
    uStack_138._1_3_ = (uint3)*(byte *)(*(int *)(param_1 + 8) + 0x18);
    uStack_138 = CONCAT31(uStack_138._1_3_,10);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,10);
    }
    iVar3 = *(int *)(param_1 + 8);
    uVar7 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0x10));
    FUN_0ca4ef40(6,0,0x2cc2f2e4,0x2cc2ef2c,*(undefined4 *)(iVar3 + 8));
    iVar3 = FUN_0ca47870(iVar1);
    if ((iVar3 == 0) && (iVar3 = FUN_0ca2ac70(uVar2), iVar3 == 0)) {
      uStack_133 = uStack_133 & 0xffffff;
      uStack_12f = 0;
      uStack_12c = 0;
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
        *(undefined1 *)(param_1 + 0xc) = 0;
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
      FUN_0ca4ef40(4,0,0x2cc2f250,0x2cc2ef2c,auStack_118,uVar6,uVar7);
      uStack_133 = uStack_133 & 0xffffff;
      uStack_12f = 0;
      uStack_12c = 0;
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
  }
  return;
}


