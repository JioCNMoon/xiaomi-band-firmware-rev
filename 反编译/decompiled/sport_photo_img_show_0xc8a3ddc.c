/* sport_photo_img_show @ 0xc8a3ddc */

/* WARNING: Control flow encountered bad instruction data */

void sport_photo_img_show(void)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr8;
  
  func_0x0c4c8f64();
  func_0x0c8a3a44(unaff_r7 + 4);
  uVar5 = (uint)*(ushort *)((int)unaff_r4 + 0xe);
  if (uVar5 == 3) {
    if ((*(int *)(unaff_r7 + 4) != unaff_r4[2] + *unaff_r4 * 0x20) &&
       (*(short *)(*(int *)(unaff_r7 + 4) + 0x1e) == 10)) {
      func_0x0c4c8584();
      func_0x0c4c8324();
      return;
    }
    return;
  }
  func_0x0c1241d4(uRam0c8a3e2c,0x437);
  iVar1 = iRam0c8a4170;
  if ((int)unaff_r4 + -0xb3 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(9,in_cr8,iRam0c8a4170 + 0x38c);
  iVar3 = *(int *)(iRam0c8a4170 + 0x398);
  if (uVar5 != 3) goto code_r0x0c8a4030;
  if (iVar3 != unaff_r4[2] + *unaff_r4 * 0x20) {
    if ((int)((uint)*(ushort *)(iVar3 + 0x1e) << 0x15) < 0) {
      unaff_r6 = (uint)*(ushort *)(iVar3 + 0x1e) << 0x13;
      if (unaff_r6 < 0) {
        iVar3 = iVar3 + 0x10;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x18);
      }
      uVar2 = func_0x0c97190c(iVar3);
      *(undefined1 *)(unaff_r5 + 0x294) = uVar2;
    }
    else {
      func_0x0c908a08(1,uRam0c8a4088,uRam0c8a4084);
    }
  }
  func_0x0c8a3a44(iVar1 + 0x398);
  iVar3 = *(int *)(iVar1 + 0x398);
  if (*(short *)((int)unaff_r4 + 0xe) != 3) goto code_r0x0c8a4030;
  if (iVar3 != unaff_r4[2] + *unaff_r4 * 0x20) {
    if ((int)((uint)*(ushort *)(iVar3 + 0x1e) << 0x1a) < 0) {
      *(short *)(unaff_r5 + 0x296) = (short)*(undefined4 *)(iVar3 + 0x10);
    }
    else {
      func_0x0c908a08(1,uRam0c8a4088,uRam0c8a4098);
    }
  }
  func_0x0c8a3a44(iVar1 + 0x398);
  iVar3 = *(int *)(iVar1 + 0x398);
  if (*(short *)((int)unaff_r4 + 0xe) != 3) goto code_r0x0c8a4030;
  if (iVar3 != unaff_r4[2] + *unaff_r4 * 0x20) {
    if ((int)((uint)*(ushort *)(iVar3 + 0x1e) << 0x1a) < 0) {
      *(short *)(unaff_r5 + 0x298) = (short)*(undefined4 *)(iVar3 + 0x10);
    }
    else {
      func_0x0c908a08(1,uRam0c8a4088,uRam0c8a409c);
    }
  }
  func_0x0c8a3a44(iVar1 + 0x398);
  iVar3 = *(int *)(iVar1 + 0x398);
  if (*(short *)((int)unaff_r4 + 0xe) != 3) goto code_r0x0c8a4030;
  unaff_r6 = unaff_r5 + 0x294;
  if (iVar3 != unaff_r4[2] + *unaff_r4 * 0x20) {
    if (-1 < (int)((uint)*(ushort *)(iVar3 + 0x1e) << 0x15)) goto code_r0x0c8a403c;
    if ((int)((uint)*(ushort *)(iVar3 + 0x1e) << 0x13) < 0) {
      iVar3 = iVar3 + 0x10;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x18);
    }
    uVar4 = func_0x0c97052c(iVar3);
    *(undefined4 *)(iVar1 + 0x390) = uVar4;
    uVar4 = func_0x0c9718cc();
    *(char *)(unaff_r5 + 0x29d) = (char)uVar4;
    *(char *)(unaff_r5 + 0x29e) = (char)((uint)uVar4 >> 8);
    *(char *)(unaff_r5 + 0x29f) = (char)((uint)uVar4 >> 0x10);
  }
  do {
    func_0x0c8a3a44(iVar1 + 0x398);
    iVar3 = *(int *)(iVar1 + 0x398);
    if (*(short *)((int)unaff_r4 + 0xe) == 3) {
      if (iVar3 != unaff_r4[2] + *unaff_r4 * 0x20) {
        if ((int)((uint)*(ushort *)(iVar3 + 0x1e) << 0x15) < 0) {
          if ((int)((uint)*(ushort *)(iVar3 + 0x1e) << 0x13) < 0) {
            iVar3 = iVar3 + 0x10;
          }
          else {
            iVar3 = *(int *)(iVar3 + 0x18);
          }
          uVar4 = func_0x0c97052c(iVar3);
          *(undefined4 *)(iVar1 + 0x394) = uVar4;
          uVar4 = func_0x0c9718cc();
          *(char *)(unaff_r6 + 6) = (char)uVar4;
          *(char *)(unaff_r6 + 7) = (char)((uint)uVar4 >> 8);
          *(char *)(unaff_r6 + 8) = (char)((uint)uVar4 >> 0x10);
        }
        else {
          func_0x0c908a08(1,uRam0c8a4088,uRam0c8a4094);
        }
      }
      func_0x0c8a3a44(iVar1 + 0x398);
      if (*(short *)((int)unaff_r4 + 0xe) == 3) {
        if ((*(int *)(iVar1 + 0x398) != unaff_r4[2] + *unaff_r4 * 0x20) &&
           (*(short *)(*(int *)(iVar1 + 0x398) + 0x1e) == 9)) {
          *(undefined1 *)(unaff_r5 + 0x294) = 0;
        }
        return;
      }
    }
code_r0x0c8a4030:
    func_0x0c1241d4(uRam0c8a408c,0x437,0);
code_r0x0c8a403c:
    func_0x0c908a08(1,uRam0c8a4088,uRam0c8a4090);
  } while( true );
}

