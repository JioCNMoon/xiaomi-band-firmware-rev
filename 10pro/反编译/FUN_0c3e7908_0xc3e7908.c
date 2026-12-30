// FUN_0c3e7908 @ 0xc3e7908  (thumb)

void FUN_0c3e7908(void)

{
  int *unaff_r4;
  int iVar1;
  int unaff_r7;
  
  FUN_0c130d20(3,0x2cb8050c,0x2cb8044c);
  iVar1 = *unaff_r4;
  *(undefined2 *)(iVar1 + 0x30) = 199;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  FUN_0c141fe0(0,unaff_r7 + 0x10);
  LE_Set_Resolvable_Private_Address_Timeout(iVar1,0,0x2cb80524);
  if ((*(char *)(unaff_r7 + 0x20) == '\n') && (0 < *(int *)(*unaff_r4 + 0x24))) {
    FUN_0c2297a0(*(int *)(*unaff_r4 + 0x24),unaff_r7 + 0x20,uRam2cd11300);
    *(undefined1 *)(*unaff_r4 + 0x17c3) = 1;
  }
  FUN_0c3e75bc();
  return;
}


