// FUN_0c7abe90 @ 0xc7abe90  (thumb)

undefined4 FUN_0c7abe90(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  uint uVar1;
  byte *pbVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  
code_r0x0c7abe90:
  uVar1 = (uint)*param_3;
  do {
    uVar1 = uVar1 & 3;
LAB_0c7abb86:
    do {
      if (uVar1 == 2) {
        FUN_0c7a1cc4();
      }
      do {
        unaff_r6 = unaff_r6 + 1;
        if (unaff_r4 <= unaff_r6) {
          if (unaff_r5 == (undefined4 *)0x0) goto LAB_0c7ab8c0;
          if (*(int *)(unaff_r7 + 0x10) == 0) {
            uVar1 = (uint)**(byte **)(unaff_r7 + 0x20);
            if (uVar1 == 9) {
              pbVar2 = *(byte **)(*(int *)(unaff_r7 + 0x20) + 8);
              uVar1 = (uint)pbVar2 & 3;
              *(uint *)(unaff_r7 + 0x10) = uVar1;
              if (uVar1 != 0) goto LAB_0c7abbac;
              uVar1 = (uint)*pbVar2;
            }
            *(uint *)(unaff_r7 + 0x10) = uVar1 & 3;
          }
LAB_0c7abbac:
          if (*(int *)(unaff_r7 + 0x10) == 2) {
            FUN_0c7a1cc4(*unaff_r5);
          }
LAB_0c7ab8c0:
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f)) {
            return 0;
          }
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x58),*(uint *)(unaff_r7 + 0x50) & 0xfffffffe);
          return 0;
        }
        unaff_r8 = unaff_r8 + 1;
      } while (((int *)*unaff_r8 == (int *)0x0) || (*(int *)*unaff_r8 == 0));
      pbVar2 = *(byte **)(unaff_r9 + unaff_r6 * 4);
      uVar1 = (uint)pbVar2 & 3;
    } while (uVar1 != 0);
    uVar1 = (uint)*pbVar2;
  } while (uVar1 != 9);
  param_3 = *(byte **)(pbVar2 + 8);
  uVar1 = (uint)param_3 & 3;
  if (uVar1 == 0) goto code_r0x0c7abe90;
  goto LAB_0c7abb86;
}


