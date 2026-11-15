// pressure_measure_disable @ 0xc198a50  (thumb)

void pressure_measure_disable(undefined1 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 == 0) {
    uVar1 = 6;
    uVar2 = 0x2c674cfd;
  }
  else {
    uVar1 = 3;
    uVar2 = 0x2c674d10;
  }
  func_0x0c06b0e8(uVar1,uVar2,0x2c674cc0,*param_1);
  if ((*(char *)(param_3 + 0x138) != '\0') &&
     (*(uint *)(param_3 + 0x48) < *(uint *)(param_3 + 0x1c))) {
    uStack_20 = 1;
    uStack_1c = 0;
    func_0x0c2ff0fc(*(undefined4 *)(param_3 + 0x68),&uStack_20,8);
  }
  if ((*(char *)(param_3 + 0x139) != '\0') &&
     (*(uint *)(param_3 + 0x4c) < *(uint *)(param_3 + 0x28))) {
    uStack_18 = 1;
    uStack_14 = 0;
    func_0x0c2ff0fc(*(undefined4 *)(param_3 + 0x6c),&uStack_18);
  }
  return;
}


