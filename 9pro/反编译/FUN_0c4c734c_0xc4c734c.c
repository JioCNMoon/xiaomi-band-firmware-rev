// FUN_0c4c734c @ 0xc4c734c  (thumb)

undefined4 FUN_0c4c734c(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  piVar2 = (int *)(param_1 + 0x10);
  if (piVar2 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c6419da,0x2c640109,0x2c646018);
    uVar3 = 5;
  }
  else {
    iVar1 = FUN_0c07110c(1,0x68);
    if (iVar1 == 0) {
      *piVar2 = 0;
      FUN_0c06b0e8(3,0x2c6419fa,0x2c640109,0x2c646018);
      uVar3 = 4;
    }
    else {
      *(undefined1 *)(iVar1 + 0x58) = 0;
      *(undefined4 *)(iVar1 + 0x5c) = uVar3;
      capture_notify(uRam200ba4d8,iVar1);
      uVar3 = 0;
      *piVar2 = iVar1;
    }
  }
  return uVar3;
}


