//  @ 0xc1b465c  (thumb)

void FUN_0c1b465c(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  func_0x0c4bc154();
  if (cRam200bedc2 == '\0') {
    func_0x0c190418(param_1 + 0x28);
    func_0x0c190418(param_1 + 0x48);
    func_0x0c190418(param_1 + 0x58);
    func_0x0c190418(param_1 + 0x38);
    cVar1 = cRam200be441;
    *(char *)(param_1 + 0xd) = cRam200be441;
    if (cVar1 == '\0') {
      func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
      func_0x0c18795c(param_1,0x2c5ebb84,0x19,400000,1);
      func_0x0c18795c(param_1,0x2c5ebb84,0x19,400000,2);
      func_0x0c18795c(param_1,0x2c5ebb84,0x19,400000,0);
    }
    uVar3 = draw_today_report_point();
    uVar2 = 0x2c74bc8b;
    if (param_2 != 1) {
      uVar2 = 0x2c7083ac;
    }
    func_0x0c19a874(param_1,1,0x2c67b6a1,0x2c644489,uVar3,0x2c644489,uVar2);
    *(undefined4 *)(param_1 + 0x20) = 0;
    uRam200bedb8 = 0;
    uRam200bee08 = 0;
    uRam200bedfc = 0;
    uRam200bef48 = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  return;
}


