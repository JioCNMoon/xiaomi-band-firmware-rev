/* ld @ 0xc1ae4e0 */

int ld(void)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  
code_r0x0c1ae4e0:
  unaff_r11 = unaff_r11 + 1;
  unaff_r10 = unaff_r10 - in_r3;
  unaff_r5 = unaff_r5 + in_r3;
LAB_0c1ae490:
  do {
    if (unaff_r10 < 2) goto code_r0x0c1ae496;
    func_0x0c196b60(unaff_r7 + 0xc);
    iVar1 = func_0x0c196b74(unaff_r7 + 0xc,uRam0c1ae524,uRam0c1ae528,unaff_r5);
    if (iVar1 != 0) break;
    unaff_r10 = unaff_r10 - *(int *)(unaff_r7 + 8);
    unaff_r5 = unaff_r5 + *(int *)(unaff_r7 + 8);
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      func_0x0c197074(unaff_r7 + 0xc,0,*(undefined4 *)(unaff_r7 + 0x10));
      iVar1 = -0x2800;
    }
    else {
      iVar1 = func_0x0c1ae354(*(undefined4 *)(unaff_r7 + 4),*(int *)(unaff_r7 + 0xc),
                              *(undefined4 *)(unaff_r7 + 0x10),1);
      func_0x0c197074(unaff_r7 + 0xc);
      if (iVar1 == 0) {
        unaff_r4 = 1;
        goto LAB_0c1ae490;
      }
      if (iVar1 == -0x2880) {
        return -0x2880;
      }
    }
    if (unaff_r9 == 0) {
      unaff_r9 = iVar1;
    }
    unaff_r11 = unaff_r11 + 1;
  } while( true );
  if (iVar1 == -0x1480) {
    return -0x1480;
  }
  if (iVar1 == -0x1080) {
code_r0x0c1ae496:
    if (unaff_r4 == 0) {
      if (unaff_r9 == 0) {
        unaff_r9 = iRam0c1ae52c;
      }
      return unaff_r9;
    }
    return unaff_r11;
  }
  func_0x0c197074(unaff_r7 + 0xc);
  in_r3 = *(int *)(unaff_r7 + 8);
  if (unaff_r9 == 0) {
    unaff_r9 = iVar1;
  }
  goto code_r0x0c1ae4e0;
}

