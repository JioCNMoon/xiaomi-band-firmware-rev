// FUN_0c723408 @ 0xc723408  (thumb)

void FUN_0c723408(undefined4 param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  bool bVar7;
  
  iVar3 = FUN_0c13097c(param_1,0x2cc2b850);
  if (iVar3 == 0) {
    uVar4 = FUN_0c714708(0x2cc28970);
    if (3 < uVar4) {
      FUN_0c6427d0(0x2cc28f0c,0);
    }
LAB_0c7237ea:
    unaff_r8 = 0;
  }
  else {
    do {
      *(int *)(unaff_r7 + unaff_r8 * 4 + 8) = iVar3;
      iVar3 = FUN_0c13097c(0,0x2cc2b850);
      unaff_r8 = unaff_r8 + 1 & 0xff;
    } while (iVar3 != 0);
    if (unaff_r8 == 1) {
      if (unaff_r9 == 3) {
        uVar4 = FUN_0c714708(0x2cc28970);
        uVar6 = *(undefined4 *)(unaff_r7 + 8);
        if (2 < uVar4) {
          FUN_0c6427d0(0x2cc28f2c,uVar6);
        }
        cVar2 = FUN_0c12bcd8(uVar6);
        if (cVar2 == '\0') {
          uVar4 = FUN_0c714708(0x2cc28970);
          if (2 < uVar4) {
            FUN_0c6427d0(0x2cc28f5c);
          }
          *(undefined1 *)(unaff_r6 + 0x17) = 0;
          FUN_0c722c14();
          return;
        }
        uVar4 = FUN_0c714708(0x2cc28970);
        if (2 < uVar4) {
          FUN_0c6427d0(0x2cc28f8c);
        }
        *(undefined1 *)(unaff_r6 + 0x17) = 1;
        FUN_0c722c14();
        return;
      }
      uVar4 = FUN_0c714708(0x2cc28970);
      if (3 < uVar4) {
        FUN_0c6427d0(0x2cc28f0c,1);
      }
    }
    else {
      uVar4 = FUN_0c714708(0x2cc28970);
      if (3 < uVar4) {
        FUN_0c6427d0(0x2cc28f0c,unaff_r8);
      }
      if (unaff_r8 == 0) goto LAB_0c7237ea;
    }
    uVar4 = 0;
    do {
      uVar5 = FUN_0c714708(0x2cc28970);
      if (3 < uVar5) {
        FUN_0c6427d0(0x2cc28fbc,uVar4,*unaff_r5);
      }
      uVar4 = uVar4 + 1;
      unaff_r5 = unaff_r5 + 1;
    } while ((uVar4 & 0xff) < unaff_r8);
    if (unaff_r8 == 3) {
      uVar1 = FUN_0c12bcd8(*(undefined4 *)(unaff_r7 + 8));
      *(undefined1 *)(unaff_r6 + 0x17) = uVar1;
      uVar4 = FUN_0c714708(0x2cc28970);
      if (3 < uVar4) {
        FUN_0c6427d0(0x2cc2900c,*(undefined1 *)(unaff_r6 + 0x17));
      }
      cVar2 = *(char *)(unaff_r6 + 0x17);
      if (cVar2 == '\0') {
        *(undefined1 *)(unaff_r6 + 0x17) = 2;
      }
      else {
        bVar7 = cVar2 != '\x01';
        if (bVar7) {
          cVar2 = '\0';
        }
        if (bVar7) {
          *(char *)(unaff_r6 + 0x17) = cVar2;
        }
      }
      uVar4 = FUN_0c714708(0x2cc28970);
      if (3 < uVar4) {
        FUN_0c6427d0(0x2cc29064,*(undefined4 *)(unaff_r7 + 0xc));
      }
      uVar4 = FUN_0c714708(0x2cc28970);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
      if (3 < uVar4) {
        FUN_0c6427d0(0x2cc29088,uVar6);
      }
      FUN_0c12bcd8(uVar6);
      FUN_0c722c14();
      return;
    }
  }
  uVar4 = FUN_0c714708(0x2cc28970);
  if (2 < uVar4) {
    FUN_0c6427d0(0x2cc28fe0,unaff_r8);
  }
  return;
}


