// FUN_0c788d3e @ 0xc788d3e  (thumb)

void FUN_0c788d3e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  lVar3 = FUN_0c76ba24(0);
  if (lVar3 == 4) {
    FUN_0ca4ef40(6,0,0x2cc941d8,0x2cc93848,0x2cddf59c);
  }
  else {
    if (lVar3 != 8) {
      FUN_0c76ba24(8);
      if ((*(char *)(param_1 + 0x34c) == '\0') || (iVar1 = FUN_0c7785ec(), iVar1 != 0)) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      (*(code *)0x1c065829)(param_1 + 0x350,uVar2);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc941f4,0x2cc93848,0x2cddf59c);
  }
  return;
}


