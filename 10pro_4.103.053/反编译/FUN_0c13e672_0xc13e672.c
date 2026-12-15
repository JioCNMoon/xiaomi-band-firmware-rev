// FUN_0c13e672 @ 0xc13e672  (thumb)

void FUN_0c13e672(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint uVar4;
  
  *(undefined4 *)(unaff_r7 + 0xc) = param_1;
  *(char *)(unaff_r4 + 0x3c) = (char)param_4;
  if (param_4 < 3) {
    return;
  }
  if (*(int *)(unaff_r4 + 0x10) == 0) {
    uVar4 = func_0x0c196414();
LAB_0c13e71c:
    param_4 = (uint)*(byte *)(unaff_r4 + 0x3c);
    if (uVar4 < 0xfd) goto LAB_0c13e726;
  }
  else {
    uVar4 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x10) + 0x5c);
    if (unaff_r5 != 0) {
      uVar3 = func_0x0c195d2c();
      *(uint *)(unaff_r7 + 0xc) = uVar3;
      uVar4 = uVar4 * (uVar3 & 0xff) * 0x10000 >> 0x18;
      goto LAB_0c13e71c;
    }
    if (0xfc < uVar4) goto LAB_0c13e690;
LAB_0c13e726:
    iVar2 = (int)(short)param_4 * (int)(short)uVar4;
    param_4 = (uint)(iVar2 * 0x10000) >> 0x18;
    *(char *)(unaff_r4 + 0x3c) = (char)((uint)iVar2 >> 8);
  }
  if (param_4 < 3) {
    return;
  }
LAB_0c13e690:
  uVar1 = func_0x0c195d2c();
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  uVar1 = func_0x0c196244();
  *(char *)(unaff_r7 + 6) = (char)((uint)uVar1 >> 0x10);
  *(short *)(unaff_r7 + 4) = (short)uVar1;
  *(undefined4 *)(unaff_r7 + 8) = uVar1;
  uVar1 = FUN_0c13db98();
  *(char *)(unaff_r4 + 0x1c) = (char)uVar1;
  *(char *)(unaff_r4 + 0x1d) = (char)((uint)uVar1 >> 8);
  *(char *)(unaff_r4 + 0x1e) = (char)((uint)uVar1 >> 0x10);
  uVar1 = func_0x0c195d2c();
  *(undefined4 *)(unaff_r4 + 0x38) = uVar1;
  *(undefined4 *)(unaff_r7 + 8) = uVar1;
  iVar2 = func_0x0c195d2c();
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(byte *)(unaff_r4 + 0x3d) = *(byte *)(unaff_r4 + 0x3d) & 0xfe | (byte)iVar2 & 1;
  return;
}


