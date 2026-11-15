/* SCREEN_UNLOAD_START @ 0xc2f0fca */

char SCREEN_UNLOAD_START(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r5;
  int *unaff_r7;
  int unaff_r10;
  
  iVar2 = unaff_r10 + *unaff_r7;
  *(undefined4 *)(unaff_r10 + *unaff_r7) = *(undefined4 *)(unaff_r5 + 0xc);
  uVar3 = *(undefined4 *)(unaff_r5 + 0x1c);
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(unaff_r5 + 0x10);
  uVar4 = *(undefined4 *)(unaff_r5 + 0x14);
  *(undefined4 *)(iVar2 + 0x10) = uVar3;
  *(undefined4 *)(iVar2 + 8) = uVar4;
  uVar3 = *(undefined4 *)(unaff_r5 + 0x24);
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(unaff_r5 + 0x18);
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(unaff_r5 + 0x20);
  func_0x0c4c8e04(iVar2 + 0x18,uVar3);
  cVar1 = func_0x0c2ec4d0();
  if (cVar1 == '\0') {
    cVar1 = (char)unaff_r7[6];
  }
  return cVar1;
}

