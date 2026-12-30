// FUN_0c24b198 @ 0xc24b198  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c24b198(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int unaff_r5;
  uint *unaff_r8;
  byte *unaff_r10;
  byte *pbVar5;
  
  uVar1 = _FUN_0c24b3a0;
  bVar3 = *unaff_r10;
  do {
    if (bVar3 == 0) {
      return 0;
    }
    iVar2 = FUN_0c261220(unaff_r10,uVar1,4);
    if (iVar2 == 0) goto LAB_0c24b24a;
    uVar4 = (uint)unaff_r10[4];
    if (uVar4 == 0x20) {
LAB_0c24b1ce:
      if (((*(uint *)(param_1 + 0x918) & 0x28) != 0) || (iVar2 = FUN_0c269b04(), iVar2 != 0)) {
        *unaff_r8 = *unaff_r8 | 8;
        *(uint *)(param_1 + 0x918) = *(uint *)(param_1 + 0x918) | 8;
        if ((*(int *)(param_1 + 0x914) == 8) || (*(int *)(param_1 + 0x914) == 0x20)) {
          iVar2 = FUN_0c24fb90();
          if (iVar2 != 0) {
LAB_0c24b370:
            bVar3 = *(byte *)(unaff_r5 + 0x65e);
            goto joined_r0x0c24b2ce;
          }
          *(byte *)(unaff_r5 + 0xce0) = *(byte *)(unaff_r5 + 0xce0) & 0xdf;
        }
      }
    }
    else {
      if (uVar4 < 0x21) {
        if ((uVar4 == 0) || (uVar4 - 9 < 5)) goto LAB_0c24b1ce;
      }
      else if (uVar4 == 0x2c) goto LAB_0c24b1ce;
LAB_0c24b24a:
      iVar2 = FUN_0c261220(unaff_r10,0x2cc950dc,6);
      if (iVar2 == 0) goto LAB_0c24b26a;
      uVar4 = (uint)unaff_r10[6];
      if (uVar4 == 0x20) {
LAB_0c24b2e2:
        if (*(int *)(param_1 + 0x918) << 0x1e < 0) {
          if ((int)((uint)*(byte *)(unaff_r5 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820();
          }
        }
        else {
          iVar2 = FUN_0c269704();
          if (iVar2 != 0) {
            *unaff_r8 = *unaff_r8 | 2;
            *(uint *)(param_1 + 0x918) = *(uint *)(param_1 + 0x918) | 2;
            iVar2 = Mkh();
            if (iVar2 != 0) goto LAB_0c24b370;
          }
        }
      }
      else {
        if (0x20 < uVar4) {
          if (uVar4 != 0x2c) goto LAB_0c24b26a;
          goto LAB_0c24b2e2;
        }
        if ((uVar4 == 0) || (uVar4 - 9 < 5)) goto LAB_0c24b2e2;
LAB_0c24b26a:
        iVar2 = FUN_0c261220(unaff_r10,0x2cb42e78,5);
        if (iVar2 == 0) goto LAB_0c24b28a;
        uVar4 = (uint)unaff_r10[5];
        if (uVar4 == 0x20) {
LAB_0c24b2fe:
          *unaff_r8 = *unaff_r8 | 1;
          *(uint *)(param_1 + 0x918) = *(uint *)(param_1 + 0x918) | 1;
          if (*(int *)(param_1 + 0x914) != 1) goto LAB_0c24b1fa;
        }
        else {
          if (0x20 < uVar4) {
            if (uVar4 != 0x2c) goto LAB_0c24b28a;
            goto LAB_0c24b2fe;
          }
          if ((uVar4 == 0) || (uVar4 - 9 < 5)) goto LAB_0c24b2fe;
LAB_0c24b28a:
          iVar2 = FUN_0c261220(unaff_r10,0x2cb42e80,6);
          if (iVar2 == 0) goto LAB_0c24b1fa;
          uVar4 = (uint)unaff_r10[6];
          if (uVar4 != 0x20) {
            if (uVar4 < 0x21) {
              if ((uVar4 == 0) || (uVar4 - 9 < 5)) goto LAB_0c24b2aa;
            }
            else if (uVar4 == 0x2c) goto LAB_0c24b2aa;
            goto LAB_0c24b1fa;
          }
LAB_0c24b2aa:
          *unaff_r8 = *unaff_r8 | 0x40;
          *(uint *)(param_1 + 0x918) = *(uint *)(param_1 + 0x918) | 0x40;
          if (*(int *)(param_1 + 0x914) != 0x40) goto LAB_0c24b1fa;
        }
        *(undefined4 *)(param_1 + 0x918) = 0;
        bVar3 = *(byte *)(unaff_r5 + 0x65e);
joined_r0x0c24b2ce:
        if ((int)((uint)bVar3 << 0x1c) < 0) {
          FUN_0c23f820();
          *(byte *)(unaff_r5 + 0xce0) = *(byte *)(unaff_r5 + 0xce0) | 0x20;
        }
        else {
          *(byte *)(unaff_r5 + 0xce0) = *(byte *)(unaff_r5 + 0xce0) | 0x20;
        }
      }
    }
LAB_0c24b1fa:
    bVar3 = *unaff_r10;
    if (bVar3 == 0) {
      return 0;
    }
    do {
      pbVar5 = unaff_r10;
      if (bVar3 == 0x2c) break;
      unaff_r10 = pbVar5 + 1;
      bVar3 = *unaff_r10;
    } while (bVar3 != 0);
    unaff_r10 = pbVar5 + 1;
    uVar4 = (uint)*unaff_r10;
    if (uVar4 == 0) {
      return 0;
    }
    while ((uVar4 == 0x20 || (uVar4 - 9 < 5))) {
      unaff_r10 = unaff_r10 + 1;
      uVar4 = (uint)*unaff_r10;
      if (uVar4 == 0) {
        return 0;
      }
    }
    bVar3 = *unaff_r10;
  } while( true );
}


