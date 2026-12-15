// FUN_0ca45678 @ 0xca45678  (thumb)

int FUN_0ca45678(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = param_1;
    param_1 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar2[0x12] = *param_1;
  }
  else {
    if ((1 < (uint)param_1[6]) || (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar2 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar3 = (undefined4 *)puVar2[0x12];
    if (puVar3 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar2 = (undefined4 *)0x0;
      param_1 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar3 == param_1) goto LAB_0ca456ce;
      do {
        puVar2 = puVar3;
        puVar3 = (undefined4 *)*puVar2;
        if (puVar3 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (param_1 != puVar3);
    }
    *puVar2 = *param_1;
  }
  *param_1 = 0;
LAB_0ca456b8:
  iVar1 = FUN_0ca42720(param_1 + 2);
  return -iVar1;
}


