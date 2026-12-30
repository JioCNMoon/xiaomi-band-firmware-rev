// FUN_0c044b00 @ 0xc044b00  (thumb)

undefined8 FUN_0c044b00(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_24 [4];
  uint uStack_20;
  
  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 0x10), iVar2 == 0)) {
    iVar2 = 0;
    FUN_0c064b8a(0x2c5da11d,0x151);
  }
  if (param_5 == 1) {
    uVar1 = param_3 + *(uint *)(param_1 + 8);
    param_4 = param_4 + *(int *)(param_1 + 0xc) + (uint)CARRY4(param_3,*(uint *)(param_1 + 8));
LAB_0c044b46:
    if (param_4 < 0) {
      uVar1 = 0xffffffea;
    }
    else {
      *(uint *)(param_1 + 8) = uVar1;
      *(int *)(param_1 + 0xc) = param_4;
    }
  }
  else {
    if (param_5 != 2) {
      uVar1 = param_3;
      if (param_5 != 0) {
        uVar1 = 0xffffffea;
        iVar2 = -1;
        goto LAB_0c044b34;
      }
      goto LAB_0c044b46;
    }
    uVar1 = FUN_0c0449ac(*(undefined4 *)(iVar2 + 0x1c),auStack_24);
    if (-1 < (int)uVar1) {
      uVar1 = uStack_20 + param_3;
      param_4 = param_4 + (uint)CARRY4(uStack_20,param_3);
      goto LAB_0c044b46;
    }
  }
  iVar2 = (int)uVar1 >> 0x1f;
LAB_0c044b34:
  return CONCAT44(iVar2,uVar1);
}


