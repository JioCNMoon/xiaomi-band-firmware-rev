// FUN_0c2b27b8 @ 0xc2b27b8  (thumb)

undefined4 FUN_0c2b27b8(uint param_1,uint param_2,uint param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  uint unaff_r4;
  int iVar4;
  int unaff_r5;
  ushort *unaff_r6;
  int iVar5;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  char in_NG;
  char in_OV;
  
  do {
    if (in_NG == in_OV) {
      *unaff_r6 = (ushort)param_4;
    }
    else {
      *unaff_r6 = (short)param_1 + (ushort)param_4;
    }
    do {
      do {
        do {
          unaff_r5 = unaff_r5 + 1;
          if (unaff_r10 < unaff_r5) {
            iVar5 = *(int *)(unaff_r7 + 0x20);
            iVar2 = *(int *)(unaff_r7 + 0x18);
            iVar4 = *(int *)(unaff_r7 + 0xc);
            **(undefined4 **)(iVar4 + 0x18) = **(undefined4 **)(unaff_r7 + 0x10);
            *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4) =
                 *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 4);
            *(uint *)(iVar5 + 0xc) = param_2;
            *(uint *)(iVar5 + 0x10) = param_3;
            *(int *)(iVar5 + 0x14) = iVar2 + -1;
            if (*(int *)(iVar4 + 0x114) != 0) {
              *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + -1;
            }
            return 1;
          }
          unaff_r9 = unaff_r9 + 1;
          unaff_r6 = (ushort *)(unaff_r8 + *unaff_r9 * 2);
        } while (*(short *)(unaff_r8 + *unaff_r9 * 2) == 0);
        if ((int)param_3 < 1) {
          iVar2 = FUN_0c2acec4();
          if (iVar2 == 0) {
            if (0 < *(int *)(unaff_r7 + 0x14)) {
              piVar3 = (int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x14);
              do {
                piVar3 = piVar3 + -1;
                *(undefined2 *)(unaff_r8 + *piVar3 * 2) = 0;
              } while (piVar3 != (int *)(unaff_r7 + 0x40));
            }
            return 0;
          }
          param_2 = *(uint *)(unaff_r11 + 8);
          param_3 = *(uint *)(unaff_r11 + 0xc);
        }
        param_3 = param_3 - 1;
      } while (-1 < (int)((param_2 >> (param_3 & 0xff)) << 0x1f));
      uVar1 = *unaff_r6;
    } while (((int)(short)uVar1 & unaff_r4) != 0);
    in_NG = (short)uVar1 < 0;
    in_OV = '\0';
    param_1 = (uint)uVar1;
    param_4 = param_1 + unaff_r4;
    if ((bool)in_NG) {
      param_4 = *(int *)(unaff_r7 + 0x1c);
    }
  } while( true );
}


