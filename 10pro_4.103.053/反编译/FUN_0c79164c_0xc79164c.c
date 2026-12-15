// FUN_0c79164c @ 0xc79164c  (thumb)

void FUN_0c79164c(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde0e74);
  }
  else if (*(int *)(param_2 + 0x50) == 0) {
    FUN_0ca4ef40(3,0,0x2cc954ec,0x2cc946f0,0x2cde0e58);
  }
  else {
    cVar1 = *(char *)(param_2 + 0x28c);
    iVar2 = FUN_0c77861c(*(undefined4 *)(*(int *)(param_2 + 0x50) + 8));
    if ((iVar2 != 0) && (cVar1 != '\0')) {
      bVar4 = true;
      goto SUB_0c596508;
    }
    iVar2 = FUN_0c77857c(*(undefined4 *)(*(int *)(param_2 + 0x50) + 8));
    iVar3 = FUN_0c778650(*(undefined4 *)(*(int *)(param_2 + 0x50) + 8));
    if ((iVar2 != 0) || (iVar3 != 0)) {
      bVar4 = 1 < *(byte *)(param_2 + 0x28c);
      goto SUB_0c596508;
    }
  }
  bVar4 = false;
SUB_0c596508:
  (*(code *)0x1c065829)(param_1 + 0xa8,bVar4);
  return;
}


