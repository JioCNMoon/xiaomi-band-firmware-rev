// FUN_0c2fa0b0 @ 0xc2fa0b0  (thumb)

int FUN_0c2fa0b0(int param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iStack_20;
  uint uStack_1c;
  
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  iStack_20 = (**(code **)(param_1 + 0x204))(param_1,0x63767420,param_2,&uStack_1c);
  if (iStack_20 == 0) {
    *(uint *)(param_1 + 700) = uStack_1c >> 1;
    uVar3 = FUN_0c2de088(uVar3,4,0,uStack_1c >> 1,0,&iStack_20);
    *(undefined4 *)(param_1 + 0x2c0) = uVar3;
    if ((iStack_20 == 0) &&
       (iStack_20 = FUN_0c2ddca8(param_2,*(int *)(param_1 + 700) << 1), iStack_20 == 0)) {
      piVar2 = *(int **)(param_1 + 0x2c0);
      piVar4 = piVar2 + *(int *)(param_1 + 700);
      iStack_20 = 0;
      for (; piVar2 < piVar4; piVar2 = piVar2 + 1) {
        sVar1 = FUN_0c2ddda0(param_2);
        *piVar2 = (int)sVar1 << 6;
      }
      FUN_0c2ddd60(param_2);
      if (*(char *)(param_1 + 0x2dd) == '\0') {
        return iStack_20;
      }
      iStack_20 = FUN_0c2f9bf8(param_1,param_2);
    }
  }
  else {
    iStack_20 = 0;
    *(undefined4 *)(param_1 + 700) = 0;
    *(undefined4 *)(param_1 + 0x2c0) = 0;
  }
  return iStack_20;
}


