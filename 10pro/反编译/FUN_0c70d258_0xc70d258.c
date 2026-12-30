// FUN_0c70d258 @ 0xc70d258  (thumb)

void FUN_0c70d258(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint in_r12;
  uint in_lr;
  char in_ZR;
  
code_r0x0c70d258:
  if (in_ZR == '\0') goto LAB_0c70d224;
  param_4 = 0xae49164;
  if (((*(byte *)(unaff_r7 + 7) | *(byte *)(unaff_r7 + 6)) & 1) == 0) {
    param_4 = unaff_r11;
  }
LAB_0c70d220:
  do {
    unaff_r10 = 0xae49164;
LAB_0c70d224:
    do {
      if (param_4 == unaff_r11) {
        *(int *)((int)register0x00000054 + -8) = param_1;
        *(undefined4 *)((int)register0x00000054 + -0x10) = param_2;
        param_4 = 0xae49164;
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
        goto LAB_0c70d220;
      }
      if (unaff_r11 <= param_4 && param_4 != unaff_r11) {
        if (param_4 == in_r12) {
          uRam200e1670 = *unaff_r5;
          iRam200e166c = *unaff_r4;
          param_4 = param_3;
          goto LAB_0c70d220;
        }
        if (param_4 == param_3) {
          return;
        }
        in_ZR = param_4 == unaff_r9;
        goto code_r0x0c70d258;
      }
      if (param_4 == in_lr) {
        param_4 = unaff_r8;
        if ((*(byte *)(unaff_r7 + 5) & 1) == 0) {
          param_4 = param_3;
        }
        goto LAB_0c70d220;
      }
      if (param_4 == unaff_r8) {
        param_4 = in_r12;
        if (*unaff_r4 == 0) {
          param_4 = param_3;
        }
        goto LAB_0c70d220;
      }
    } while (param_4 != unaff_r10);
    unaff_r5 = (undefined4 *)((int)register0x00000054 + -8);
    unaff_r4 = (int *)((int)register0x00000054 + -0x10);
    iVar1 = param_1;
    if (param_1 != 0) {
      iVar1 = 1;
    }
    *(char *)(unaff_r7 + 5) = (char)iVar1;
    *(int *)((int)register0x00000054 + -8) = param_1;
    *(undefined4 *)((int)register0x00000054 + -0x10) = param_2;
    param_4 = in_lr;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  } while( true );
}


