// FUN_0c50fd80 @ 0xc50fd80  (thumb)

void FUN_0c50fd80(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (cRam20117800 != '\0') {
    if (cRam201177e5 == '\0') {
      return;
    }
    cRam201177e5 = 0;
    iRam201177f0 = param_2;
    return;
  }
  iVar1 = 0x78 / iRam201177d4;
  if (iRam200d86a8 == 0) {
    FUN_0c99fd80(uRam201178e4,0,0x2cbb2b24,iRam200d86ac);
    FUN_0c99fd80(uRam201178e4,1,0x2cb417c4,0x201177b4);
    if (param_2 / iVar1 <= iRam200d86a8) goto LAB_0c50fdf0;
  }
  else if (param_2 / iVar1 <= iRam200d86a8) {
LAB_0c50fdf0:
    if (param_2 != 0x77) goto LAB_0c50fde2;
  }
  iRam200d86a8 = param_2 / iVar1;
  iRam200d86ac = iRam200d86ac + 1;
  if (iRam201177d4 <= iRam200d86ac) {
    iRam200d86ac = iRam201177d4;
  }
  FUN_0c99fd80(uRam201178e4,0,0x2cbb2b24,iRam200d86ac);
  FUN_0c99fd80(uRam201178e4,1,0x2cb417c4,0x201177b4);
LAB_0c50fde2:
  func_0x0c4c90a8(param_1,param_2,1);
  return;
}


