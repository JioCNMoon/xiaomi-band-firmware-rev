// FUN_0c0bfee0 @ 0xc0bfee0  (thumb)

int FUN_0c0bfee0(int param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uStack_20;
  int iStack_1c;
  
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  iStack_1c = (**(code **)(param_1 + 0x204))(param_1,0x63767420,param_2,&uStack_20);
  if (iStack_1c == 0) {
    *(uint *)(param_1 + 700) = uStack_20 >> 1;
    uVar3 = FUN_0c0b6396(uVar3,4,0,uStack_20 >> 1,0,&iStack_1c);
    *(undefined4 *)(param_1 + 0x2c0) = uVar3;
    if (iStack_1c == 0) {
      iStack_1c = FUN_0c0b6cf8(param_2,*(int *)(param_1 + 700) << 1);
      if (iStack_1c == 0) {
        piVar2 = *(int **)(param_1 + 0x2c0);
        piVar4 = piVar2 + *(int *)(param_1 + 700);
        for (; piVar2 < piVar4; piVar2 = piVar2 + 1) {
          sVar1 = FUN_0c0b624c(param_2);
          *piVar2 = (int)sVar1 << 6;
        }
        FUN_0c0b6dca();
        if (*(char *)(param_1 + 0x2dd) != '\0') {
          iStack_1c = FUN_0c0ba084(param_1,param_2);
        }
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 700) = 0;
    *(undefined4 *)(param_1 + 0x2c0) = 0;
    iStack_1c = 0;
  }
  return iStack_1c;
}


