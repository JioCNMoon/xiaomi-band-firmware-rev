// FUN_0c4d3190 @ 0xc4d3190  (thumb)

undefined4 FUN_0c4d3190(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  
  if (*(int *)(unaff_r4 + 0x48) == 0x200007d1) {
    iVar2 = 0x86;
  }
  else {
    iVar2 = *(int *)(unaff_r4 + 0x48) + 0x86;
  }
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c9490();
  FUN_0c3ff898(uVar1,0x2010cf28,0xff,0);
  func_0x0c4c8420(uVar1,0x17c);
  func_0x0c4c9188(uVar1,2,0,iVar2);
  return uVar1;
}


