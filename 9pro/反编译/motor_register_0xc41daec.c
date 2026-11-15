// motor_register @ 0xc41daec  (thumb)

int motor_register(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 3) {
    iVar1 = FUN_0c417d3a(param_2[1],param_2[2]);
LAB_0c41dafe:
    iVar3 = -iVar1;
    if (iVar1 < 0) {
      uVar2 = func_0x0c068494(iVar3);
      func_0x0c06a09c(0x2c76a70d,uVar2);
      return iVar3;
    }
  }
  else {
    if (param_1 == 2) {
      uVar2 = param_2[1];
      iVar1 = func_0x0c066608(uVar2,0x2c5e7d59,3);
      if (iVar1 != 0) {
        iVar1 = FUN_0c41d6f0(uVar2);
        goto LAB_0c41dafe;
      }
    }
    func_0x0c06a09c(0x2c76a6f4,*param_2);
    iVar3 = 0;
  }
  widget_read_data();
  return iVar3;
}


