// FUN_0c84a71c @ 0xc84a71c  (thumb)

void FUN_0c84a71c(void)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_108 [4];
  int iStack_104;
  undefined1 auStack_98 [132];
  
  piVar1 = piRam201164d0;
  if (piRam201164d0 == (int *)0x0) {
    return;
  }
  if (*piRam201164d0 == 0) {
    return;
  }
  if (piRam201164d0[1] == 0) {
    return;
  }
  if (piRam201164d0[0xd] == 0) {
    func_0x0c596e18(auStack_98,0,0x80);
    iVar2 = piVar1[1];
    (**(code **)(iVar2 + 0x78))(iVar2,auStack_98,0x80);
  }
  else {
    func_0x0c595e30(auStack_108,piRam201164d0[0xd],0x70);
    func_0x0c596e18(auStack_98,0,0x80);
    iVar2 = piVar1[1];
    (**(code **)(iVar2 + 0x78))(iVar2,auStack_98,0x80);
    if (iStack_104 != 0) {
      puVar3 = auStack_98;
      goto LAB_0c84a75c;
    }
  }
  puVar3 = (undefined1 *)0x0;
LAB_0c84a75c:
  FUN_0c845060(puVar3);
  *(undefined1 *)(*piRam201164d0 + 0xc) = 0;
  return;
}


