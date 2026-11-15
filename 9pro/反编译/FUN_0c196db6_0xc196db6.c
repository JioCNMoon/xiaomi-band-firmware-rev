//  @ 0xc196db6  (thumb)

void FUN_0c196db6(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_r3;
  int unaff_r4;
  
  if (*(char *)(in_r3 + 8) != '\0') {
    iVar1 = func_0x0c2ff490(unaff_r4 + 0x40c);
    if (iVar1 == 0) {
      func_0x0c06b0e8(6,0x2c673fe1,0x2c670e35,0x2c674d59);
    }
    else {
      func_0x0c064120();
      puVar2 = (undefined4 *)func_0x0c064120();
      func_0x0c068494(*puVar2);
      func_0x0c06b0e8(3,0x2c673fb4,0x2c670e35,0x2c674d59);
    }
  }
  func_0x0c0e5ad0();
  return;
}


