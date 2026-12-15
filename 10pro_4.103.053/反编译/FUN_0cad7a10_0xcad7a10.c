// FUN_0cad7a10 @ 0xcad7a10  (thumb)

int FUN_0cad7a10(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((param_1[0x10] == 0) &&
     ((int)((uint)((float)*(byte *)(param_1[0xa9] + 9) < (float)(longlong)*param_1 * 0.56) << 0x1f)
      < 0)) {
    uVar2 = FUN_0ca9d0a0(param_1[10],param_1[0xb],param_1[0xe],param_1[0xf]);
  }
  else {
    uVar2 = 0;
  }
  *(undefined8 *)(param_1 + 10) = uVar2;
  iVar1 = FUN_0ca9d918((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40668000);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


