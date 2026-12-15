// tomato @ 0xc631a79  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tomato(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = func_0x0c596998();
  if (iVar4 != 7) {
    return;
  }
  func_0x0c6316b8(1);
  iVar4 = func_0x0c62edec();
  piVar2 = _DAT_0c6318ec;
  if (iVar4 != 4) {
    func_0x0ca4ef40(4,0,_DAT_0c631ac0,_DAT_0c631abc,_DAT_0c631ab8);
    return;
  }
  iVar4 = *_DAT_0c6318ec;
  if (iVar4 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c631910,_DAT_0c6318f4,_DAT_0c63190c);
    return;
  }
  if (*(char *)(iVar4 + 0x9d) == '\0') {
    func_0x0c5964b8(*(undefined4 *)(iVar4 + 0xc),1);
    func_0x0c596cf0(*(undefined4 *)(*piVar2 + 0x10),1);
    iVar4 = *piVar2;
    if (*(int *)(iVar4 + 0xac) != 0) {
      func_0x0ca4ef40(6,0,_DAT_0c631904,_DAT_0c6318f4,_DAT_0c631900,*(int *)(iVar4 + 0xac));
      func_0x0c596ec8(*(undefined4 *)(iVar4 + 0xac));
      *(undefined4 *)(iVar4 + 0xac) = 0;
      cVar1 = *(char *)(*piVar2 + 0x9c);
      uVar3 = *(undefined4 *)(*piVar2 + 0xc);
      goto joined_r0x0c63187c;
    }
  }
  else {
    func_0x0c596cf0();
    func_0x0c5964b8(*(undefined4 *)(*piVar2 + 0x10),1);
    iVar4 = *piVar2;
    if (*(int *)(iVar4 + 0xac) == 0) {
      uVar3 = func_0x0c596ed8(_DAT_0c631908,1000,0);
      *(undefined4 *)(iVar4 + 0xac) = uVar3;
      func_0x0c597040(uVar3,0xffffffff);
    }
    else {
      func_0x0c596470();
    }
    func_0x0ca4ef40(6,0,_DAT_0c6318f8,_DAT_0c6318f4,_DAT_0c6318f0,*(undefined4 *)(iVar4 + 0xac));
    iVar4 = *piVar2;
  }
  cVar1 = *(char *)(iVar4 + 0x9c);
  uVar3 = *(undefined4 *)(iVar4 + 0xc);
joined_r0x0c63187c:
  if (cVar1 == '\0') {
    func_0x0c596790(uVar3,0x99,0);
    func_0x0c596790(*(undefined4 *)(*piVar2 + 4),0x99,0);
    func_0x0c596790(*(undefined4 *)(*piVar2 + 8),0x99,0);
    func_0x0c596790(*(undefined4 *)(*piVar2 + 0x14),0x99,0);
    iVar4 = *piVar2;
    uVar3 = func_0x0ca41974(_DAT_0c6318fc);
    func_0x0c596378(iVar4 + 0x1c,uVar3);
    iVar4 = *piVar2;
    *(undefined4 *)(iVar4 + 0xa0) = 0;
  }
  else {
    func_0x0c596790(uVar3,0xff,0);
    func_0x0c596790(*(undefined4 *)(*piVar2 + 0x10),0xff,0);
    func_0x0c596790(*(undefined4 *)(*piVar2 + 4),0xff,0);
    func_0x0c596790(*(undefined4 *)(*piVar2 + 8),0xff,0);
    func_0x0c596790(*(undefined4 *)(*piVar2 + 0x14),0xff,0);
    iVar4 = *piVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0c595c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595c24)(*(undefined4 *)(iVar4 + 0x18),iVar4 + 0x1c);
  return;
}


