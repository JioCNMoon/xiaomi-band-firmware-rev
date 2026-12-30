// FUN_0c0af518 @ 0xc0af518  (thumb)

undefined4 FUN_0c0af518(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0xffff9f00;
  }
  else {
    func_0x0c4349c0(param_1,0,0x44);
    iVar1 = (**(code **)(*(int *)(param_2 + 0x18) + 0x20))();
    param_1[0xf] = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0xffff9e80;
    }
    else {
      *param_1 = param_2;
      if (*(char *)(param_2 + 1) == '\x02') {
        param_1[3] = (int)&UNK_0c12c545;
        param_1[4] = 0xc12c561;
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}


