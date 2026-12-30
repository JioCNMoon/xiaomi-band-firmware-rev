// FUN_0c2f20fc @ 0xc2f20fc  (thumb)

void FUN_0c2f20fc(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (*(code **)(param_1 + 0x8c) != (code *)0x0) {
    if (param_2 != 0) {
      param_2 = 1;
    }
    uVar1 = param_3 & 1 | param_2 << 3;
    if ((int)(param_3 << 0x1e) < 0) {
      uVar1 = uVar1 | 2;
    }
    if ((int)(param_3 << 0x1d) < 0) {
      uVar1 = uVar1 | 4;
    }
    (**(code **)(param_1 + 0x8c))
              (param_1,uVar1,*(undefined4 *)(param_1 + 0x90),param_3 << 0x1d,param_4);
  }
  return;
}


