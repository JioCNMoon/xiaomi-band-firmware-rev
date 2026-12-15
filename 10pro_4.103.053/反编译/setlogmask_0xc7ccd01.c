// setlogmask @ 0xc7ccd01  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setlogmask(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  int iStack_38;
  undefined4 uStack_18;
  
  piVar2 = _LAB_0c7ccd54;
  uStack_18 = _LAB_0c7ccd50;
  func_0x0ca4ef40(6,0,_LAB_0c7ccd5c,_LAB_0c7ccd58);
  if ((*piVar2 == 0) || (*(int *)(*piVar2 + 4) == 0)) {
    return;
  }
  iVar3 = func_0x0c5971a8();
  iVar4 = _LAB_0c7ccd60;
  if (iVar3 != 0) {
    iVar4 = iVar3;
  }
  func_0x0ca46938(*piVar2 + 0x3c,0x20,_LAB_0c7ccd64,iVar4);
  uVar1 = _DAT_0c77d7d0;
  iVar4 = *piVar2;
  func_0x0ca4ef40(6,0,_DAT_0c77d7d8,_DAT_0c77d7d0,_DAT_0c77d7d4,0x11);
  func_0x0c8da45c(uVar1,0x10);
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_40 = 0x11;
  uStack_3e = 0xf;
  iStack_38 = iVar4 + 0x3c;
  (**(code **)(_DAT_0c77d7dc + 4))(auStack_44);
  return;
}


