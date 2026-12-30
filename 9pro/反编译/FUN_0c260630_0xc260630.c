// FUN_0c260630 @ 0xc260630  (thumb)

int FUN_0c260630(code *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0x200a8240;
  do {
    iVar1 = (*param_1)(iVar2,param_2);
    if (iVar1 != 0) {
      return iVar2;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x40;
  } while (iVar3 != 5);
  return 0;
}


