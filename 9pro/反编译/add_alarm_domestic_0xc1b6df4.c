// add_alarm_domestic @ 0xc1b6df4  (thumb)

void add_alarm_domestic(int param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  uVar1 = uRam200bef58;
  uVar2 = uRam200bef38;
  if ((iRam200bef84 == 0) || (*(char *)(iRam200bef84 + 0x19) == '\0')) goto LAB_0c1b6f30;
  uVar5 = *param_2;
  if (param_1 == 0) {
    func_0x0c06b0e8(7,0x2c67bdb2,0x2c67b09f);
    uRam200bef60 = 0x500;
    goto code_r0x0c1b6e28;
  }
  switch(param_1) {
  case 1:
    func_0x0c06b0e8(7,0x2c67bdc3,0x2c67b09f);
    uRam200bef60 = 0x600;
    goto code_r0x0c1b6e28;
  case 2:
  case 4:
    func_0x0c06b0e8(6,0x2c67bde3,0x2c67b09f);
    cRam200bee01 = '\x01';
    uRam200bef60 = 0x800;
    uRam200bef58 = func_0x0c18c804();
    if (param_1 == 2) {
      piVar4 = (int *)0x200bef74;
      uRam200bef38 = CONCAT44(uRam200bef38._4_4_,(undefined4)uRam200bef38);
    }
    else {
      piVar4 = (int *)0x200bef78;
    }
    break;
  case 3:
    func_0x0c06b0e8(6,0x2c67bdf2,0x2c67b09f);
    cRam200bee01 = '\x01';
    uRam200bef60 = 0x900;
    uRam200bef58 = func_0x0c18c804();
    piVar4 = (int *)0x200bef70;
    break;
  case 5:
    uVar3 = func_0x0c412970(uVar5);
    bRam200bedc3 = (byte)uVar3;
    func_0x0c06b0e8(6,0x2c67be01,0x2c67b09f,uVar3);
    func_0x0c40abb0(&uStack_28,uVar5);
    param_2[1] = uStack_28;
    param_2[2] = uStack_24;
    param_2[3] = uStack_20;
    *(undefined1 *)(param_2 + 4) = uStack_1c;
    uRam200bef60 = (ushort)bRam200bedc3;
    uRam200bef58 = func_0x0c18c804();
    uRam200bef40 = uRam200bef60;
    cRam200bee01 = '\x01';
    piVar4 = (int *)0x200bef50;
    uRam200bef38 = uRam200bef58;
    break;
  case 6:
    func_0x0c06b0e8(7,0x2c67bdd4,0x2c67b09f);
    uRam200bef60 = 0x700;
code_r0x0c1b6e28:
    uRam200bef58 = func_0x0c18c804();
    goto code_r0x0c1b6e32;
  default:
    func_0x0c06b0e8(3,0x2c67be0f,0x2c67b09f,param_1);
    uVar2 = CONCAT44(uRam200bef38._4_4_,(undefined4)uRam200bef38);
    uVar1 = CONCAT44(uRam200bef58._4_4_,(undefined4)uRam200bef58);
    goto LAB_0c1b6f30;
  }
  *piVar4 = *piVar4 + 1;
code_r0x0c1b6e32:
  func_0x0c44ce30(0x200bef58);
  uVar1 = uRam200bef58;
  uVar2 = uRam200bef38;
  if (cRam200bee01 != '\0') {
    FUN_0c1b2f3c(iRam200bef84);
    uVar1 = uRam200bef58;
    uVar2 = uRam200bef38;
  }
LAB_0c1b6f30:
  uRam200bef38._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam200bef38._0_4_ = (undefined4)uVar2;
  uRam200bef58._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200bef58._0_4_ = (undefined4)uVar1;
  return;
}


