// dnd_rule_sleep_set_enable @ 0xc429704  (FUN_0c3a2658)

void dnd_rule_sleep_set_enable(undefined4 param_1,int param_2,int *param_3)

{
  undefined8 uVar1;
  
  func_0x0c130d20(6,0x2cb93a24,0x2cb9406c,0x2cd1ddb0);
  if (param_2 == 0) {
    func_0x0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1ddb0,0x2cbcd084);
    uVar1 = CONCAT44(uRam2010eb8c,uRam2010eb88);
  }
  else {
    uRam2010ed31 = 1;
    uRam2010ed30 = 0;
    if (param_3 != (int *)0x0) {
      param_3 = (int *)*param_3;
    }
    iRam2010ed2c = (int)param_3;
    iRam2010ed48 = param_2;
    uRam2010ed24 = func_0x0c3fb858();
    func_0x0c429590();
    func_0x0c141fe0(1,0x2010eb78);
    uVar1 = func_0x0c131664(0);
  }
  uRam2010eb8c = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam2010eb88 = (undefined4)uVar1;
  return;
}


