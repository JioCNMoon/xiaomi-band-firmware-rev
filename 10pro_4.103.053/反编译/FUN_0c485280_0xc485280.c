// FUN_0c485280 @ 0xc485280  (thumb)

void FUN_0c485280(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c4abc94(param_2);
  if (*(char *)(param_1 + 0xbc) == '\0') {
    uVar2 = 0xc;
    uVar3 = 0;
  }
  else {
    uVar2 = 0xf;
    uVar3 = 3;
  }
  if (iVar1 == 0) {
    uVar2 = uVar3;
  }
  *(char *)(param_1 + 0xbd) = (char)iVar1;
  (*(code *)0x1c02d331)(*(undefined4 *)(param_1 + 8),uVar2,uVar3,param_4);
  return;
}


