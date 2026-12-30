// FUN_0c260328 @ 0xc260328  (thumb)

void FUN_0c260328(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c071170(param_1 * 0x12 + 5);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    *(undefined1 *)(piVar1 + 1) = 0;
    if (param_1 != 0) {
      iVar2 = (int)piVar1 + 5;
      do {
        *(undefined1 *)(iVar2 + 5) = 0;
        *(undefined1 *)(iVar2 + 4) = 1;
        *(undefined1 *)(iVar2 + 6) = 0;
        *(undefined1 *)(iVar2 + 7) = 0;
        *(undefined1 *)(iVar2 + 8) = 0;
        *(undefined1 *)(iVar2 + 9) = 0;
        *(undefined1 *)(iVar2 + 10) = 0;
        *(undefined1 *)(iVar2 + 0xb) = 0;
        *(undefined1 *)(iVar2 + 0xc) = 0;
        *(undefined1 *)(iVar2 + 0xd) = 0;
        *(undefined1 *)(iVar2 + 0xe) = 0;
        *(undefined1 *)(iVar2 + 0xf) = 0;
        *(undefined1 *)(iVar2 + 0x10) = 0;
        *(undefined1 *)(iVar2 + 0x11) = 0;
        iVar2 = iVar2 + 0x12;
      } while (iVar2 != (int)piVar1 + (param_1 - 1U & 0xff) * 0x12 + 0x17);
    }
  }
  return;
}


