// FUN_0c6557fc @ 0xc6557fc  (thumb)

void FUN_0c6557fc(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
    if (cRam20126f0b == '\0') {
      uRam20126f13 = 1;
    }
    else {
      uRam20126f0f = 1;
    }
  }
  else {
    uVar1 = 0xff;
  }
  *(undefined2 *)(param_1 + 1) = uVar1;
  uRam20126f11 = 0;
  cRam20126f0b = 0;
  FUN_0c65616c(*param_1);
  return;
}


