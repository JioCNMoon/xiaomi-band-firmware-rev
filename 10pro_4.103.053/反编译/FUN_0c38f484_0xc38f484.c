// FUN_0c38f484 @ 0xc38f484  (thumb)

undefined4 FUN_0c38f484(int param_1,undefined1 *param_2)

{
  byte bVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar2 = *(int *)(param_1 + 4), iVar2 != 0)) {
    *param_2 = 0;
    bVar1 = func_0x0c596100(iVar2,0,0x44);
    *(float *)(param_2 + 4) = (float)bVar1 / 255.0;
    return 0;
  }
  return 0x16;
}


