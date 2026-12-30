// FUN_0c24b218 @ 0xc24b218  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c24b218(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  uint *unaff_r8;
  byte *pbVar4;
  byte *unaff_r10;
  char in_ZR;
  
  do {
    if ((in_ZR == '\0') && (4 < param_3 - 9)) {
      if (*unaff_r10 == 0) {
        return 0;
      }
      iVar1 = FUN_0c261220(unaff_r10);
      if (iVar1 == 0) goto LAB_0c24b24a;
      uVar3 = (uint)unaff_r10[4];
      if (uVar3 == 0x20) {
LAB_0c24b1ce:
        if (((*(uint *)(unaff_r4 + 8) & 0x28) != 0) || (iVar1 = FUN_0c269b04(), iVar1 != 0)) {
          *unaff_r8 = *unaff_r8 | 8;
          *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) | 8;
          if ((*(int *)(unaff_r4 + 4) == 8) || (*(int *)(unaff_r4 + 4) == 0x20)) {
            iVar1 = FUN_0c24fb90();
            if (iVar1 != 0) {
LAB_0c24b370:
              bVar2 = *(byte *)(unaff_r5 + 0x65e);
              goto joined_r0x0c24b2ce;
            }
            *(byte *)(unaff_r5 + 0xce0) = *(byte *)(unaff_r5 + 0xce0) & 0xdf;
          }
        }
      }
      else {
        if (uVar3 < 0x21) {
          if ((uVar3 == 0) || (uVar3 - 9 < 5)) goto LAB_0c24b1ce;
        }
        else if (uVar3 == 0x2c) goto LAB_0c24b1ce;
LAB_0c24b24a:
        iVar1 = FUN_0c261220(unaff_r10);
        if (iVar1 == 0) goto LAB_0c24b26a;
        uVar3 = (uint)unaff_r10[6];
        if (uVar3 == 0x20) {
LAB_0c24b2e2:
          if (*(int *)(unaff_r4 + 8) << 0x1e < 0) {
            if ((int)((uint)*(byte *)(unaff_r5 + 0x65e) << 0x1c) < 0) {
              FUN_0c23f820();
            }
          }
          else {
            iVar1 = FUN_0c269704();
            if (iVar1 != 0) {
              *unaff_r8 = *unaff_r8 | 2;
              *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) | 2;
              iVar1 = Mkh();
              if (iVar1 != 0) goto LAB_0c24b370;
            }
          }
        }
        else {
          if (0x20 < uVar3) {
            if (uVar3 != 0x2c) goto LAB_0c24b26a;
            goto LAB_0c24b2e2;
          }
          if ((uVar3 == 0) || (uVar3 - 9 < 5)) goto LAB_0c24b2e2;
LAB_0c24b26a:
          iVar1 = FUN_0c261220(unaff_r10);
          if (iVar1 == 0) goto LAB_0c24b28a;
          uVar3 = (uint)unaff_r10[5];
          if (uVar3 == 0x20) {
LAB_0c24b2fe:
            *unaff_r8 = *unaff_r8 | 1;
            *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) | 1;
            if (*(int *)(unaff_r4 + 4) != 1) goto LAB_0c24b1fa;
          }
          else {
            if (0x20 < uVar3) {
              if (uVar3 != 0x2c) goto LAB_0c24b28a;
              goto LAB_0c24b2fe;
            }
            if ((uVar3 == 0) || (uVar3 - 9 < 5)) goto LAB_0c24b2fe;
LAB_0c24b28a:
            iVar1 = FUN_0c261220(unaff_r10,0x2cb42e80,6);
            if (iVar1 == 0) goto LAB_0c24b1fa;
            uVar3 = (uint)unaff_r10[6];
            if (uVar3 != 0x20) {
              if (uVar3 < 0x21) {
                if ((uVar3 == 0) || (uVar3 - 9 < 5)) goto LAB_0c24b2aa;
              }
              else if (uVar3 == 0x2c) goto LAB_0c24b2aa;
              goto LAB_0c24b1fa;
            }
LAB_0c24b2aa:
            *unaff_r8 = *unaff_r8 | 0x40;
            *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) | 0x40;
            if (*(int *)(unaff_r4 + 4) != 0x40) goto LAB_0c24b1fa;
          }
          *(undefined4 *)(unaff_r4 + 8) = 0;
          bVar2 = *(byte *)(unaff_r5 + 0x65e);
joined_r0x0c24b2ce:
          if ((int)((uint)bVar2 << 0x1c) < 0) {
            FUN_0c23f820();
            *(byte *)(unaff_r5 + 0xce0) = *(byte *)(unaff_r5 + 0xce0) | 0x20;
          }
          else {
            *(byte *)(unaff_r5 + 0xce0) = *(byte *)(unaff_r5 + 0xce0) | 0x20;
          }
        }
      }
LAB_0c24b1fa:
      bVar2 = *unaff_r10;
      if (bVar2 == 0) {
        return 0;
      }
      do {
        pbVar4 = unaff_r10;
        if (bVar2 == 0x2c) break;
        unaff_r10 = pbVar4 + 1;
        bVar2 = *unaff_r10;
      } while (bVar2 != 0);
      unaff_r10 = pbVar4 + 1;
      param_3 = (uint)*unaff_r10;
      if (param_3 == 0) {
        return 0;
      }
    }
    else {
      unaff_r10 = unaff_r10 + 1;
      param_3 = (uint)*unaff_r10;
      if (param_3 == 0) {
        return 0;
      }
    }
    in_ZR = param_3 == 0x20;
  } while( true );
}


