// FUN_0c3f0a68 @ 0xc3f0a68  (FUN_0c3a2658)

int FUN_0c3f0a68(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 uStack_b1;
  undefined1 auStack_b0 [156];
  
  iVar1 = func_0x0c3f0400();
  if (iVar1 != -1) {
    iVar1 = *(int *)(param_1 + 4);
    iVar3 = *(int *)(param_1 + 0x10);
    uStack_b1 = 0;
    if (((*(char *)(iVar1 + 8) == '\0') || (*(char *)(iVar1 + 0x20) == '\0')) ||
       (*(char *)(iVar1 + 2) == '\0')) {
      func_0x0c130d20(6,0x2cb83ca0,0x2cb83c4c,0x2cbbd290);
      uStack_b1 = 10;
    }
    else {
      func_0x0c3ec840(auStack_b0,iVar1 + 0xc);
      func_0x0c3ec99c(iVar3 + 0xa4,auStack_b0);
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar1 + 4);
      *(undefined1 *)(iVar3 + 0x150) = *(undefined1 *)(iVar1 + 1);
      uStack_b1 = func_0x0c3ed780(iVar3,iVar1 + 0x24);
    }
    piVar2 = (int *)func_0x0c3f04e0(7);
    func_0x0c130d20(6,0x2cb83cc8,0x2cb83c4c,0x2cbbd290,uStack_b1);
    piVar2[4] = iVar3;
    (**(code **)(*piVar2 + 0x18))(piVar2,&uStack_b1,0);
    (**(code **)(*piVar2 + 0x14))(piVar2);
    bdf(piVar2);
    iVar1 = 0;
  }
  return iVar1;
}


