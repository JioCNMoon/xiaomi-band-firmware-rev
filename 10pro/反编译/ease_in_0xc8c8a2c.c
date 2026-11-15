// ease_in @ 0xc8c8a2c  (FUN_0c3a2658)

void ease_in(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  func_0x0ca00748(param_2[5],*(undefined4 *)(param_1 + 0x14),param_3,param_4,param_4);
  pcVar1 = *(code **)(*param_2 + 0xd8);
  if (pcVar1 != (code *)&UNK_0c987e4d) {
    (*pcVar1)(param_2,0x81,param_1);
    return;
  }
  pcVar1 = *(code **)(*param_2 + 0xfc);
  if (pcVar1 == (code *)&UNK_0c984551) {
    return;
  }
  (*pcVar1)(param_2,0x81,param_1);
  return;
}


