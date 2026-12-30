// FUN_0c24b1f0 @ 0xc24b1f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c24b1f0(undefined4 param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  uint *unaff_r8;
  byte *unaff_r10;
  byte *pbVar4;
  char in_ZR;
  
code_r0x0c24b1f0:
  if ((in_ZR != '\0') || (param_2 == 0x20)) {
    iVar1 = FUN_0c24fb90();
    if (iVar1 != 0) goto LAB_0c24b370;
    *(byte *)(unaff_r5 + 0xce0) = *(byte *)(unaff_r5 + 0xce0) & 0xdf;
  }
LAB_0c24b1fa:
  do {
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
    uVar3 = (uint)*unaff_r10;
    if (uVar3 == 0) {
      return 0;
    }
    while ((uVar3 == 0x20 || (uVar3 - 9 < 5))) {
      unaff_r10 = unaff_r10 + 1;
      uVar3 = (uint)*unaff_r10;
      if (uVar3 == 0) {
        return 0;
      }
    }
    if (*unaff_r10 == 0) {
      return 0;
    }
    iVar1 = FUN_0c261220(unaff_r10);
    if (iVar1 == 0) goto LAB_0c24b24a;
    uVar3 = (uint)unaff_r10[4];
    if (uVar3 != 0x20) {
      if (uVar3 < 0x21) {
        if ((uVar3 != 0) && (4 < uVar3 - 9)) {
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
              goto LAB_0c24b1fa;
            }
            iVar1 = FUN_0c269704();
            if (iVar1 == 0) goto LAB_0c24b1fa;
            *unaff_r8 = *unaff_r8 | 2;
            *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) | 2;
            iVar1 = Mkh();
            if (iVar1 == 0) goto LAB_0c24b1fa;
LAB_0c24b370:
            bVar2 = *(byte *)(unaff_r5 + 0x65e);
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
              if (uVar3 < 0x21) {
                if ((uVar3 == 0) || (uVar3 - 9 < 5)) goto LAB_0c24b2fe;
              }
              else if (uVar3 == 0x2c) goto LAB_0c24b2fe;
LAB_0c24b28a:
              iVar1 = FUN_0c261220(unaff_r10,0x2cb42e80,6);
              if (iVar1 == 0) goto LAB_0c24b1fa;
              uVar3 = (uint)unaff_r10[6];
              if (uVar3 != 0x20) {
                if (uVar3 < 0x21) {
                  if ((uVar3 != 0) && (4 < uVar3 - 9)) goto LAB_0c24b1fa;
                }
                else if (uVar3 != 0x2c) goto LAB_0c24b1fa;
              }
              *unaff_r8 = *unaff_r8 | 0x40;
              *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) | 0x40;
              if (*(int *)(unaff_r4 + 4) != 0x40) goto LAB_0c24b1fa;
            }
            *(undefined4 *)(unaff_r4 + 8) = 0;
            bVar2 = *(byte *)(unaff_r5 + 0x65e);
          }
          if ((int)((uint)bVar2 << 0x1c) < 0) {
            FUN_0c23f820();
            *(byte *)(unaff_r5 + 0xce0) = *(byte *)(unaff_r5 + 0xce0) | 0x20;
          }
          else {
            *(byte *)(unaff_r5 + 0xce0) = *(byte *)(unaff_r5 + 0xce0) | 0x20;
          }
          goto LAB_0c24b1fa;
        }
      }
      else if (uVar3 != 0x2c) goto LAB_0c24b24a;
    }
    if (((*(uint *)(unaff_r4 + 8) & 0x28) != 0) || (iVar1 = FUN_0c269b04(), iVar1 != 0)) break;
  } while( true );
  *unaff_r8 = *unaff_r8 | 8;
  param_2 = *(int *)(unaff_r4 + 4);
  in_ZR = param_2 == 8;
  *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) | 8;
  goto code_r0x0c24b1f0;
}


