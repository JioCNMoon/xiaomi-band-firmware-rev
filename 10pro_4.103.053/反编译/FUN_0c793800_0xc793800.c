// FUN_0c793800 @ 0xc793800  (thumb)

void FUN_0c793800(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde1280);
    uVar3 = 6;
  }
  else {
    uVar1 = FUN_0ca4803c(param_2);
    iVar2 = FUN_0c924c90(uVar1);
    if (iVar2 == 0) {
      uVar3 = 5;
    }
    else {
      uVar3 = 6;
    }
  }
  (*(code *)0x1c065829)(param_1 + 0x6c,uVar3);
  return;
}


