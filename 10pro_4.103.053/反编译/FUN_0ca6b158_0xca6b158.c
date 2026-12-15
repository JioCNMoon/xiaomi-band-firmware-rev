// FUN_0ca6b158 @ 0xca6b158  (thumb)

undefined8 FUN_0ca6b158(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0x1c);
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    return 0;
  }
  puVar1 = (undefined4 *)FUN_0ca3dfe4(0x2ccfcf88,0x45);
  if ((puVar1 != (undefined4 *)0x0) && (-1 < (int)puVar2)) {
    *puVar1 = puVar2;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[1] = 0;
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = 0x16;
  return 0xffffffff;
}


