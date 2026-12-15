// teal @ 0xc630769  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void teal(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar3 = func_0x0c62edec();
  piVar2 = _DAT_0c6308d8;
  if (iVar3 != 1) {
    func_0x0ca4ef40(4,0,_DAT_0c6308fc,_DAT_0c6308e0,_DAT_0c6308f8);
    return;
  }
  if (*_DAT_0c6308d8 == 0) {
    func_0x0ca4ef40(4,0,_DAT_0c630904,_DAT_0c6308e0,_DAT_0c6308f8);
    return;
  }
  puVar4 = (undefined4 *)func_0x0c595db0(param_2);
  if (puVar4 == (undefined4 *)0x0) {
    func_0x0ca4ef40(4,0,_DAT_0c630900,_DAT_0c6308e0,_DAT_0c6308f8);
    return;
  }
  uVar6 = *puVar4;
  uVar7 = puVar4[1];
  if (*piVar2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c630904,_DAT_0c6308e0,_DAT_0c6308dc);
LAB_0c63087e:
    uVar1 = *(undefined1 *)(puVar4 + 2);
    if (*piVar2 != 0) {
      cVar5 = *(char *)(*piVar2 + 0x14);
      goto LAB_0c6307c8;
    }
    func_0x0ca4ef40(3,0,_DAT_0c630904,_DAT_0c6308e0,_DAT_0c6308e8);
LAB_0c63086c:
    uVar1 = *(undefined1 *)((int)puVar4 + 9);
    if (*piVar2 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c630904,_DAT_0c6308e0,_DAT_0c6308f0);
      iVar3 = *piVar2;
      goto LAB_0c630820;
    }
    cVar5 = *(char *)(*piVar2 + 0x14);
  }
  else {
    func_0x0ca4ef40(6,0,_DAT_0c6308e4,_DAT_0c6308e0,_DAT_0c6308dc,*(undefined1 *)(*piVar2 + 0x14),
                    uVar6,uVar7,1);
    iVar3 = *piVar2;
    cVar5 = *(char *)(iVar3 + 0x14);
    if (cVar5 == '\0') {
      *(undefined4 *)(iVar3 + 0x30) = uVar6;
      *(undefined4 *)(iVar3 + 0x34) = uVar7;
      func_0x0c630218();
      goto LAB_0c63087e;
    }
    *(undefined4 *)(iVar3 + 0x20) = uVar6;
    *(undefined4 *)(iVar3 + 0x24) = uVar7;
    *(undefined1 *)(iVar3 + 0x18) = 1;
    uVar1 = *(undefined1 *)(puVar4 + 2);
LAB_0c6307c8:
    func_0x0ca4ef40(6,0,_DAT_0c6308ec,_DAT_0c6308e0,_DAT_0c6308e8,cVar5,uVar1,1);
    iVar3 = *piVar2;
    cVar5 = *(char *)(iVar3 + 0x14);
    if (cVar5 == '\0') {
      *(undefined1 *)(iVar3 + 0x38) = uVar1;
      func_0x0c63055c();
      goto LAB_0c63086c;
    }
    *(undefined1 *)(iVar3 + 0x28) = 1;
    *(undefined1 *)(iVar3 + 0x29) = uVar1;
    uVar1 = *(undefined1 *)((int)puVar4 + 9);
  }
  func_0x0ca4ef40(6,0,_DAT_0c6308f4,_DAT_0c6308e0,_DAT_0c6308f0,cVar5,uVar1,1);
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x14) == '\0') {
    *(undefined1 *)(iVar3 + 0x39) = uVar1;
    func_0x0c63055c();
    iVar3 = *piVar2;
  }
  else {
    *(undefined1 *)(iVar3 + 0x2a) = 1;
    *(undefined1 *)(iVar3 + 0x2b) = uVar1;
  }
LAB_0c630820:
  *(undefined1 *)(iVar3 + 0x3a) = *(undefined1 *)((int)puVar4 + 10);
  return;
}


