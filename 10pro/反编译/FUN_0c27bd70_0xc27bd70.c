// FUN_0c27bd70 @ 0xc27bd70  (FUN_0c3a2658)

undefined4 FUN_0c27bd70(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  undefined8 uStack_20;
  
  uStack_20 = 0;
  if ((param_2[2] != 0) &&
     (iVar1 = func_0x0c241658(*(undefined4 *)(param_3 + 0x10),param_2[2],&uStack_20), iVar1 == 0)) {
    if (param_5 != '\0') {
      func_0x0c254ea8(param_1,0x2cb4cb48,*param_2);
    }
    func_0x0c254ea8(param_1,0x2cb4278c,(undefined4)uStack_20,uStack_20._4_4_);
    return 1;
  }
  if (param_5 == '\0') {
    return 1;
  }
  func_0x0c254ea8(param_1,0x2cb4cb5c,*param_2);
  return 1;
}


