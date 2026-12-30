// FUN_0c1f646c @ 0xc1f646c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1f646c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (iRam200c9180 != 0) {
    uRam200c8d5c = 1;
    FUN_0c1f5d20();
    if (iRam200c8d68 != 0) {
      dateMonthLow();
      iRam200c8d68 = 0;
    }
    piVar1 = _miwear_fb_draw_prepare;
    iVar3 = *_miwear_fb_draw_prepare;
    if (iVar3 != 0) {
      iVar2 = iVar3;
      FUN_0c06b0e8(6,0x2c68b6e9,0x2c690538,0x2c68cfee,iVar3);
      if (iVar3 == 1) {
        uVar4 = 0x1cc;
      }
      else if (iVar3 == 2) {
        uVar4 = 0x387;
      }
      else {
        uVar4 = 0x539;
        if (iVar3 != 3) {
          uVar4 = 0;
        }
      }
      if (iRam200c8ff8 != 0) {
        FUN_0c46ab98();
        iRam200c8ff8 = 0;
      }
      if (iRam200c8ff4 != 0) {
        FUN_0c06b0e8(6,0x2c68b6fd,0x2c690538,0x2c68cfee,iVar2);
        FUN_0c1c2784(iRam200c8ff4);
        iRam200c8ff4 = 0;
      }
      FUN_0c1c2ca0(iRam200c9180,uVar4,0);
      if (iRam200c8b50 != 0) {
        if (*(int *)(iRam200c8b50 + 0x10) != 0) {
          FUN_0c1bbaba(*(int *)(iRam200c8b50 + 0x10),1);
        }
        if ((*(int *)(iRam200c8b50 + 0x10) != 0) &&
           (iVar3 = *(int *)(*(int *)(iRam200c8b50 + 0x10) + 4), iVar3 != 0)) {
          FUN_0c1bbaba(iVar3,1);
        }
        iVar3 = 0;
        do {
          iVar2 = *(int *)(iRam200c8b50 + iVar3 * 4 + 0x14);
          if (iVar2 != 0) {
            FUN_0c1bbaba(iVar2,1);
          }
          iVar2 = *(int *)(iRam200c8b50 + (iVar3 + 8) * 4);
          if (iVar2 != 0) {
            FUN_0c1bbaba(iVar2,1);
          }
          iVar2 = *(int *)(iRam200c8b50 + iVar3 * 4 + 0x2c);
          if (iVar2 != 0) {
            FUN_0c1bbaba(iVar2,1);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 3);
      }
    }
    *piVar1 = 0;
    iRam200c8d68 = bg_grad_stop(0x130001,&UNK_0c2765d1,0);
  }
  return;
}


