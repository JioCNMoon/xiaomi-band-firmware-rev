// FUN_0c8a2228 @ 0xc8a2228  (thumb)

undefined4 FUN_0c8a2228(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2[3] != 0) {
    iVar1 = FUN_0c8a1d24();
    param_1[3] = iVar1;
    if (iVar1 == 0) goto LAB_0c8a2320;
  }
  if (param_2[8] != 0) {
    iVar1 = FUN_0c8a1d24();
    param_1[8] = iVar1;
    if (iVar1 == 0) goto LAB_0c8a2320;
  }
  if (param_2[9] != 0) {
    iVar1 = FUN_0c8a1d24();
    param_1[9] = iVar1;
    if (iVar1 == 0) goto LAB_0c8a2320;
  }
  if (param_2[6] != 0) {
    iVar1 = FUN_0c8a1d24();
    param_1[6] = iVar1;
    if (iVar1 == 0) goto LAB_0c8a2320;
  }
  if (param_2[4] != 0) {
    iVar1 = FUN_0c8a1d24();
    param_1[4] = iVar1;
    if (iVar1 == 0) goto LAB_0c8a2320;
  }
  if (param_2[5] != 0) {
    iVar1 = FUN_0c8a1d24();
    param_1[5] = iVar1;
    if (iVar1 == 0) goto LAB_0c8a2320;
  }
  if (param_2[10] != 0) {
    iVar1 = FUN_0c8a1d24();
    param_1[10] = iVar1;
    if (iVar1 == 0) goto LAB_0c8a2320;
  }
  if (param_2[7] != 0) {
    iVar1 = FUN_0c8a1d24();
    param_1[7] = iVar1;
    if (iVar1 == 0) goto LAB_0c8a2320;
  }
  if (param_2[0xb] != 0) {
    iVar1 = FUN_0c8a1d24();
    param_1[0xb] = iVar1;
    if (iVar1 == 0) {
LAB_0c8a2320:
      FUN_0c8a2068(param_1);
      return 0;
    }
  }
  uVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar2;
  param_1[2] = param_2[2];
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  uVar2 = param_2[0xf];
  *(short *)(param_1 + 0xf) = (short)uVar2;
  *(char *)((int)param_1 + 0x3e) = (char)((uint)uVar2 >> 0x10);
  *(undefined1 *)((int)param_1 + 0x65) = *(undefined1 *)((int)param_2 + 0x65);
  *(undefined1 *)((int)param_1 + 0x67) = *(undefined1 *)((int)param_2 + 0x67);
  param_1[0x1a] = param_2[0x1a];
  *(undefined1 *)((int)param_1 + 0x66) = *(undefined1 *)((int)param_2 + 0x66);
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(param_2 + 0x19);
  uVar2 = param_2[0x18];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = uVar2;
  return 1;
}


