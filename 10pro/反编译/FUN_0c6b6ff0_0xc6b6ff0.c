// FUN_0c6b6ff0 @ 0xc6b6ff0  (thumb)

void FUN_0c6b6ff0(uint param_1,undefined4 param_2,ushort *param_3,ushort *param_4)

{
  ushort uVar1;
  ushort *puVar2;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint uVar3;
  uint in_r12;
  char in_CY;
  
  do {
    if (in_CY == '\0') {
      uVar1 = *param_3;
      param_3 = param_4 + 1;
      uVar3 = unaff_r8 & 0xffff;
      if (in_r12 < uVar1) {
        *(ushort *)(unaff_r5 + param_1 * 2) = uVar1;
        goto LAB_0c6b6fc2;
      }
    }
    else {
      *(short *)(unaff_r5 + unaff_r4 * 2) = (short)in_r12;
      FUN_0c6b6fa8();
      unaff_r4 = unaff_r8 & 0xffff;
      if ((unaff_r7 <= unaff_r6) || (unaff_r6 <= unaff_r4)) {
        return;
      }
      in_r12 = (uint)*(ushort *)(unaff_r5 + unaff_r4 * 2);
      param_1 = unaff_r6;
LAB_0c6b6fc2:
      puVar2 = (ushort *)(unaff_r5 + param_1 * 2);
      do {
        if (*puVar2 < in_r12) {
          if (unaff_r4 < param_1) {
            *(undefined2 *)(unaff_r5 + unaff_r4 * 2) = *(undefined2 *)(unaff_r5 + param_1 * 2);
          }
          break;
        }
        param_1 = param_1 - 1 & 0xffff;
        puVar2 = puVar2 + -1;
      } while (param_1 != unaff_r4);
      param_3 = (ushort *)(unaff_r5 + unaff_r4 * 2);
      uVar3 = unaff_r4;
    }
    in_CY = param_1 <= uVar3;
    unaff_r8 = uVar3 + 1;
    param_4 = param_3;
    unaff_r4 = uVar3;
  } while( true );
}


