// check_cur_city_alert_info @ 0xc7a2258  (FUN_0c3a2658)

int check_cur_city_alert_info(int *param_1)

{
  uint uVar1;
  
  if (param_1 == (int *)0x0) {
    func_0x0c7a1978(3,0x2cc885e4,0x2cc8876c,300);
  }
  else if (*(char *)((int)param_1 + 0x13) < '\0') {
    func_0x0c7a1978(3,0x2cc8868c,0x2cc8876c,300);
  }
  else if ((*(code **)(*param_1 + 0x30) != (code *)&UNK_0c861939) &&
          (uVar1 = (**(code **)(*param_1 + 0x30))(), uVar1 < 2)) {
    return (int)(char)uVar1;
  }
  return -1;
}


