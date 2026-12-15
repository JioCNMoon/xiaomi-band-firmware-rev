// FUN_0c75a408 @ 0xc75a408  (thumb)

void FUN_0c75a408(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  char cVar7;
  uint uVar8;
  int *piVar9;
  bool bVar11;
  uint uStack_38;
  int iStack_34;
  int *piVar10;
  
  if (iRam2010d71c == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddae64,0x2cc89be4,0x2cc52434);
    return;
  }
  iVar2 = func_0x0c596998();
  uVar3 = func_0x0c597408(param_1);
  uVar4 = func_0x0c5976f0(param_1);
  uVar5 = func_0x0c597210(uVar4,0);
  puVar6 = (undefined1 *)func_0x0c5971a8();
  if (iVar2 == 1) {
    piVar9 = (int *)0x2010d6d0;
    do {
      piVar10 = piVar9 + 1;
      if (*piVar9 != 0) {
        func_0x0c5966b0(*piVar9,&UNK_0c75ac25);
      }
      piVar9 = piVar10;
    } while (piVar10 != (int *)0x2010d6fc);
    iVar2 = func_0x0c597298(uVar4);
    if (iVar2 == 0) {
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cddaf0c,0x2cbda5e4);
    }
    else {
      iVar2 = func_0x0c596478();
      func_0x0c5973a8(uVar4,iVar2 + -1);
    }
    func_0x0c595d30(0x2010d63c);
    uRam2010d668 = 0xcf000000;
    uRam2010d664 = uRam2010d638;
    uRam2010d65c = 0x1c05e5c1;
    uRam2010d670 = 0x96;
    uRam2010d64c = 0xc759721;
    uRam2010d66c = 0x43800000;
    puRam2010d640 = &UNK_0c75ac25;
    uRam2010d63c = uVar4;
    func_0x0c597680(0x2010d63c);
                    /* WARNING: Could not recover jumptable at 0x0c75a64e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam2010d71c + 0x44) + 0x38))();
    return;
  }
  if (iVar2 != 8) {
    return;
  }
  piVar9 = (int *)0x2010d6d0;
  do {
    piVar10 = piVar9 + 1;
    if (*piVar9 != 0) {
      func_0x0c5966b0(*piVar9,&UNK_0c75ac25);
    }
    piVar9 = piVar10;
  } while (piVar10 != (int *)0x2010d6fc);
  func_0x0c595d30(0x2010d63c);
  uRam2010d66c = 0;
  uRam2010d664 = uRam2010d638;
  uRam2010d668 = 0xcf000000;
  uRam2010d65c = 0x1c05e5c1;
  uRam2010d670 = 0x78;
  puRam2010d640 = &UNK_0c75ac25;
  uRam2010d64c = 0xc759721;
  uRam2010d63c = uVar4;
  func_0x0c597680(0x2010d63c);
  if (5 < *(byte *)(iRam2010d71c + 0x42)) {
    return;
  }
  uVar4 = FUN_0c909348(0x20119fa4);
  func_0x0c595d58(uVar5,uVar4,0);
  FUN_0ca61a5c(5,&uStack_38);
  iVar2 = *(int *)(iRam2010d71c + 0x34);
  bVar11 = *(uint *)(iRam2010d71c + 0x30) < uStack_38;
  if ((int)((iVar2 - iStack_34) - (uint)bVar11) < 0 ==
      (SBORROW4(iVar2,iStack_34) != SBORROW4(iVar2 - iStack_34,(uint)bVar11))) {
    return;
  }
  func_0x0c596cf0(uRam2010d718,1);
  func_0x0c5964b8(*(undefined4 *)(iRam2010d71c + 0x20),1);
  iVar2 = iRam2010d71c;
  if (*(int *)(iRam2010d71c + 0x24) == 0) {
    uVar4 = func_0x0c596ed8(0xc759889,2000,0);
    *(undefined4 *)(iVar2 + 0x24) = uVar4;
  }
  else {
    func_0x0c596470();
    func_0x0c596148(*(undefined4 *)(iRam2010d71c + 0x24));
  }
  iVar2 = iRam2010d71c;
  if (*(char *)(iRam2010d71c + 0x43) == '\0') {
    bVar1 = *(byte *)(iRam2010d71c + 0x42);
    *(undefined1 *)(bVar1 + 0x2010d704) = *puVar6;
    uVar8 = bVar1 + 1;
    *(char *)(iVar2 + 0x42) = (char)uVar8;
    *(undefined1 *)((uVar8 & 0xff) + 0x2010d704) = 0;
LAB_0c75a520:
    FUN_0c75972c();
    func_0x0c5964b8(*(undefined4 *)(iRam2010d71c + 8),1);
    func_0x0c5964b8(*(undefined4 *)(iRam2010d71c + 0xc),1);
    func_0x0c5964b8(*(undefined4 *)(iRam2010d71c + 0x10),1);
    func_0x0c5964b8(*(undefined4 *)(iRam2010d71c + 0x14),1);
    func_0x0c5964b8(*(undefined4 *)(iRam2010d71c + 0x18),1);
    func_0x0c5964b8(*(undefined4 *)(iRam2010d71c + 0x1c),1);
    func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 8),0x2cc89c54);
    func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0xc),0x2cc89c54);
    func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0x10),0x2cc89c54);
    func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0x14),0x2cc89c54);
    func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0x18),0x2cc89c54);
    func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0x1c),0x2cc89c54);
    switch(*(undefined1 *)(iRam2010d71c + 0x42)) {
    case 1:
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 8),
                      *(undefined4 *)((uVar3 & 0xff) * 4 + 0x2cddaf50));
      cVar7 = *(char *)(iRam2010d71c + 0x42);
      break;
    case 2:
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 8),0x2cc885fc);
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0xc),
                      *(undefined4 *)((uVar3 & 0xff) * 4 + 0x2cddaf50));
      cVar7 = *(char *)(iRam2010d71c + 0x42);
      break;
    case 3:
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 8),0x2cc885fc);
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0xc),0x2cc885fc);
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0x10),
                      *(undefined4 *)((uVar3 & 0xff) * 4 + 0x2cddaf50));
      cVar7 = *(char *)(iRam2010d71c + 0x42);
      break;
    case 4:
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 8),0x2cc885fc);
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0xc),0x2cc885fc);
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0x10),0x2cc885fc);
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0x14),
                      *(undefined4 *)((uVar3 & 0xff) * 4 + 0x2cddaf50));
      cVar7 = *(char *)(iRam2010d71c + 0x42);
      break;
    case 5:
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 8),0x2cc885fc);
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0xc),0x2cc885fc);
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0x10),0x2cc885fc);
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0x14),0x2cc885fc);
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0x18),
                      *(undefined4 *)((uVar3 & 0xff) * 4 + 0x2cddaf50));
      cVar7 = *(char *)(iRam2010d71c + 0x42);
      break;
    case 6:
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 8),0x2cc885fc);
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0xc),0x2cc885fc);
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0x10),0x2cc885fc);
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0x14),0x2cc885fc);
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0x18),0x2cc885fc);
      func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0x1c),
                      *(undefined4 *)((uVar3 & 0xff) * 4 + 0x2cddaf50));
      cVar7 = *(char *)(iRam2010d71c + 0x42);
      break;
    default:
      goto LAB_0c75a44e;
    }
  }
  else {
    func_0x0c596cf0(uRam2010d718,1);
    iVar2 = iRam2010d71c;
    if (iRam2010d71c != 0) {
      bVar1 = *(byte *)(iRam2010d71c + 0x42);
      *(undefined1 *)(bVar1 + 0x2010d6fc) = *puVar6;
      uVar8 = bVar1 + 1;
      *(char *)(iVar2 + 0x42) = (char)uVar8;
      *(undefined1 *)((uVar8 & 0xff) + 0x2010d6fc) = 0;
      goto LAB_0c75a520;
    }
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddadd0,0x2cc89be4,0x2cc52434);
    if (iRam2010d71c != 0) goto LAB_0c75a520;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddadc0,0x2cc89be4,0x2cc52434);
    cVar7 = *(char *)(iRam2010d71c + 0x42);
  }
  if (cVar7 == '\x06') {
    func_0x0c595ea0(*(undefined4 *)(iRam2010d71c + 0x24));
    FUN_0ca61a5c(5,iRam2010d71c + 0x30);
    iVar2 = iRam2010d71c;
    if (*(int *)(iRam2010d71c + 0x28) == 0) {
      uVar4 = func_0x0c596ed8(0xc75a8bd,200,0);
      *(undefined4 *)(iVar2 + 0x28) = uVar4;
    }
    else {
      func_0x0c596470();
      func_0x0c596148(*(undefined4 *)(iRam2010d71c + 0x28));
    }
  }
LAB_0c75a44e:
  return;
}


