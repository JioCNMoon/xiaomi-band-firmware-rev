// check_launcher_hidden @ 0xc5f5a94  (FUN_0c3a2658)

undefined4 check_launcher_hidden(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = func_0x0c31bcfc();
  uVar2 = func_0x0c67ddfc(uVar1);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  func_0x0c5ed29c(0x2cbff578,uVar1,(int)uVar2,uVar1);
  return 1;
}


