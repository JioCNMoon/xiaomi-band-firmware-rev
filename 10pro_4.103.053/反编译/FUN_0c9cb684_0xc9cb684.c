// FUN_0c9cb684 @ 0xc9cb684  (thumb)

void FUN_0c9cb684(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0cbbb2f8();
  iVar2 = func_0x0cbbaf18();
  if ((cRam2012050c == '\0') || (0x27fff < (uint)(iVar2 - iRam20120510))) {
    FUN_0c9cce2c();
    iRam20120510 = func_0x0cbbaf18();
    cRam2012050c = '\x01';
  }
  (*(code *)0x2a2e0b)(uVar1);
  return;
}


