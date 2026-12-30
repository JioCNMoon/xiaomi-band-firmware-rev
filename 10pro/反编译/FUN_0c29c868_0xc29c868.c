// FUN_0c29c868 @ 0xc29c868  (thumb)

int FUN_0c29c868(int param_1,int param_2)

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
    uVar3 = FUN_0c280dfc(uVar3,4,0,uStack_1c >> 1,0,&iStack_20);
    *(undefined4 *)(param_1 + 0x2c0) = uVar3;
    if ((iStack_20 == 0) &&
       (iStack_20 = FUN_0c280a1c(param_2,*(int *)(param_1 + 700) << 1), iStack_20 == 0)) {
      piVar2 = *(int **)(param_1 + 0x2c0);
      piVar4 = piVar2 + *(int *)(param_1 + 700);
      iStack_20 = 0;
      for (; piVar2 < piVar4; piVar2 = piVar2 + 1) {
        sVar1 = FUN_0c280b14(param_2);
        *piVar2 = (int)sVar1 << 6;
      }
      FUN_0c280ad4(param_2);
      if (*(char *)(param_1 + 0x2dd) == '\0') {
        return iStack_20;
      }
      iStack_20 = FUN_0c29c3b0(param_1,param_2);
    }
  }
  else {
    iStack_20 = 0;
    *(undefined4 *)(param_1 + 700) = 0;
    *(undefined4 *)(param_1 + 0x2c0) = 0;
  }
  return iStack_20;
}


