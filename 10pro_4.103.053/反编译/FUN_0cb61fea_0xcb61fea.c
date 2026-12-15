// FUN_0cb61fea @ 0xcb61fea  (thumb)

int * FUN_0cb61fea(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  int iVar4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r7[4];
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r7[2];
  unaff_r7[1] = unaff_r7[1];
  *unaff_r7 = *unaff_r7;
  *(undefined1 *)((int)unaff_r7 + -1) = 3;
  piVar3 = piRam2014f51c;
  uVar1 = *unaff_r5;
  *(undefined2 *)(unaff_r7 + -1) = *(undefined2 *)(unaff_r5 + 1);
  *(undefined1 *)((int)unaff_r7 + -2) = 0;
  unaff_r7[-2] = uVar1;
  iVar4 = *(int *)(*piVar3 + 8);
  if (iVar4 != 0) {
    if (unaff_r4 == 0) {
      do {
        iVar2 = FUN_0cb7333c(iVar4 + 0x38,unaff_r7 + -2);
        if (iVar2 != 0) {
          for (piVar3 = *(int **)(*piRam2014f51c + 0x10); piVar3 != (int *)0x0;
              piVar3 = (int *)piVar3[-2]) {
            if ((iVar4 == piVar3[1]) && ((char)piVar3[3] == '\x01')) {
              return piVar3;
            }
          }
        }
        iVar4 = *(int *)(iVar4 + -8);
      } while (iVar4 != 0);
    }
    else {
      do {
        iVar2 = FUN_0cb7333c(iVar4 + 0x38,unaff_r7 + -2);
        if (iVar2 != 0) {
          for (piVar3 = *(int **)(*piRam2014f51c + 0x10); piVar3 != (int *)0x0;
              piVar3 = (int *)piVar3[-2]) {
            if (((unaff_r4 == *piVar3) && (piVar3[1] == iVar4)) && ((char)piVar3[3] == '\x01')) {
              return piVar3;
            }
          }
        }
        iVar4 = *(int *)(iVar4 + -8);
      } while (iVar4 != 0);
    }
  }
  return (int *)0x0;
}


