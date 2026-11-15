// FUN_0c0838d0 @ 0xc0838d0  (FUN_0c3a2658)

undefined4 FUN_0c0838d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*param_1 + 8);
  if (pcVar2 != (code *)0x0) {
    uVar1 = (*pcVar2)(*param_1,param_1,param_2,param_3,param_4);
    return uVar1;
  }
  return 0;
}


