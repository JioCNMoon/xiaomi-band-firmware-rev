// FUN_0c66fff0 @ 0xc66fff0  (thumb)

int FUN_0c66fff0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int iVar3;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  uint uVar4;
  uint uVar5;
  undefined1 in_ZR;
  undefined1 in_CY;
  
code_r0x0c66fff0:
  if (!(bool)in_CY || (bool)in_ZR) goto LAB_0c6700f8;
  uVar4 = (unaff_r6 + unaff_r5) * 0x20000;
  *(char *)(unaff_r4 + 0x5f) = (char)(uVar4 >> 0x18);
  uVar2 = unaff_r6 + unaff_r5 & 0xffff;
  if ((uint)*(byte *)(unaff_r4 + 0x5d) != uVar4 >> 0x18) {
    unaff_r7[1] = uVar2;
    unaff_r7[2] = param_1;
    FUN_0c66f62c();
    uVar2 = unaff_r7[1];
    param_1 = unaff_r7[2];
    *(undefined1 *)(unaff_r4 + 0x5d) = *(undefined1 *)(unaff_r4 + 0x5f);
    param_2 = (uint)*(ushort *)(unaff_r4 + 0xa2);
  }
  if ((*(byte *)(((uVar2 << 0x19) >> 0x1c) + unaff_r4 + 0x66) & *(byte *)(unaff_r11 + (uVar2 & 7)))
      == 0) {
    iVar3 = param_2 + 0x10;
    uVar2 = param_2 + 1;
    param_2 = uVar2 & 0xffff;
    *(undefined1 *)((int)unaff_r7 + unaff_r6 + 0x14) = *(undefined1 *)((int)unaff_r7 + iVar3);
    *(short *)(unaff_r4 + 0xa2) = (short)uVar2;
  }
  unaff_r6 = param_1 + 3;
  if (unaff_r10 == param_2) {
    if (unaff_r6 == 3) goto LAB_0c6700f8;
  }
  else {
    if (unaff_r6 == 3) {
      if (*(ushort *)(unaff_r4 + 0xac) <= param_2) goto LAB_0c6700f8;
      uVar2 = unaff_r5 + 3;
      *(char *)(unaff_r4 + 0x5f) = (char)(uVar2 * 0x20000 >> 0x18);
      if ((uint)*(byte *)(unaff_r4 + 0x5d) != uVar2 * 0x20000 >> 0x18) {
        FUN_0c66f62c();
        param_2 = (uint)*(ushort *)(unaff_r4 + 0xa2);
        *(undefined1 *)(unaff_r4 + 0x5d) = *(undefined1 *)(unaff_r4 + 0x5f);
      }
      if ((*(byte *)((uVar2 * 0x2000000 >> 0x1c) + unaff_r4 + 0x66) &
          *(byte *)(unaff_r11 + (uVar2 & 7))) == 0) {
        iVar3 = param_2 + 0x10;
        uVar2 = param_2 + 1;
        param_2 = uVar2 & 0xffff;
        *(undefined1 *)((int)unaff_r7 + 0x17) = *(undefined1 *)((int)unaff_r7 + iVar3);
        *(short *)(unaff_r4 + 0xa2) = (short)uVar2;
      }
      if (unaff_r10 == param_2) goto LAB_0c6702c8;
    }
LAB_0c6700c6:
    if (param_2 == 0) {
      do {
        unaff_r8 = unaff_r8 + 1 & 0xff;
        if (*(ushort *)(unaff_r4 + 0x9a) == unaff_r8) {
          unaff_r7[5] = *(undefined4 *)(unaff_r4 + 0x91);
          uVar2 = unaff_r7[3];
        }
        else {
          uVar2 = unaff_r7[3];
        }
        if (uVar2 <= unaff_r8) {
          return 3;
        }
        iVar3 = 0;
        param_2 = (uint)*(ushort *)(unaff_r4 + 0xac);
        unaff_r5 = unaff_r8 * 4;
        unaff_r6 = iVar3;
        if (param_2 != 0) {
          *(char *)(unaff_r4 + 0x5f) = (char)((unaff_r8 << 0x13) >> 0x18);
          if ((uint)*(byte *)(unaff_r4 + 0x5d) == (unaff_r8 << 0x13) >> 0x18) {
            param_2 = 0;
          }
          else {
            unaff_r7[2] = 0;
            FUN_0c66f62c();
            param_2 = (uint)*(ushort *)(unaff_r4 + 0xa2);
            iVar3 = unaff_r7[2];
            *(undefined1 *)(unaff_r4 + 0x5d) = *(undefined1 *)(unaff_r4 + 0x5f);
          }
          if ((*(byte *)(((unaff_r8 << 0x1b) >> 0x1c) + unaff_r4 + 0x66) &
              *(byte *)(unaff_r11 + (unaff_r5 & 7))) == 0) {
            iVar1 = param_2 + 0x10;
            uVar2 = param_2 + 1;
            param_2 = uVar2 & 0xffff;
            *(undefined1 *)((int)unaff_r7 + iVar3 + 0x14) = *(undefined1 *)((int)unaff_r7 + iVar1);
            *(short *)(unaff_r4 + 0xa2) = (short)uVar2;
          }
          unaff_r6 = iVar3 + 1;
          if (unaff_r10 != param_2) {
            if (unaff_r6 == 4) goto LAB_0c6700c6;
            if (*(ushort *)(unaff_r4 + 0xac) <= param_2) goto LAB_0c6700f8;
            uVar4 = (unaff_r6 + unaff_r5) * 0x20000;
            *(char *)(unaff_r4 + 0x5f) = (char)(uVar4 >> 0x18);
            uVar2 = unaff_r6 + unaff_r5 & 0xffff;
            param_1 = iVar3;
            if ((uint)*(byte *)(unaff_r4 + 0x5d) != uVar4 >> 0x18) {
              unaff_r7[1] = uVar2;
              unaff_r7[2] = iVar3;
              FUN_0c66f62c();
              uVar2 = unaff_r7[1];
              param_1 = unaff_r7[2];
              *(undefined1 *)(unaff_r4 + 0x5d) = *(undefined1 *)(unaff_r4 + 0x5f);
              param_2 = (uint)*(ushort *)(unaff_r4 + 0xa2);
            }
            if ((*(byte *)(((uVar2 << 0x19) >> 0x1c) + unaff_r4 + 0x66) &
                *(byte *)(unaff_r11 + (uVar2 & 7))) == 0) {
              iVar1 = param_2 + 0x10;
              uVar2 = param_2 + 1;
              param_2 = uVar2 & 0xffff;
              *(undefined1 *)((int)unaff_r7 + iVar3 + 0x15) = *(undefined1 *)((int)unaff_r7 + iVar1)
              ;
              *(short *)(unaff_r4 + 0xa2) = (short)uVar2;
            }
            unaff_r6 = param_1 + 2;
            if (unaff_r10 != param_2) {
              if (unaff_r6 != 4) {
                in_CY = param_2 <= *(ushort *)(unaff_r4 + 0xac);
                in_ZR = *(ushort *)(unaff_r4 + 0xac) == param_2;
                goto code_r0x0c66fff0;
              }
              goto LAB_0c6700c6;
            }
          }
          if (unaff_r6 == 4) break;
        }
LAB_0c6700f8:
        if ((int)((uint)*(ushort *)(unaff_r4 + 0xac) + unaff_r9) <= (int)param_2) break;
        uVar2 = (unaff_r6 + unaff_r5) * 0x20000;
        *(char *)(unaff_r4 + 0x5f) = (char)(uVar2 >> 0x18);
        uVar4 = unaff_r6 + unaff_r5 & 0xffff;
        if ((uint)*(byte *)(unaff_r4 + 0x5d) != uVar2 >> 0x18) {
          unaff_r7[2] = uVar4;
          FUN_0c66f62c();
          param_2 = (uint)*(ushort *)(unaff_r4 + 0xa2);
          uVar4 = unaff_r7[2];
          *(undefined1 *)(unaff_r4 + 0x5d) = *(undefined1 *)(unaff_r4 + 0x5f);
        }
        if ((*(byte *)(((uVar4 << 0x19) >> 0x1c) + unaff_r4 + 0x66) &
            *(byte *)(unaff_r11 + (uVar4 & 7))) == 0) {
          iVar3 = param_2 - unaff_r9;
          uVar2 = param_2 + 1;
          param_2 = uVar2 & 0xffff;
          *(undefined1 *)((int)unaff_r7 + unaff_r6 + 0x14) =
               *(undefined1 *)(*(int *)(unaff_r4 + 0xb4) + iVar3);
          *(short *)(unaff_r4 + 0xa2) = (short)uVar2;
        }
        uVar2 = unaff_r6 + 1U & 0xff;
        if (uVar2 == 4) goto LAB_0c6700c6;
        if ((int)((uint)*(ushort *)(unaff_r4 + 0xac) + unaff_r9) <= (int)param_2) break;
        uVar5 = (uVar2 + unaff_r5) * 0x20000;
        *(char *)(unaff_r4 + 0x5f) = (char)(uVar5 >> 0x18);
        uVar4 = uVar2 + unaff_r5 & 0xffff;
        if ((uint)*(byte *)(unaff_r4 + 0x5d) != uVar5 >> 0x18) {
          unaff_r7[1] = uVar2;
          unaff_r7[2] = uVar4;
          FUN_0c66f62c();
          uVar2 = unaff_r7[1];
          uVar4 = unaff_r7[2];
          *(undefined1 *)(unaff_r4 + 0x5d) = *(undefined1 *)(unaff_r4 + 0x5f);
          param_2 = (uint)*(ushort *)(unaff_r4 + 0xa2);
        }
        if ((*(byte *)(((uVar4 << 0x19) >> 0x1c) + unaff_r4 + 0x66) &
            *(byte *)(unaff_r11 + (uVar4 & 7))) == 0) {
          iVar3 = param_2 - unaff_r9;
          uVar4 = param_2 + 1;
          param_2 = uVar4 & 0xffff;
          *(undefined1 *)((int)unaff_r7 + uVar2 + 0x14) =
               *(undefined1 *)(*(int *)(unaff_r4 + 0xb4) + iVar3);
          *(short *)(unaff_r4 + 0xa2) = (short)uVar4;
        }
        uVar2 = unaff_r6 + 2U & 0xff;
        if (uVar2 == 4) goto LAB_0c6700c6;
        if ((int)((uint)*(ushort *)(unaff_r4 + 0xac) + unaff_r9) <= (int)param_2) break;
        uVar5 = (uVar2 + unaff_r5) * 0x20000;
        *(char *)(unaff_r4 + 0x5f) = (char)(uVar5 >> 0x18);
        uVar4 = uVar2 + unaff_r5 & 0xffff;
        if ((uint)*(byte *)(unaff_r4 + 0x5d) != uVar5 >> 0x18) {
          unaff_r7[1] = uVar4;
          unaff_r7[2] = uVar2;
          FUN_0c66f62c();
          uVar4 = unaff_r7[1];
          uVar2 = unaff_r7[2];
          *(undefined1 *)(unaff_r4 + 0x5d) = *(undefined1 *)(unaff_r4 + 0x5f);
          param_2 = (uint)*(ushort *)(unaff_r4 + 0xa2);
        }
        if ((*(byte *)(((uVar4 << 0x19) >> 0x1c) + unaff_r4 + 0x66) &
            *(byte *)(unaff_r11 + (uVar4 & 7))) == 0) {
          iVar3 = param_2 - unaff_r9;
          uVar4 = param_2 + 1;
          param_2 = uVar4 & 0xffff;
          *(undefined1 *)((int)unaff_r7 + uVar2 + 0x14) =
               *(undefined1 *)(*(int *)(unaff_r4 + 0xb4) + iVar3);
          *(short *)(unaff_r4 + 0xa2) = (short)uVar4;
        }
        if (unaff_r6 != 0) goto LAB_0c6700c6;
        if ((int)((uint)*(ushort *)(unaff_r4 + 0xac) + unaff_r9) <= (int)param_2) break;
        uVar2 = unaff_r5 + 3;
        *(char *)(unaff_r4 + 0x5f) = (char)(uVar2 * 0x20000 >> 0x18);
        if ((uint)*(byte *)(unaff_r4 + 0x5d) != uVar2 * 0x20000 >> 0x18) {
          FUN_0c66f62c();
          param_2 = (uint)*(ushort *)(unaff_r4 + 0xa2);
          *(undefined1 *)(unaff_r4 + 0x5d) = *(undefined1 *)(unaff_r4 + 0x5f);
        }
        if ((*(byte *)((uVar2 * 0x2000000 >> 0x1c) + unaff_r4 + 0x66) &
            *(byte *)(unaff_r11 + (uVar2 & 7))) != 0) goto LAB_0c6700c6;
        *(undefined1 *)((int)unaff_r7 + 0x17) =
             *(undefined1 *)(*(int *)(unaff_r4 + 0xb4) + (param_2 - unaff_r9));
        *(short *)(unaff_r4 + 0xa2) = (short)(param_2 + 1);
        if ((param_2 + 1 & 0xffff) != 0) break;
      } while( true );
    }
  }
LAB_0c6702c8:
  FUN_0c66f7b4(unaff_r8,unaff_r7 + 5,*unaff_r7);
  iVar3 = FUN_0c66f4f0(unaff_r8);
  if (iVar3 == 0) {
    *(undefined1 *)(unaff_r4 + 0x55) = 0;
  }
  return iVar3;
}


