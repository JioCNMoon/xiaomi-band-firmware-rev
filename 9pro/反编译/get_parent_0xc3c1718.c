// get_parent @ 0xc3c1718  (thumb)

void get_parent(undefined4 param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar3;
  int unaff_r8;
  
  do {
    *(short *)(unaff_r4 + 0x80) = param_2;
    func_0x0c4721a8();
    do {
      unaff_r6 = (int)(short)((short)unaff_r6 + 1);
      if (*(short *)(unaff_r4 + 0xb0) <= unaff_r6) {
        iVar3 = (int)*(short *)(unaff_r4 + 0xb0);
        if (unaff_r5 < iVar3) {
          do {
            if ((int)*(short *)(unaff_r4 + 0x82) < unaff_r8 + -1) {
              *(short *)(unaff_r4 + 0x82) = *(short *)(unaff_r4 + 0x82) + 1;
              func_0x0c4721a8();
            }
            unaff_r5 = (int)(short)((short)unaff_r5 + 1);
          } while (unaff_r5 < *(short *)(unaff_r4 + 0xb0));
          return;
        }
        if (iVar3 < unaff_r5) {
          if ((int)((uint)*(byte *)(unaff_r4 + 0x93) << 0x1b) < 0) {
            return;
          }
          do {
            if (*(ushort *)(unaff_r4 + 0x98) < 2) {
              return;
            }
            FUN_0c3bde8c();
            iVar1 = func_0x0c1d998c(*(undefined4 *)(unaff_r4 + 0x94),
                                    (*(ushort *)(unaff_r4 + 0x98) - 1) * 0x14);
            if (iVar1 != 0) {
              uVar2 = (uint)*(ushort *)(unaff_r4 + 0x98);
              *(int *)(unaff_r4 + 0x94) = iVar1;
              if (uVar2 != 0) {
                uVar2 = uVar2 - 1 & 0xffff;
              }
              *(short *)(unaff_r4 + 0x98) = (short)uVar2;
              if ((int)uVar2 <= (int)*(char *)(unaff_r4 + 0xb5)) {
                *(char *)(unaff_r4 + 0xb5) = (char)uVar2 + -1;
              }
            }
            if (*(short *)(unaff_r4 + 0x82) != 0) {
              *(short *)(unaff_r4 + 0x82) = *(short *)(unaff_r4 + 0x82) + -1;
            }
            iVar3 = (int)(short)((short)iVar3 + 1);
          } while (unaff_r5 != iVar3);
          return;
        }
        return;
      }
    } while (*(short *)(unaff_r4 + 0x80) == 0);
    param_2 = *(short *)(unaff_r4 + 0x80) + -1;
  } while( true );
}


