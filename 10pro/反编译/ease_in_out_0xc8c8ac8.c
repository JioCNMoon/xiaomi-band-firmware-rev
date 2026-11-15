// ease_in_out @ 0xc8c8ac8  (FUN_0c3a2658)

void ease_in_out(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  func_0x0ca00748(param_2[5],*(undefined4 *)(param_1 + 0x14),param_3,param_4,param_4);
  if (param_3 != 0) {
    uVar1 = func_0x0ca00e20(*(undefined4 *)(param_3 + 0x14));
    func_0x0ca006e8(param_2[5],uVar1);
  }
  pcVar2 = *(code **)(*param_2 + 0xd8);
  if (pcVar2 == (code *)&UNK_0c987e4d) {
    pcVar2 = *(code **)(*param_2 + 0xfc);
    if (pcVar2 == (code *)&UNK_0c984551) {
      return;
    }
    (*pcVar2)(param_2,0x82,param_1);
    return;
  }
  (*pcVar2)(param_2,0x82,param_1);
  return;
}


