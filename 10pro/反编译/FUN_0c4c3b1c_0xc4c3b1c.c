// FUN_0c4c3b1c @ 0xc4c3b1c  (thumb)

void FUN_0c4c3b1c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  if ((param_2 == 0) && (param_3 != 0)) {
    if (param_1 - 1U < 0x2712) {
      iStack_28 = param_1;
      iStack_24 = param_2;
      iStack_20 = param_2;
      iStack_1c = param_2;
      iStack_18 = param_2;
      iStack_14 = param_2;
      FUN_0c4f7738(param_3,0x27);
      iStack_24 = FUN_0c4f7d2c();
      piVar1 = (int *)FUN_0c4f8ebe(param_3,0x3e);
      iVar3 = *piVar1;
      if (iVar3 == 0x29) {
        iStack_20 = 1;
      }
      else if (iVar3 == 0x28) {
        iStack_20 = 2;
      }
      else if (iVar3 == 0x2a) {
        iStack_20 = 3;
      }
      else if (iVar3 == 0x2b) {
        iStack_20 = 4;
      }
      else if (iVar3 == 0x2c) {
        iStack_20 = 5;
      }
      else {
        iStack_20 = 0;
      }
      uVar2 = FUN_0c4f7738(param_3,0x2e);
      iStack_1c = FUN_0c4f7af4(uVar2,0x2e,4);
      uVar2 = FUN_0c4f7738(param_3,0x2d);
      iStack_18 = FUN_0c4f7af4(uVar2,0x2d,4);
      FUN_0c4f7738(param_3,0x2f);
      iStack_14 = FUN_0c4f7d2c();
      uVar4 = FUN_0c131664(0);
      FUN_0c9e447c(0x3c,0,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,&iStack_28,6);
      return;
    }
    return;
  }
  FUN_0c130d20(6,0x2cbb2ae4,0x2cb7aa24,0x2cd2759c);
  return;
}


