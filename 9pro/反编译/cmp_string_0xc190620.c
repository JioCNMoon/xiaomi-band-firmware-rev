// cmp_string @ 0xc190620  (thumb)

void cmp_string(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  func_0x0c06b0e8(6,0x2c673149,0x2c670e35,0x2c6730f8,uRam200be44e,*(undefined1 *)(param_1 + 0x2c),
                  param_2);
  bVar1 = *(byte *)(param_1 + 0x2c);
  *(char *)(param_1 + 0x2c) = (char)param_2;
  if ((bVar1 & 4) == 0) {
    if (param_2 << 0x1d < 0) {
      uVar2 = FUN_0c1879d0(param_1,0x2c674c88,bVar1 & 4,3);
      *(undefined4 *)(param_1 + 0x28) = uVar2;
      add_section(param_1,0x4208);
    }
    if ((bVar1 == 0) && (*(char *)(param_1 + 0x2c) != '\0')) {
      FUN_0c18795c(param_1,0x2c674c90,0,0,0);
    }
  }
  return;
}


