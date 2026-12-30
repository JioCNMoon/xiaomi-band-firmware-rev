// FUN_0c71e144 @ 0xc71e144  (thumb)

int FUN_0c71e144(void)

{
  int iVar1;
  undefined2 uStack_a;
  
  uStack_a = 0x188;
  iVar1 = FUN_0c641f2c(0x2cc22260,0x201394d8,&uStack_a);
  if (iVar1 == 0) {
    FUN_0c71dadc();
    return 0;
  }
  func_0x0c4c8980(0x201394d8,0,uStack_a);
  FUN_0c71dadc();
  return iVar1;
}


