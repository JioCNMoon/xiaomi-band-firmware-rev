// FUN_0c8c8b20 @ 0xc8c8b20  (FUN_0c3a2658)

void FUN_0c8c8b20(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  func_0x0ca00748(param_2[5],*(undefined4 *)(param_1 + 0x14),param_3,param_4,param_4);
  if (param_3 == 0) {
    func_0x0ca006e8(param_2[5],0);
    iVar1 = *param_2;
    pcVar2 = *(code **)(iVar1 + 0xd8);
  }
  else {
    iVar1 = func_0x0ca00e20(*(undefined4 *)(param_3 + 0x14));
    func_0x0ca006e8(param_2[5],iVar1 + 1);
    iVar1 = *param_2;
    pcVar2 = *(code **)(iVar1 + 0xd8);
  }
  if (pcVar2 == (code *)&UNK_0c987e4d) {
    if (*(code **)(iVar1 + 0xfc) != (code *)&UNK_0c984551) {
      (**(code **)(iVar1 + 0xfc))(param_2,0x82,param_1);
      return;
    }
    return;
  }
  (*pcVar2)(param_2,0x82,param_1);
  return;
}


