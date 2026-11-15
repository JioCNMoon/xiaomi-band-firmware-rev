/* fstat @ 0xc5e33b4 */

/* WARNING: Instruction at (ram,0x0c5e33b6) overlaps instruction at (ram,0x0c5e33b4)
    */

void fstat(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  iVar3 = func_0x0bec272c();
  iVar3 = iVar3 << 8;
code_r0x0c5e33ba:
  *(undefined1 *)(iRam0c5e33f4 + 0x10) = 1;
  func_0x0c5e2f60(iVar3);
  iVar3 = unaff_r8[1] + unaff_r9;
  if (*(int *)(unaff_r8[1] + unaff_r5 * 8) != 7) goto code_r0x0c5e32d8;
  if (*(int *)(iVar3 + 4) != 1) goto code_r0x0c5e32d2;
  if (*(int *)(iVar3 + 8) != 10) goto code_r0x0c5e32d2;
code_r0x0c5e3376:
  func_0x0c130d74(6,uRam0c5e3400,uRam0c5e33f0,uRam0c5e33e8);
  iVar3 = unaff_r10;
  if (unaff_r10 != 0) {
    iVar3 = 1;
  }
  *(char *)(iRam0c5e33f4 + 0x11) = (char)iVar3;
  func_0x0c5e2f60();
  iVar3 = unaff_r8[1] + unaff_r9;
  if (*(int *)(unaff_r8[1] + unaff_r5 * 8) == 7) goto code_r0x0c5e32d2;
code_r0x0c5e32d8:
  iVar5 = *unaff_r8;
  unaff_r4 = unaff_r4 + 1;
  if (iVar5 <= unaff_r4) {
    return;
  }
  do {
    iVar2 = iRam0c5e33f4;
    uVar1 = uRam0c5e33f0;
    unaff_r5 = unaff_r4 * 5;
    iVar3 = unaff_r8[1] + unaff_r4 * 0x28;
    unaff_r9 = unaff_r4 * 0x28;
    if ((*(int *)(iVar3 + 0x20) == 200) && (*(int *)(unaff_r8[1] + unaff_r4 * 0x28) == 7)) {
      uVar4 = *(undefined4 *)(iVar3 + 0x1c);
      iVar5 = *(int *)(iVar3 + 4);
      if (iVar5 == 2) {
        if (*(int *)(iVar3 + 8) == 3) {
          *(undefined4 *)(iRam0c5e33f4 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
          *(undefined4 *)(iVar2 + 0x1c) = uVar4;
          func_0x0c130d74(6,uRam0c5e33fc,uVar1,uRam0c5e33e8);
          func_0x0c5e2d7c();
          iVar5 = unaff_r8[1];
          iVar3 = iVar5 + unaff_r9;
          unaff_r10 = func_0x0c67e460(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c));
          if (*(int *)(iVar5 + unaff_r4 * 0x28) == 7) {
            iVar5 = *(int *)(iVar3 + 4);
            goto code_r0x0c5e32c0;
          }
          goto code_r0x0c5e32d8;
        }
        unaff_r10 = func_0x0c67e460();
        iVar5 = *(int *)(iVar3 + 4);
      }
      else {
        unaff_r10 = func_0x0c67e460();
code_r0x0c5e32c0:
        if (iVar5 == 1) {
          if (*(int *)(iVar3 + 8) == 1) {
            iVar3 = func_0x0c130d74(6,uRam0c5e3404,uRam0c5e33f0,uRam0c5e33e8);
            goto code_r0x0c5e33ba;
          }
          if (*(int *)(iVar3 + 8) == 10) goto code_r0x0c5e3376;
        }
code_r0x0c5e32d2:
        iVar5 = *(int *)(iVar3 + 4);
      }
      if ((iVar5 != 2) || (*(int *)(iVar3 + 8) != 0xb)) goto code_r0x0c5e32d8;
      func_0x0c130d74(6,uRam0c5e33ec,uRam0c5e33f0,uRam0c5e33e8);
      if (unaff_r10 != 0) {
        unaff_r10 = 1;
      }
      iVar5 = *unaff_r8;
      *(char *)(iRam0c5e33f4 + 0x12) = (char)unaff_r10;
    }
    unaff_r4 = unaff_r4 + 1;
    if (iVar5 <= unaff_r4) {
      return;
    }
  } while( true );
}

