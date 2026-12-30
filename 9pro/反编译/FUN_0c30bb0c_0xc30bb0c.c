// FUN_0c30bb0c @ 0xc30bb0c  (thumb)

undefined4 FUN_0c30bb0c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_b8 [28];
  uint uStack_9c;
  undefined1 auStack_70 [28];
  int iStack_54;
  
  uVar4 = *(undefined4 *)(param_1 + 8);
  if (*(int *)(param_1 + 0x78) == 1) {
    iVar1 = FUN_0c307e40(uVar4,param_1 + 0x80,param_2,0);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_3 == 0) {
      return 1;
    }
    iVar2 = FUN_0c307576(uVar4,iVar1,param_2);
    if ((param_4 != 0) && (0 < iVar2)) {
      if (param_4 != 1) {
LAB_0c30bbe0:
        uVar3 = 0x4d3;
        goto LAB_0c30bb3c;
      }
      FUN_0c307c18(uVar4,param_3,0,auStack_b8);
      iVar2 = setKeepScreenOn(param_1,param_2,auStack_70);
      if (iVar2 < 1) {
        FUN_0c06b0e8(6,0x2c6f3984);
      }
      else if ((iStack_54 + 1U & 3) != uStack_9c) goto LAB_0c30bbe0;
      FUN_0c30b790(uVar4,iVar2,1,0x4cc);
    }
    if (iVar2 == 0) {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    }
    FUN_0c30751a(uVar4,iVar1,param_2,param_3);
  }
  else {
    if (param_4 == 0) {
      FUN_0c06b0e8(6,0x2c6f3944);
      FUN_0c30241c(0x2c6f156c,0x477);
    }
    uVar3 = 0x47a;
LAB_0c30bb3c:
    FUN_0c30b790(uVar4,param_3,1,uVar3);
  }
  return 1;
}


