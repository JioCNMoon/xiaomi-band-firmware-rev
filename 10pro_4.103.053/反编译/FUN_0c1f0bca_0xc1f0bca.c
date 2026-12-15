// FUN_0c1f0bca @ 0xc1f0bca  (thumb)

undefined4 FUN_0c1f0bca(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  
  uVar2 = FUN_0c1d9c60();
  FUN_0c34d95c(uVar2,*unaff_r4,*(undefined2 *)((int)unaff_r4 + 0x92));
  if (*(char *)(unaff_r4 + 0x46) == '\0') {
    cVar1 = *(char *)(unaff_r4 + 0x68);
  }
  else {
    uVar2 = FUN_0c1d9c60();
    FUN_0c34d95c(uVar2,*unaff_r4,*(undefined2 *)((int)unaff_r4 + 0x11a));
    cVar1 = *(char *)(unaff_r4 + 0x68);
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)(unaff_r4 + 0x8a);
  }
  else {
    uVar2 = FUN_0c1d9c60();
    FUN_0c34d95c(uVar2,*unaff_r4,*(undefined2 *)((int)unaff_r4 + 0x1a2));
    cVar1 = *(char *)(unaff_r4 + 0x8a);
  }
  if (cVar1 != '\0') {
    uVar2 = FUN_0c1d9c60();
    FUN_0c34d95c(uVar2,*unaff_r4,*(undefined2 *)((int)unaff_r4 + 0x22a));
  }
  uVar2 = FUN_0c1d9c60();
  FUN_0c34d8b8(uVar2,*unaff_r4);
  if (unaff_r4[0xad] != 0) {
    FUN_0c280a18();
    FUN_0c278508(unaff_r4[0xad],0xc1efded);
  }
  func_0x0c596e18(0x200fe798,0,0x2d8);
  return 0;
}


