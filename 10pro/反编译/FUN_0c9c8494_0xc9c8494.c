// FUN_0c9c8494 @ 0xc9c8494  (thumb)

void FUN_0c9c8494(void)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  short *unaff_r8;
  int *unaff_r9;
  
  if ((((unaff_r6 != iRam200eb898) && (unaff_r6 != iRam200eb894)) && (unaff_r6 != iRam200eb88c)) &&
     (unaff_r6 != iRam200eb884)) {
    if ((unaff_r6 == 0x24) && (*(int *)(unaff_r5 + 0x34) == 0)) {
      FUN_0c98151c(*(undefined4 *)(unaff_r5 + 0x7c));
    }
    iVar2 = func_0x0ca00358(0x2cdbdb8c);
    if (iVar2 == 1) {
      if (unaff_r6 == iRam200eb8b8) {
        sVar1 = *unaff_r8;
        if (*(short *)(unaff_r5 + 0x50) != sVar1) {
          *(short *)(unaff_r5 + 0x50) = sVar1;
          if (sVar1 == 0x100) {
            func_0x0ca00540(*(undefined4 *)(unaff_r5 + 0x54),1);
            func_0x0ca000c0(*(undefined4 *)(unaff_r5 + 0x60),1);
          }
          else {
            func_0x0ca00540(*(undefined4 *)(unaff_r5 + 0x54),1);
            func_0x0ca00540(*(undefined4 *)(unaff_r5 + 0x60),1);
            if (*(int *)(unaff_r5 + 0x5c) != 0) {
              func_0x0ca01218();
              func_0x0ca00db8(*(undefined4 *)(unaff_r5 + 0x5c));
            }
            iVar2 = func_0x0ca004d0(*(undefined4 *)(unaff_r5 + 0x54),0xf);
            *(int *)(unaff_r5 + 0x5c) = iVar2;
            if (iVar2 != 0) {
              FUN_0c99fb40(*(undefined4 *)(unaff_r5 + 0x54),0xf,iVar2);
              func_0x0ca00230(*(undefined4 *)(unaff_r5 + 0x60),*(undefined4 *)(unaff_r5 + 0x5c));
              func_0x0ca00968(*(undefined4 *)(unaff_r5 + 0x60),*(undefined2 *)(unaff_r5 + 0x50));
              func_0x0ca000e8(*(undefined4 *)(unaff_r5 + 0x60),1,0);
              func_0x0ca000c0(*(undefined4 *)(unaff_r5 + 0x54),1);
              func_0x0ca00540(*(undefined4 *)(unaff_r5 + 0x60),1);
            }
          }
        }
      }
      else if (unaff_r6 == *unaff_r9) {
        psVar3 = unaff_r8;
        if (unaff_r8 != (short *)0x0) {
          psVar3 = (short *)0x1;
        }
        *(char *)(unaff_r5 + 0x52) = (char)psVar3;
        if (*(int *)(unaff_r5 + 0x34) == 0) {
          if (*unaff_r4 == unaff_r4[1]) {
            if (unaff_r8 == (short *)0x0) {
              FUN_0c9f310c(*(undefined4 *)(unaff_r5 + 0x78));
            }
            else {
              FUN_0c9f311c();
            }
          }
        }
      }
    }
  }
  return;
}


