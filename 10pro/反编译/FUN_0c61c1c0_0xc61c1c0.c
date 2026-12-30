// FUN_0c61c1c0 @ 0xc61c1c0  (thumb)

void FUN_0c61c1c0(void)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 *unaff_r4;
  int unaff_r6;
  undefined1 *puVar3;
  
  puVar3 = unaff_r4;
  FUN_0c619a44();
  cVar2 = (char)puVar3;
  FUN_0c61865c();
  uVar1 = FUN_0c60db1c();
  *(undefined4 *)(unaff_r4 + 0x10) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0x14) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 8) = uVar1;
  *unaff_r4 = 0x12;
  FUN_0c611170();
  *(char *)(unaff_r6 + 0x34) = cVar2 + '\x01';
  return;
}


