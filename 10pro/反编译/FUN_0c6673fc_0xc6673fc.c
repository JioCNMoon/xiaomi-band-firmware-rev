// FUN_0c6673fc @ 0xc6673fc  (thumb)

void FUN_0c6673fc(void)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  FUN_0c669a6c();
  bVar4 = *(byte *)(unaff_r4 + 2);
  if (bVar4 < 2) {
    bVar3 = 1;
  }
  else if (((*(char *)(unaff_r4 + 0x33a) == '\x01') || (*(char *)(unaff_r4 + 0x338) != '\0')) ||
          (*(short *)(unaff_r4 + 0x336) == 0x410)) {
    if (bVar4 == 2) goto LAB_0c6673c2;
LAB_0c66728a:
    if (((*(char *)(unaff_r4 + 0x354) != '\x01') && (*(char *)(unaff_r4 + 0x352) == '\0')) &&
       (*(short *)(unaff_r4 + 0x350) != 0x410)) {
      iVar2 = FUN_0c669950((char)*(short *)(unaff_r4 + 0x350));
      if (iVar2 == 0) {
        bVar4 = *(byte *)(unaff_r4 + 0x308);
        cVar1 = *(char *)(unaff_r4 + 0x350);
        if (*(uint *)(unaff_r4 + 0x314) < (uint)bVar4) {
          *(undefined1 *)(unaff_r4 + 0x308) = 0;
          FUN_0c669a6c(1);
        }
        else {
          *unaff_r7 = 0x1030320;
          *(undefined1 *)(unaff_r7 + 1) = 0xa0;
          if (cVar1 == -0x40) {
            *(undefined1 *)((int)unaff_r7 + 5) = 0xeb;
          }
          else {
            if (cVar1 != '\x01') goto LAB_0c6673da;
            *(undefined1 *)(unaff_r4 + 0x80) = 0;
            *(undefined1 *)((int)unaff_r7 + 5) = 0x14;
          }
          *(byte *)(unaff_r4 + 0x308) = bVar4 + 1;
          iVar2 = FUN_0c669944(6);
          if (iVar2 == 0) {
            bVar3 = 2;
            goto LAB_0c66730a;
          }
        }
      }
LAB_0c6673da:
      bVar4 = *(byte *)(unaff_r4 + 2);
    }
    bVar3 = 3;
  }
  else {
    iVar2 = FUN_0c669950((char)*(short *)(unaff_r4 + 0x336));
    if (iVar2 != 0) {
LAB_0c6673ea:
      bVar4 = *(byte *)(unaff_r4 + 2);
LAB_0c6673ec:
      if (bVar4 < 3) {
        bVar3 = 2;
        goto LAB_0c66729c;
      }
      goto LAB_0c66728a;
    }
    bVar4 = *(byte *)(unaff_r4 + 0x308);
    cVar1 = *(char *)(unaff_r4 + 0x336);
    if (*(uint *)(unaff_r4 + 0x314) < (uint)bVar4) {
      *(undefined1 *)(unaff_r4 + 0x308) = 0;
      FUN_0c669a6c(1);
      bVar4 = *(byte *)(unaff_r4 + 2);
      goto LAB_0c6673ec;
    }
    *unaff_r7 = 0x1030320;
    *(undefined1 *)(unaff_r7 + 1) = 0xa0;
    if (cVar1 == -0x40) {
      *(undefined1 *)((int)unaff_r7 + 5) = 0xeb;
    }
    else {
      if (cVar1 != '\x01') goto LAB_0c6673ea;
      *(undefined1 *)(unaff_r4 + 0x80) = 0;
      *(undefined1 *)((int)unaff_r7 + 5) = 0x14;
    }
    *(byte *)(unaff_r4 + 0x308) = bVar4 + 1;
    iVar2 = FUN_0c669944(6);
    if (iVar2 != 0) goto LAB_0c6673ea;
    bVar3 = 1;
LAB_0c66730a:
    bVar4 = *(byte *)(unaff_r4 + 2);
  }
LAB_0c66729c:
  if (bVar3 != bVar4) {
    return;
  }
LAB_0c6673c2:
  FUN_0c66700c(7);
  return;
}


