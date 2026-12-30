// FUN_0c5621c8 @ 0xc5621c8  (thumb)

void FUN_0c5621c8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 0x24) {
    iVar1 = func_0x0c4c79e0(param_1);
    iVar2 = func_0x0c4c8310(param_1);
    if ((iVar1 == 0) || (iVar2 == 0)) {
      FUN_0c130d20(3,0x2cbd7d38,0x2cbde740,0x2cd3708c,iVar1,iVar2);
      return;
    }
    for (piVar3 = (int *)func_0x0c4c9050(0x2011ce50); piVar3 != (int *)0x0;
        piVar3 = (int *)func_0x0c4c8810(0x2011ce50,piVar3)) {
      if ((*piVar3 != 0) && (iVar1 == *piVar3)) {
        func_0x0c4c9570(iVar1,&UNK_0c6221c9);
        func_0x0c4c9570(iVar1,iVar2);
        func_0x0c4c7e88(0x2011ce50,piVar3);
        func_0x0c4c7aa8(piVar3);
        return;
      }
    }
  }
  return;
}


