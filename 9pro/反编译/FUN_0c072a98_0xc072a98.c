// FUN_0c072a98 @ 0xc072a98  (thumb)

void FUN_0c072a98(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_2c [16];
  
  iVar1 = FUN_0c06ea68();
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c5e6649,param_1);
  }
  else {
    piVar2 = (int *)FUN_0c071140(0x18);
    if (piVar2 == (int *)0x0) {
      iVar3 = -0xc;
    }
    else {
      *piVar2 = iVar1;
      FUN_0c064c94(piVar2 + 1);
      FUN_0c068350(auStack_2c,0xc,0x2c5e666f,param_1);
      iVar3 = FUN_0c4703f0(auStack_2c,0x2c5e718c,piVar2);
      if (-1 < iVar3) {
        return;
      }
      FUN_0c069d9c(piVar2 + 1);
      FUN_0c0707a4(piVar2);
    }
    FUN_0c06b0e8(3,0x2c5e667a,param_1,iVar3);
    FUN_0c481ad8(iVar1);
  }
  return;
}


