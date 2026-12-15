// tm_hour @ 0xc7c1475  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c911064) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tm_hour(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_38;
  
  iVar2 = func_0x0c596998();
  iVar3 = func_0x0c5971f8(param_1);
  uVar4 = _DAT_0c77d7d0;
  if (iVar2 != 7) {
    if (iVar2 == 0x27) {
      func_0x0ca57f88(*(undefined4 *)(iVar3 + 0x18));
      *(undefined4 *)(iVar3 + 0x18) = 0;
      return;
    }
    return;
  }
  if ((*_DAT_0c7c14d0 != 0) && (*(char *)(*_DAT_0c7c14d0 + 0x92) != '\0')) {
    func_0x0ca4ef40(6,0,_DAT_0c77d7d8,_DAT_0c77d7d0,_DAT_0c77d7d4,1);
    func_0x0c8da45c(uVar4,0x10);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 1;
    uStack_3e = 0xf;
    uStack_38 = 0;
    (**(code **)(_DAT_0c77d7dc + 4))(auStack_44);
    return;
  }
  func_0x0c910728();
  uVar4 = func_0x0ca41974(_DAT_0c7c14d4);
  pcVar1 = _DAT_0c911088;
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_48 = uVar4;
  if (*pcVar1 == '\0') {
    func_0x0c8d9fe4(_DAT_0c91108c);
    func_0x0c2809d0(*_DAT_0c911090,_DAT_0c911094);
    *pcVar1 = '\x01';
  }
  iVar2 = func_0x0c90f574(0);
  func_0x0c5966b0(iVar2,0);
  *(undefined4 *)(iVar2 + 0x68) = _DAT_0c911098;
  *(undefined4 **)(iVar2 + 0x6c) = &uStack_48;
  *(undefined2 *)(iVar2 + 0x70) = 0;
  *(undefined4 *)(iVar2 + 100) = 2000;
  func_0x0c9107e8(iVar2,&uStack_48);
  func_0x0c90f850(iVar2);
  return;
}


