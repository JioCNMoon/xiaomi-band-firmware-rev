// FUN_0c79eb30 @ 0xc79eb30  (thumb)

undefined4 FUN_0c79eb30(int param_1,undefined1 *param_2)

{
  byte bVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar2 = *(int *)(param_1 + 4), iVar2 != 0)) {
    *param_2 = 0;
    bVar1 = func_0x0c4c9448(iVar2,0,0x44);
    *(float *)(param_2 + 4) = (float)bVar1 / 255.0;
    return 0;
  }
  return 0x16;
}


