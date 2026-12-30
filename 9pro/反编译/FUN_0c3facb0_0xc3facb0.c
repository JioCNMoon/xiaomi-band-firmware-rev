// FUN_0c3facb0 @ 0xc3facb0  (thumb)

int FUN_0c3facb0(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((param_1[0x10] == 0) &&
     ((int)((uint)((float)*(byte *)(param_1[0xa9] + 9) < (float)(longlong)*param_1 * 0.56) << 0x1f)
      < 0)) {
    uVar2 = FUN_0c485d6c(param_1[10],param_1[0xb],param_1[0xe],param_1[0xf]);
  }
  else {
    uVar2 = 0;
  }
  *(undefined8 *)(param_1 + 10) = uVar2;
  iVar1 = FUN_0c4865e4((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40668000);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


