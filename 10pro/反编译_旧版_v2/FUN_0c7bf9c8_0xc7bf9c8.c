// FUN_0c7bf9c8 @ 0xc7bf9c8  (FUN_0c3a2658)

void FUN_0c7bf9c8(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  func_0x0c7bf6dc(1,0x2cc8fa48,0x2cc8fa3c,0x84,(char)param_4[1],param_2,param_3);
  if (param_1 < 0) {
    func_0x0c7a20a0(*param_4,param_4[3],0x2cc171b4,0xca);
    uVar3 = 0x2cc171b4;
    iVar2 = *param_4;
    iVar4 = param_4[4];
  }
  else {
    if (param_3 == 0) {
      param_3 = 0x2cc0b188;
    }
    else if ((char)param_4[1] == '\0') {
      puVar1 = (undefined4 *)func_0x0c7d33b8();
      iVar2 = func_0x0c4c85b0(param_3);
      uVar3 = state_changed_cb(iVar2 + 1,0x36);
      func_0x0c4c7f10(uVar3,param_3);
      *puVar1 = uVar3;
      func_0x0c7a20a0(*param_4,param_4[2],puVar1);
      func_0x0c7a1cc4(puVar1);
      uVar3 = 0x2cc0b188;
      iVar2 = *param_4;
      iVar4 = param_4[4];
      goto LAB_0c7bfa2a;
    }
    func_0x0c7a20a0(*param_4,param_4[2],param_3);
    uVar3 = 0x2cc0b188;
    iVar2 = *param_4;
    iVar4 = param_4[4];
  }
LAB_0c7bfa2a:
  func_0x0c7a20a0(iVar2,iVar4,uVar3);
  get_weather_data_by_wcn(*param_4,param_4[4]);
  get_weather_data_by_wcn(*param_4,param_4[2]);
  get_weather_data_by_wcn(*param_4,param_4[3]);
  if (*param_4 != 0) {
    func_0x0c7a28f4();
  }
  if (param_4[5] != 0) {
    func_0x0c138ff8();
  }
  if (param_4[6] != 0) {
    func_0x0c138ff8();
  }
  if (param_4[7] != 0) {
    func_0x0c138ff8();
  }
  if (param_4[8] != 0) {
    func_0x0c138ff8();
  }
  if (param_4[9] != 0) {
    func_0x0c138ff8();
  }
  func_0x0c138ff8(param_4);
  return;
}


