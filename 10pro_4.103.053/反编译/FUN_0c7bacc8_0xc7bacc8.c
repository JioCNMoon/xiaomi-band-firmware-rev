// FUN_0c7bacc8 @ 0xc7bacc8  (thumb)

void FUN_0c7bacc8(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = func_0x0c596998();
  if ((((iVar1 == 7) && (piVar2 = (int *)FUN_0c7b0cb0(), piVar2 != (int *)0x0)) && (*piVar2 != 0))
     && ((piVar2[5] == 0 && (iVar1 = func_0x0c595bb0(*(undefined4 *)(*piVar2 + 4)), iVar1 != 0)))) {
    FUN_0c909258();
    func_0x0c596248(iVar1,0x150,0x1e0);
    func_0x0c597290(iVar1,9,0,0);
    uVar3 = func_0x0c5965a8(iVar1);
    uVar4 = func_0x0c5965a8(iVar1);
    iVar5 = func_0x0c5965a8(iVar1);
    *(undefined4 *)(iVar5 + 0x18) = uVar3;
    func_0x0c596cf0(iVar5,2);
    func_0x0c595e50(iVar5,&UNK_0c7bbcc9,0,uVar4);
    *(undefined1 *)(piVar2 + 7) = 0;
    FUN_0c7bac08(uVar4,iVar5);
    piVar2[5] = iVar1;
    if (piVar2[6] != 0) {
      func_0x0c596470();
      (*(code *)0x1c064fed)(piVar2[6]);
      return;
    }
    iVar1 = func_0x0c596ed8(0xc7babe5,2000,0);
    piVar2[6] = iVar1;
  }
  return;
}


