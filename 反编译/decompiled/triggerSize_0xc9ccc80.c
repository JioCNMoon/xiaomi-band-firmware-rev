/* triggerSize @ 0xc9ccc80 */

void triggerSize(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_r3;
  undefined1 unaff_r4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined1 unaff_r10;
  undefined4 unaff_r11;
  
  do {
    func_0x0ca01274(in_r3);
    uVar4 = (uint)*(byte *)(unaff_r5 + 0x5c);
    while( true ) {
      do {
        unaff_r6 = unaff_r6 + 1;
        if ((int)uVar4 <= unaff_r6) {
          if (*(char *)(unaff_r9 + 0x20) == '\0') {
            iVar5 = *(int *)(unaff_r9 + 0x48);
          }
          else {
            uVar2 = func_0x0c406714();
            iVar5 = func_0x0c9d57b0(*(undefined4 *)(unaff_r9 + 0x48),uVar2);
          }
          if (iVar5 != 0) {
            func_0x0ca00c5c(unaff_r7 + 0x18,0,0x400);
            if (*(char *)(unaff_r5 + 0x5c) == '\0') {
              func_0x0c12a910(unaff_r7 + 0x18,0x400,uRam0c9cccc0,iVar5);
              cVar1 = *(char *)(*(int *)(unaff_r5 + 0x68) + 0x1c);
            }
            else {
              func_0x0c9cf0c0(unaff_r7 + 0x18,0x400,iVar5);
              cVar1 = *(char *)(*(int *)(unaff_r5 + 0x68) + 0x1c);
            }
            if (cVar1 == '\0') {
              func_0x0ca0137c(*(undefined4 *)(unaff_r5 + 0x38),unaff_r7 + 0x18);
              cVar1 = *(char *)(unaff_r9 + 0x1c);
            }
            else {
              if (cVar1 == '\x01') {
                func_0x0c98ef08(*(undefined4 *)(unaff_r5 + 0x38),unaff_r7 + 0x18);
              }
              cVar1 = *(char *)(unaff_r9 + 0x1c);
            }
            if ((cVar1 == '\x01') && (iVar5 = func_0x0c9b2f90(), iVar5 == 1)) {
              func_0x0c990060(*(undefined4 *)(unaff_r5 + 0x38));
            }
            return;
          }
          func_0x0c130d74(3,uRam0c9ccccc,uRam0c9cccc8,uRam0c9cccc4);
          return;
        }
      } while (*(int *)(*(int *)(unaff_r5 + 0x60) + unaff_r6 * 4) != unaff_r8);
      iVar5 = *(int *)(unaff_r5 + 100);
      *(undefined1 *)(iVar5 + unaff_r6 * 0xc) = unaff_r4;
      iVar5 = iVar5 + unaff_r6 * 0xc;
      *(undefined1 *)(iVar5 + 8) = unaff_r10;
      if (*(int *)(iVar5 + 4) != 0) {
        *(int *)(unaff_r7 + 8) = iVar5;
        func_0x0c13904c();
        iVar5 = *(int *)(unaff_r7 + 8);
        *(undefined4 *)(iVar5 + 4) = 0;
      }
      *(int *)(unaff_r7 + 8) = iVar5;
      *(undefined4 *)(unaff_r7 + 4) = unaff_r11;
      iVar5 = func_0x0ca00cdc();
      iVar5 = func_0x0c139020(iVar5 + 1);
      iVar3 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r7 + 8) = iVar5;
      *(int *)(iVar3 + 4) = iVar5;
      if (iVar5 != 0) break;
      func_0x0c130d74(3,uRam0c9cccd0,uRam0c9cccc8,uRam0c9cccc4);
      uVar4 = (uint)*(byte *)(unaff_r5 + 0x5c);
    }
    func_0x0ca00cdc();
    in_r3 = *(undefined4 *)(unaff_r7 + 8);
  } while( true );
}

