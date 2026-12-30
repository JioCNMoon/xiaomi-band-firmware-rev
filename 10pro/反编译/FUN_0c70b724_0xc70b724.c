// FUN_0c70b724 @ 0xc70b724  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c70b724(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  bool bVar5;
  
  do {
    uVar3 = 0xf7a984e6;
LAB_0c70b652:
    do {
      while (uVar3 == unaff_r6) {
        *(byte *)(unaff_r7 + 3) = *unaff_r4 & 1;
        uVar3 = 0xfea12df3;
      }
      if (uVar3 <= unaff_r6) {
        uVar2 = 0x4a8046f9;
        if (uVar3 != 0x4a8046f9) {
          if (uVar3 < 0x4a8046fa) {
            if (uVar3 != 0x250d0896) {
              if (0x250d0896 < uVar3) {
                uVar2 = 0x4744bf9b;
                goto FUN_0c70b678;
              }
              if (uVar3 == 0xb2845f3) goto LAB_0c70b758;
              if (uVar3 == 0x229e17c5) goto LAB_0c70b672;
              goto LAB_0c70b652;
            }
            uVar1 = 0x2cd913c8;
          }
          else {
            if (uVar3 == 0x7c5e1706) {
              *unaff_r4 = 1;
              uVar3 = _FUN_0c70b794;
              goto LAB_0c70b652;
            }
            if (0x7c5e1706 < uVar3) {
              if (uVar3 == unaff_r10) {
                bVar5 = ((*(byte *)(unaff_r7 + 7) | *(byte *)(unaff_r7 + 6)) & 1) == 0;
                uVar3 = 0xd33a32eb;
                goto LAB_0c70b6b4;
              }
              goto LAB_0c70b652;
            }
            if (uVar3 != 0x5c364241) {
              if (uVar3 == 0x63516e53) {
                *(bool *)(unaff_r7 + 4) = *(int *)(*unaff_r8 + 0xb0) == 0;
                uVar3 = _FUN_0c70b768;
              }
              goto LAB_0c70b652;
            }
            uVar1 = 0x2cd913fc;
          }
          FUN_0c4227b0(uVar1);
          *unaff_r4 = 0;
          break;
        }
        unaff_r4 = (byte *)((int)register0x00000054 + -8);
        unaff_r8 = (int *)((int)register0x00000054 + -0x10);
        iVar4 = unaff_r5;
        if (unaff_r5 != 0) {
          iVar4 = 1;
        }
        *(char *)(unaff_r7 + 5) = (char)iVar4;
        *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
        uVar3 = unaff_r9;
        goto LAB_0c70b652;
      }
      if (uVar3 == 0xf7a984e6) {
LAB_0c70b672:
        uVar3 = unaff_r6;
        goto LAB_0c70b652;
      }
      if (uVar3 < 0xf7a984e7) {
        if (uVar3 == 0xd33a32eb) {
          *(int *)((int)register0x00000054 + -8) = unaff_r5;
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
          uVar3 = 0x4a8046f9;
        }
        else {
          if (uVar3 < 0xd33a32ec) {
            if (uVar3 == unaff_r9) {
              uVar2 = 0x4744bf9b;
              bVar5 = (*(byte *)(unaff_r7 + 5) & 1) == 0;
              uVar3 = 0x250d0896;
            }
            else {
              if (uVar3 != _FUN_0c70b768) goto LAB_0c70b652;
              uVar2 = 0x5c364241;
              bVar5 = (*(byte *)(unaff_r7 + 4) & 1) == 0;
              uVar3 = 0xb2845f3;
            }
LAB_0c70b6b4:
            if (!bVar5) {
              uVar3 = uVar2;
            }
            goto LAB_0c70b652;
          }
          uVar2 = 0xe7cab3ff;
FUN_0c70b678:
          if (uVar3 == uVar2) {
            uVar3 = 0x63516e53;
          }
        }
        goto LAB_0c70b652;
      }
      if (uVar3 == 0xfb2c984e) {
        *unaff_r4 = 1;
LAB_0c70b758:
        uVar3 = 0x7c5e1706;
        goto LAB_0c70b652;
      }
      if (uVar3 == 0xfea12df3) {
        return *(byte *)(unaff_r7 + 3) & 1;
      }
    } while (uVar3 != _FUN_0c70b794);
  } while( true );
}


