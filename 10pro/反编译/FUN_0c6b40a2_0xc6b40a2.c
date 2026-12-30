// FUN_0c6b40a2 @ 0xc6b40a2  (thumb)

undefined4 FUN_0c6b40a2(uint param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_2 == (uint *)0x0) {
    uVar1 = 1;
  }
  else {
    *param_3 = param_1;
    param_2[*param_2 % 10 + 1] = param_1;
    uVar2 = FUN_0c6b3e94(param_2 + 1);
    *param_3 = uVar2;
    uVar1 = 0;
    uVar2 = *param_2 + 1;
    if (0xfffe < uVar2) {
      uVar2 = 0;
    }
    *param_2 = uVar2;
  }
  return uVar1;
}


