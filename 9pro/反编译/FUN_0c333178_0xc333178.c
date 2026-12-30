// FUN_0c333178 @ 0xc333178  (thumb)

int FUN_0c333178(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = *piRam200d5140;
  piVar4 = (int *)(iVar2 + 8);
  do {
    piVar3 = piVar4;
    if (piVar3 == (int *)(iVar2 + 0x28)) {
      return 0;
    }
    piVar4 = piVar3 + 1;
  } while (((*piVar3 == 0) || ((*(uint *)(*piVar3 + 8) & 0xff00) != param_2 * 0x100)) ||
          (iVar1 = FUN_0c31690c(param_1), iVar1 == 0));
  return *piVar3;
}


