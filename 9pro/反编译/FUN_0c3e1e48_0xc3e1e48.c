//  @ 0xc3e1e48  (thumb)

bool FUN_0c3e1e48(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_80 [100];
  
  iVar3 = iRam200d27f0;
  if (iRam200d27f0 == 0) {
    func_0x0c06b0e8(3,0x2c6ee877,0x2c6ee86c,0x2c75903f);
    return false;
  }
  if (*(char *)(iRam200d27f0 + 0x26) == '\0') {
    iVar4 = *(int *)(iRam200d27f0 + 0x34);
    iVar1 = func_0x0c068350((uint)*(ushort *)(iRam200d27f0 + 0x4a) + iVar4,
                            *(undefined2 *)(iRam200d27f0 + 0x4e),0x2c7570f2,0x2c6492ff,
                            *(undefined4 *)(iRam200d27f0 + 0x14));
    if ((((0 < iVar1) && (iVar1 = FUN_0c3e188c(iVar4), iVar1 != 0)) ||
        ((iVar1 = func_0x0c068350((uint)*(ushort *)(iVar3 + 0x4a) + iVar4,
                                  *(undefined2 *)(iVar3 + 0x4e),0x2c757160,0x2c6492ff,
                                  *(undefined4 *)(iVar3 + 0x14)), 0 < iVar1 &&
         (iVar1 = FUN_0c3e188c(iVar4), iVar1 != 0)))) &&
       ((iVar4 != 0 && (iVar1 = FUN_0c3e1af0(*(undefined4 *)(iVar3 + 0x34)), iVar1 == 0))))
    goto LAB_0c3e1efe;
  }
  iVar1 = FUN_0c3e173c(*(undefined4 *)(iVar3 + 0x10),auStack_80);
  if (iVar1 == 0) {
    return false;
  }
  do {
    iVar4 = func_0x0c064198(iVar1);
    if (iVar4 == 0) {
LAB_0c3e1ede:
      func_0x0c064170(iVar1);
      return false;
    }
    iVar4 = iVar4 + 1;
    iVar2 = FUN_0c3e17bc(iVar3,auStack_80,iVar4);
    if (iVar2 == -1) goto LAB_0c3e1ede;
  } while (((iVar2 == 1) ||
           (iVar2 = FUN_0c3e1ac0(iVar4,*(undefined4 *)(iVar3 + 0x14),*(undefined2 *)(iVar3 + 0x4c)),
           iVar2 == 0)) || (iVar4 = FUN_0c3e1af0(iVar4), iVar4 != 0));
  func_0x0c064170(iVar1);
LAB_0c3e1efe:
  if (*(int *)(iVar3 + 0x34) == 0) {
    return false;
  }
  iVar3 = func_0x0c068350(iRam200d2968 + 0x100,0x60,0x2c64bb12);
  if (iVar3 < 1) {
    func_0x0c06b0e8(3,0x2c75716b,0x2c6eeaad,0x2c758d50,iVar3);
    return false;
  }
  iVar3 = func_0x0c417ec4(iRam200d2968 + 0x100,3);
  return iVar3 == 0;
}


