// FUN_0c9e2018 @ 0xc9e2018  (thumb)

void FUN_0c9e2018(uint param_1)

{
  undefined4 uVar1;
  
  if ((int)param_1 < 0xf) {
    uVar1 = 0xc9e12f1;
  }
  else {
    uVar1 = 0xc9e17e1;
  }
  *(undefined4 *)((param_1 & 0xffff) * 4 + 0x20076400) = uVar1;
  return;
}


