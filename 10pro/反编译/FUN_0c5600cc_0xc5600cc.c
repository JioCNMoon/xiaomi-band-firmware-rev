// FUN_0c5600cc @ 0xc5600cc  (thumb)

void FUN_0c5600cc(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0c55d2bc();
  if (iVar2 == 0) {
    return;
  }
  func_0x0c4c91b0(param_1,1);
  FUN_0c130d20(6,0x2cbd7174,0x2cbd7148,0x2cd36ea0,param_2);
  if (param_2 < 1) {
    cVar1 = *(char *)(iVar2 + param_2 * 2 + 0x1d6);
    if (cVar1 == '\x01') {
      uVar3 = 0x2cbd718c;
    }
    else if (cVar1 == '\x02') {
      uVar3 = 0x2cbd719c;
    }
    else {
      if (cVar1 != '\x03') goto LAB_0c56010c;
      uVar3 = 0x2cbd71a8;
    }
    uVar3 = FUN_0c125c38(uVar3);
    FUN_0c988688(param_1,0x2cb417c4,uVar3);
  }
  else {
LAB_0c56010c:
    func_0x0c4c8960(param_1,1);
  }
  iVar2 = FUN_0c3ff4a4();
  if (iVar2 != 0) {
    func_0x0c4c8960(param_1,1);
  }
  return;
}


