// FUN_0c7b4b70 @ 0xc7b4b70  (thumb)

/* WARNING: Possible PIC construction at 0x0c7b4be2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7b4be6) */

void FUN_0c7b4b70(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = func_0x0c5976f0();
  iVar2 = func_0x0c597408(param_1);
  if (((iVar1 != 0) && (iVar2 != 0)) && (iVar3 = func_0x0c597298(iVar1), iVar3 != 0)) {
    iVar4 = func_0x0c596de8(iVar2);
    iVar5 = func_0x0c596de8(iVar1);
    func_0x0c596fa0(iVar1);
    func_0x0c596fa0(iVar2);
    iVar2 = func_0x0c596890(iVar3);
    (*(code *)0x1c02afdd)(iVar1,1,(iVar2 / 2 - iVar5 / 2) + (-4 - iVar4) / 2,0);
    return;
  }
  return;
}


