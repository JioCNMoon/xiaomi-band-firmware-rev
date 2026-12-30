// FUN_0c2a5c36 @ 0xc2a5c36  (thumb)

undefined4 FUN_0c2a5c36(int param_1,uint param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *param_3;
  for (uVar3 = uVar2; (uVar3 < param_2 && (*(char *)(param_1 + uVar3) != '\0')); uVar3 = uVar3 + 1)
  {
  }
  if (uVar2 == uVar3) {
    uVar1 = 0;
    uVar3 = uVar2;
  }
  else {
    uVar1 = FUN_0c06756c(param_1 + uVar2);
  }
  *param_3 = uVar3 + 1;
  return uVar1;
}


