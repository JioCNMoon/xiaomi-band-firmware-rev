// FUN_0c60fd30 @ 0xc60fd30  (thumb)

void FUN_0c60fd30(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined *puStack_30;
  undefined *puStack_24;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 4) {
    func_0x0c597658(param_1);
    uVar2 = func_0x0c597408(param_1);
    func_0x0c5976f0(param_1);
    iVar1 = func_0x0c597298();
    piVar3 = *(int **)(iVar1 + 0x18);
    if (((piVar3 != (int *)0x0) && (uVar2 < 2)) && (-1 < piVar3[uVar2 + 0xc])) {
      piVar3[0x2c] = piVar3[uVar2 + 0xc];
      piVar3[0x2d] = 0;
      func_0x0c596958(piVar3 + 0x22,piVar3 + uVar2 * 10 + 0xe,0x28);
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x4c))(iVar1,piVar3 + 0x22);
      }
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = 0x280004;
      puStack_30 = &UNK_0c871e81;
      puStack_24 = &UNK_0c871f11;
      (*pcRam200eae94)(auStack_44);
    }
  }
  return;
}


