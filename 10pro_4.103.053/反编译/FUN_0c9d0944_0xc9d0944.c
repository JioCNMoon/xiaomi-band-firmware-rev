// FUN_0c9d0944 @ 0xc9d0944  (thumb)

int FUN_0c9d0944(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 in_r3;
  
  if ((uRam201227f4 & 4) == 0) {
    if (iRam201227f0 < 0) {
      iVar1 = FUN_0ca67ffc(0x201227f0);
      if (-1 < iVar1) {
        return iVar1;
      }
      iVar1 = -iVar1;
    }
    else {
      if (iRam201227f0 != 0x7fffffff) {
        ExclusiveAccess(0x201227f0);
        iRam201227f0 = iRam201227f0 + 1;
        return 0;
      }
      iVar1 = 0x4b;
    }
    piVar2 = (int *)FUN_0ca40254();
    *piVar2 = iVar1;
  }
  else {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,0x201227f0,in_r3);
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0x16;
  }
  return -1;
}


