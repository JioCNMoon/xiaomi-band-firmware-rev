// FUN_0ca461a0 @ 0xca461a0  (thumb)

undefined4 FUN_0ca461a0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_0ca3dfe4(0x2ccfcf88,0x45);
  if ((piVar1 != (int *)0x0) && (-1 < param_1)) {
    *piVar1 = param_1;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[1] = 0;
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = 0x16;
  return 0xffffffff;
}


