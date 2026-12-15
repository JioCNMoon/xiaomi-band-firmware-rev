// FUN_0c84aa34 @ 0xc84aa34  (thumb)

void FUN_0c84aa34(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_108 [4];
  int iStack_104;
  undefined1 auStack_98 [80];
  undefined4 uStack_48;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if (((piRam201164d0 == (int *)0x0) || (*piRam201164d0 == 0)) ||
     (*(char *)(*piRam201164d0 + 0xc) == '\0')) {
    return;
  }
  cVar2 = func_0x0c596428(param_2);
  if (cVar2 != '\x02') {
    if (cVar2 == '\x03') {
      FUN_0c84a71c();
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0x210003;
      (*pcRam200eae94)(auStack_3c);
      return;
    }
    return;
  }
  uStack_48 = 0x2cdefad4;
  FUN_0ca4ef40(6,0,0x2ccbbdbc,0x2ccbb310);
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
    iVar3 = piVar1[1];
    (**(code **)(iVar3 + 0x78))(iVar3,auStack_98,0x80);
  }
  else {
    func_0x0c595e30(auStack_108,piRam201164d0[0xd],0x70);
    func_0x0c596e18(auStack_98,0,0x80);
    iVar3 = piVar1[1];
    (**(code **)(iVar3 + 0x78))(iVar3,auStack_98,0x80);
    if (iStack_104 != 0) {
      puVar4 = auStack_98;
      goto LAB_0c84a75c;
    }
  }
  puVar4 = (undefined1 *)0x0;
LAB_0c84a75c:
  FUN_0c845060(puVar4);
  *(undefined1 *)(*piRam201164d0 + 0xc) = 0;
  return;
}


