// tomato @ 0xc630909  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tomato(void)

{
  short sVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  piVar2 = _DAT_0c6309a0;
  if (*_DAT_0c6309a0 == 0) {
    uVar4 = _DAT_0c6309a8;
LAB_0c630962:
    func_0x0ca4ef40(3,0,_DAT_0c6309b0,_DAT_0c6309ac,uVar4);
  }
  else {
    iVar5 = func_0x0c633804();
    if (iVar5 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c6309b4,_DAT_0c6309ac,_DAT_0c6309a8);
    }
    else {
      iVar6 = *piVar2;
      *(byte *)(iVar6 + 0x39) = *(byte *)(iVar6 + 0x39) ^ 1;
      (**(code **)(iVar5 + 0x58))(iVar5,*(undefined1 *)(iVar6 + 0x38));
      uVar3 = uRam0c630998;
      iVar5 = *piVar2;
      if (iVar5 == 0) {
        uVar4 = _DAT_0c6309b8;
        goto LAB_0c630962;
      }
      if (*(int *)(iVar5 + 0x10) != 0) {
        *(undefined1 *)(iVar5 + 0x14) = 1;
        func_0x0c280bc0(*(int *)(iVar5 + 0x10),_DAT_0c6309a4,800,0,uVar3);
      }
    }
  }
  piVar2 = _DAT_0c630670;
  puVar7 = (undefined4 *)*_DAT_0c630670;
  if (puVar7 == (undefined4 *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c63068c,_DAT_0c630688,_DAT_0c630684);
    return;
  }
  if (*(char *)(puVar7 + 0xe) == '\0') {
    func_0x0c5963e8(*puVar7,_DAT_0c630674);
    uVar4 = *(undefined4 *)(*piVar2 + 4);
    if (*(char *)(*piVar2 + 0x39) == '\0') goto LAB_0c6305ea;
LAB_0c630586:
    func_0x0c5963e8(uVar4,_DAT_0c630678);
    sVar1 = *(short *)(*piVar2 + 0x38);
    uVar4 = *(undefined4 *)(*piVar2 + 8);
  }
  else {
    func_0x0c5963e8(*puVar7,_DAT_0c630678);
    uVar4 = *(undefined4 *)(*piVar2 + 4);
    if (*(char *)(*piVar2 + 0x39) != '\0') goto LAB_0c630586;
LAB_0c6305ea:
    func_0x0c5963e8(uVar4,_DAT_0c630674);
    sVar1 = *(short *)(*piVar2 + 0x38);
    uVar4 = *(undefined4 *)(*piVar2 + 8);
  }
  if (sVar1 == 0) {
    func_0x0c596790(uVar4,0x99,0);
    func_0x0c596790(*(undefined4 *)(*piVar2 + 0xc),0x99,0);
    iVar5 = func_0x0c597210(*(undefined4 *)(*piVar2 + 8),0);
    if (iVar5 != 0) {
      func_0x0c5964b8(iVar5,2);
    }
    iVar5 = func_0x0c597210(*(undefined4 *)(*piVar2 + 0xc),0);
    if (iVar5 != 0) {
      func_0x0c5964b8(iVar5,2);
    }
    iVar5 = _DAT_0c63067c;
    func_0x0c5f77bc(*(undefined4 *)(_DAT_0c63067c + 0x14),_DAT_0c630680);
    func_0x0c5f78b4(*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x1c));
    iVar5 = func_0x0c5f78a4(*(undefined4 *)(iVar5 + 0x14));
    if (iVar5 == 0) {
      return;
    }
SUB_0c597290:
                    /* WARNING: Could not recover jumptable at 0x0c597290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c597294)(iVar5,1,0xc,0x10);
    return;
  }
  func_0x0c596790(uVar4,0xff,0);
  func_0x0c596790(*(undefined4 *)(*piVar2 + 0xc),0xff,0);
  iVar5 = func_0x0c597210(*(undefined4 *)(*piVar2 + 8),0);
  if (iVar5 != 0) {
    func_0x0c596cf0(iVar5,2);
  }
  iVar5 = func_0x0c597210(*(undefined4 *)(*piVar2 + 0xc),0);
  if (iVar5 != 0) {
    func_0x0c596cf0(iVar5,2);
  }
  iVar5 = *_DAT_0c6302ac;
  if (iVar5 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6302d0,_DAT_0c6302cc,_DAT_0c6302c8);
  }
  else {
    uVar4 = *(undefined4 *)(iVar5 + 0x30);
    uVar8 = *(undefined4 *)(iVar5 + 0x34);
    iVar5 = func_0x0ca9d904(uVar4,uVar8,0,_DAT_0c6302b0);
    if (iVar5 == 0) {
      iVar5 = func_0x0ca9d918(uVar4,uVar8,0,_DAT_0c6302b4);
      if (iVar5 == 0) {
        func_0x0ca46938(_DAT_0c6302bc,0x10,_DAT_0c6302b8);
        uVar4 = _DAT_0c6302bc;
      }
      else {
        uVar4 = func_0x0ca41974(_DAT_0c6302c4);
      }
    }
    else {
      uVar4 = func_0x0ca41974(_DAT_0c6302d4);
    }
    iVar5 = _DAT_0c6302c0;
    puVar7 = (undefined4 *)(_DAT_0c6302c0 + 0x14);
    *(undefined4 *)(_DAT_0c6302c0 + 0x18) = uVar4;
    func_0x0c5f77bc(*puVar7);
    func_0x0c5f78b4(*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x1c));
    iVar5 = func_0x0c5f78a4(*(undefined4 *)(iVar5 + 0x14));
    if (iVar5 != 0) goto SUB_0c597290;
  }
  return;
}


