// FUN_0c5519ec @ 0xc5519ec  (thumb)

void FUN_0c5519ec(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int in_r3;
  int iVar8;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar9;
  int unaff_r10;
  
code_r0x0c5519ec:
  if (*(int *)(unaff_r7 + 0x1c) == in_r3) goto LAB_0c551bd4;
  iVar5 = FUN_0c549228();
  uVar6 = FUN_0c544448(*(undefined2 *)(iVar5 + (unaff_r4 + 4) * 2 + 6));
  func_0x0c4c7fa0(unaff_r6,uVar6);
  iVar5 = FUN_0c549228();
  if (*(short *)(iVar5 + (unaff_r4 + 4) * 2 + 6) != 0x1e) goto LAB_0c551710;
  func_0x0c4c7fa0(unaff_r6,0x2cbcecb8);
  iVar5 = unaff_r10;
  if (unaff_r4 == 0) goto LAB_0c551716;
LAB_0c551564:
  unaff_r10 = unaff_r4 * 0x54 + 0x1c;
LAB_0c55156c:
  func_0x0c4c9188(unaff_r6,1,unaff_r10,0x60);
  uVar6 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar6,0x2010d00c,0xcc,0);
  func_0x0c4c8830(uVar6,2,0);
  *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
  func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x20),0);
  uVar4 = func_0x0c4c8f30();
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c9160(uVar4,0);
  unaff_r10 = iVar5;
  if (*(int *)(unaff_r7 + 0x1c) == 0x2896) {
    if (unaff_r4 < *(int *)(unaff_r7 + 0x14)) {
      uVar7 = FUN_0c125c38(*(undefined4 *)(((bRam2011ae50 + 1 + unaff_r4) % 7) * 4 + 0x2cd3632c));
      func_0x0c4c8d60(uVar6,0x2cb417c4,uVar7);
      FUN_0c3ff898(uVar4,0x2010d000,0xcc,0);
      iVar8 = unaff_r4;
      goto LAB_0c551750;
    }
    func_0x0c4c8d60(uVar6,0x2cb417c4,0x2cb2de68);
    goto LAB_0c551744;
  }
  iVar5 = FUN_0c549228();
  if ((int)(uint)*(byte *)(iVar5 + 2) <= unaff_r4) goto LAB_0c5512f8;
  iVar5 = FUN_0c549228();
  func_0x0c4c8d60(uVar6,0x2cbd256c,((uint)*(byte *)(iVar5 + 3) + unaff_r4) % 0x18);
  func_0x0c4c9160(uVar6,0);
LAB_0c551308:
  FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
  iVar5 = FUN_0c549228();
  if (unaff_r4 < (int)(uint)*(byte *)(iVar5 + 2)) {
    iVar5 = FUN_0c549228();
    uVar7 = FUN_0c544aa0((int)*(short *)(iVar5 + unaff_r4 * 2 + 4));
    func_0x0c4c8d60(uVar4,0x2cbd2550,uVar7);
  }
  else {
    func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cbd2444);
  }
  *(int *)(unaff_r7 + 8) = unaff_r4 + 1;
  iVar8 = unaff_r4;
  unaff_r4 = unaff_r4 + 1;
  while( true ) {
    iVar5 = FUN_0c549228();
    if ((((int)(uint)*(byte *)(iVar5 + 2) <= iVar8) && (iVar8 != 0)) &&
       (*(int *)(unaff_r7 + 0x1c) != 0x2896)) {
      if (*(int *)(unaff_r7 + 0x1c) == 0x2895) {
        uVar7 = 0x2cbd20fc;
      }
      else {
        uVar7 = 0x2cb2de68;
      }
      func_0x0c4c8d60(uVar6,0x2cb417c4,uVar7);
    }
    func_0x0c4c8ef0(uVar6,unaff_r6,0xb,0xffffffff);
    func_0x0c4c8ef0(uVar4,unaff_r6,0xe,0);
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 0x18;
    unaff_r10 = unaff_r10 + 0x47;
    if (*(int *)(unaff_r7 + 0x14) <= unaff_r4) {
      if (*(int *)(unaff_r7 + 0xc) <= unaff_r4) {
        return;
      }
      iVar8 = *(int *)(unaff_r7 + 8);
      iVar9 = iVar8 + 1;
      iVar5 = iVar9 * 0x18 + 0x2011b2d6;
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x10);
      goto LAB_0c5513b6;
    }
    unaff_r6 = func_0x0c4c8d58();
    func_0x0c4c8628(unaff_r6,0x20);
    iVar8 = FUN_0c549228();
    iVar5 = unaff_r10;
    if (unaff_r4 < (int)(uint)*(byte *)(iVar8 + 2)) {
      if (unaff_r4 < *(int *)(unaff_r7 + 0x14)) {
        if (*(uint *)(unaff_r7 + 0x10) < 3) {
          in_r3 = 0x2896;
          goto code_r0x0c5519ec;
        }
        iVar8 = FUN_0c549228();
        uVar6 = FUN_0c544550(*(undefined2 *)(iVar8 + (unaff_r4 + 4) * 2 + 6),1);
        func_0x0c4c7fa0(unaff_r6,uVar6);
        if ((*(uint *)(unaff_r7 + 0x1c) & 0xfffffeff) != 0x2893) goto joined_r0x0c551b24;
      }
      else {
        if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c55155c;
        if (*(uint *)(unaff_r7 + 0x10) < 3) {
          iVar8 = FUN_0c549228();
          uVar6 = FUN_0c544448(*(undefined2 *)(iVar8 + (unaff_r4 + 4) * 2 + 6));
          func_0x0c4c7fa0(unaff_r6,uVar6);
          iVar8 = FUN_0c549228();
          if (*(short *)(iVar8 + (unaff_r4 + 4) * 2 + 6) != 0x1e) goto LAB_0c551710;
          func_0x0c4c7fa0(unaff_r6,0x2cbcecb8);
          goto LAB_0c551564;
        }
        iVar8 = FUN_0c549228();
        uVar6 = FUN_0c544550(*(undefined2 *)(iVar8 + (unaff_r4 + 4) * 2 + 6),1);
        func_0x0c4c7fa0(unaff_r6,uVar6);
        if ((*(uint *)(unaff_r7 + 0x1c) & 0xfffffeff) != 0x2893) goto LAB_0c55156c;
      }
      iVar8 = FUN_0c549228();
      if (*(short *)(iVar8 + (unaff_r4 + 4) * 2 + 6) == 0x1e) {
        func_0x0c4c7fa0(unaff_r6,0x2cbcf04c);
      }
      goto joined_r0x0c551b24;
    }
    if (*(int *)(unaff_r7 + 0x1c) != 0x2896) break;
    if (*(int *)(unaff_r7 + 0x14) <= unaff_r4) {
LAB_0c55155c:
      func_0x0c4c7fa0(unaff_r6,0x2cbd35e4);
      goto LAB_0c551564;
    }
LAB_0c551bd4:
    sVar1 = *(short *)(unaff_r7 + 0x28 + unaff_r4 * 2);
    uVar6 = FUN_0c544448(sVar1,1);
    func_0x0c4c7fa0(unaff_r6,uVar6);
    if (sVar1 == 0x1e) {
      func_0x0c4c7fa0(unaff_r6,0x2cbcecb8);
    }
    iVar5 = unaff_r10;
    if (unaff_r4 != 0) goto LAB_0c551564;
    func_0x0c4c9188(unaff_r6,1,0x1a,0x60);
    uVar6 = func_0x0c4c8f30();
    FUN_0c3ff898(uVar6,0x2010d00c,0xcc,0);
    func_0x0c4c8830(uVar6,2,0);
    *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
    func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x20),0);
    uVar4 = func_0x0c4c8f30();
    func_0x0c4c8830(uVar4,2,0);
    func_0x0c4c9160(uVar4,0);
    uVar7 = FUN_0c125c38(0x2cbd3618);
    func_0x0c4c8d60(uVar6,0x2cb417c4,uVar7);
LAB_0c551744:
    FUN_0c3ff898(uVar4,0x2010d000,0xcc,0);
    iVar8 = unaff_r4;
    unaff_r10 = iVar5;
LAB_0c551750:
    unaff_r4 = iVar8 + 1;
    *(int *)(unaff_r7 + 8) = unaff_r4;
    uVar7 = FUN_0c548c2c(*(undefined4 *)(unaff_r7 + 0x18));
    *(undefined4 *)(unaff_r7 + 4) = uVar7;
    uVar7 = FUN_0c548cb8(*(undefined4 *)(unaff_r7 + 0x18));
    FUN_0c543ccc(uVar4,*(undefined4 *)(unaff_r7 + 4),uVar7);
  }
  if (*(uint *)(unaff_r7 + 0x10) < 3) {
    func_0x0c4c7fa0(unaff_r6,0x2cbd35e4);
    if (unaff_r4 == 0) {
      func_0x0c4c9188(unaff_r6,1,0x1a,0x60);
      uVar6 = func_0x0c4c8f30();
      FUN_0c3ff898(uVar6,0x2010d00c,0xcc,0);
      func_0x0c4c8830(uVar6,2,0);
      *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
      func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x20),0);
      uVar4 = func_0x0c4c8f30();
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c9160(uVar4,0,0);
      goto LAB_0c5512f8;
    }
    goto LAB_0c551564;
  }
  func_0x0c4c7fa0(unaff_r6,0x2cbd35b4);
joined_r0x0c551b24:
  if (unaff_r4 == 0) {
    func_0x0c4c9188(unaff_r6,1,9,0x60);
    uVar6 = func_0x0c4c8f30();
    goto LAB_0c5512bc;
  }
  goto LAB_0c55156c;
LAB_0c5513b6:
  uVar6 = func_0x0c4c8d58();
  func_0x0c4c8628(uVar6,0x20);
  iVar2 = FUN_0c549228();
  if (iVar8 < (int)(uint)*(byte *)(iVar2 + 2)) {
    if (iVar8 < *(int *)(unaff_r7 + 0x14)) {
      if (*(uint *)(unaff_r7 + 0x10) < 3) {
        if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c551a44;
        goto LAB_0c55191a;
      }
LAB_0c55182c:
      iVar2 = FUN_0c549228();
      uVar4 = FUN_0c544550(*(undefined2 *)(iVar2 + (iVar8 + 4) * 2 + 6));
      func_0x0c4c7fa0(uVar6,uVar4);
      if (((*(uint *)(unaff_r7 + 0x1c) & 0xfffffeff) == 0x2893) &&
         (iVar2 = FUN_0c549228(), *(short *)(iVar2 + (iVar8 + 4) * 2 + 6) == 0x1e)) {
        func_0x0c4c7fa0(uVar6,0x2cbcf04c);
        goto joined_r0x0c551c80;
      }
      if (iVar8 == 0) goto LAB_0c5513f6;
LAB_0c55185e:
      iVar2 = iVar8 * 0x47 + 1;
    }
    else {
      if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c551648;
      if (2 < *(uint *)(unaff_r7 + 0x10)) goto LAB_0c55182c;
LAB_0c55191a:
      iVar2 = FUN_0c549228();
      uVar4 = FUN_0c544448(*(undefined2 *)(iVar2 + (iVar8 + 4) * 2 + 6));
      func_0x0c4c7fa0(uVar6,uVar4);
      iVar2 = FUN_0c549228();
      if (*(short *)(iVar2 + (iVar8 + 4) * 2 + 6) == 0x1e) {
        func_0x0c4c7fa0(uVar6,0x2cbcecb8);
      }
      if (iVar8 == 0) {
        uVar4 = 0x1a;
        goto LAB_0c5513fa;
      }
LAB_0c551780:
      iVar2 = iVar8 * 0x54 + 0x1c;
    }
    func_0x0c4c9188(uVar6,1,iVar2,0x60);
    uVar4 = func_0x0c4c8f30();
    FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
    func_0x0c4c8830(uVar4,2,0);
    *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
    func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0x20),0);
    uVar7 = func_0x0c4c8f30();
    func_0x0c4c8830(uVar7,2,0);
    func_0x0c4c9160(uVar7,0);
    if (*(int *)(unaff_r7 + 0x1c) != 0x2896) {
      iVar2 = FUN_0c549228();
      if ((int)(uint)*(byte *)(iVar2 + 2) <= iVar8) goto LAB_0c55144c;
      iVar2 = FUN_0c549228();
      func_0x0c4c8d60(uVar4,0x2cbd256c,((uint)*(byte *)(iVar2 + 3) + iVar8) % 0x18);
      func_0x0c4c9160(uVar4,0);
      FUN_0c3ff898(uVar7,0x2010d00c,0xcc,0);
LAB_0c551468:
      iVar2 = FUN_0c549228();
      if (iVar8 < (int)(uint)*(byte *)(iVar2 + 2)) {
        iVar2 = FUN_0c549228();
        uVar3 = FUN_0c544aa0((int)*(short *)(iVar2 + iVar8 * 2 + 4));
        func_0x0c4c8d60(uVar7,0x2cbd2550,uVar3);
      }
      else {
        func_0x0c4c8d60(uVar7,0x2cb417c4,0x2cbd2444);
      }
      *(int *)(unaff_r7 + 0x18) = iVar9;
      goto LAB_0c551482;
    }
    if (*(int *)(unaff_r7 + 0x14) <= iVar8) {
      func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cb2de68);
      goto LAB_0c551962;
    }
    uVar3 = FUN_0c125c38(*(undefined4 *)(((bRam2011ae50 + 1 + iVar8) % 7) * 4 + 0x2cd3632c));
    func_0x0c4c8d60(uVar4,0x2cb417c4,uVar3);
    FUN_0c3ff898(uVar7,0x2010d000,0xcc,0);
    *(int *)(unaff_r7 + 0x18) = iVar9;
    uVar3 = FUN_0c548c2c(iVar5);
    *(undefined4 *)(unaff_r7 + 8) = uVar3;
    uVar3 = FUN_0c548cb8(iVar5);
    FUN_0c543ccc(uVar7,*(undefined4 *)(unaff_r7 + 8),uVar3);
    FUN_0c549228();
  }
  else {
    if (*(int *)(unaff_r7 + 0x1c) != 0x2896) {
      if (*(uint *)(unaff_r7 + 0x10) < 3) {
LAB_0c551648:
        func_0x0c4c7fa0(uVar6,0x2cbd35e4);
        if (iVar8 != 0) goto LAB_0c551780;
        func_0x0c4c9188(uVar6,1,0x1a,0x60);
        uVar4 = func_0x0c4c8f30();
        FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
        func_0x0c4c8830(uVar4,2,0);
        *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
        func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0x20),0);
        uVar7 = func_0x0c4c8f30();
        func_0x0c4c8830(uVar7,2,0);
        func_0x0c4c9160(uVar7,0,0);
        if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c5516b8;
      }
      else {
        func_0x0c4c7fa0(uVar6,0x2cbd35b4);
joined_r0x0c551c80:
        if (iVar8 != 0) goto LAB_0c55185e;
LAB_0c5513f6:
        uVar4 = 9;
LAB_0c5513fa:
        func_0x0c4c9188(uVar6,1,uVar4,0x60);
        uVar4 = func_0x0c4c8f30();
        FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
        func_0x0c4c8830(uVar4,2,0);
        *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
        func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0x20),0);
        uVar7 = func_0x0c4c8f30();
        func_0x0c4c8830(uVar7,2,0);
        func_0x0c4c9160(uVar7,0);
      }
LAB_0c55144c:
      uVar3 = FUN_0c125c38(0x2cbd3598);
      func_0x0c4c8d60(uVar4,0x2cb417c4,uVar3);
      FUN_0c3ff898(uVar7,0x2010d00c,0xcc,0);
      goto LAB_0c551468;
    }
    if (*(int *)(unaff_r7 + 0x14) <= iVar8) goto LAB_0c551648;
LAB_0c551a44:
    sVar1 = *(short *)(unaff_r7 + 0x28 + iVar8 * 2);
    uVar4 = FUN_0c544448(sVar1,1);
    func_0x0c4c7fa0(uVar6,uVar4);
    if (sVar1 == 0x1e) {
      func_0x0c4c7fa0(uVar6,0x2cbcecb8);
    }
    if (iVar8 != 0) goto LAB_0c551780;
    func_0x0c4c9188(uVar6,1,0x1a,0x60);
    uVar4 = func_0x0c4c8f30();
    FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
    func_0x0c4c8830(uVar4,2,0);
    *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
    func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0x20),0);
    uVar7 = func_0x0c4c8f30();
    func_0x0c4c8830(uVar7,2,0);
    func_0x0c4c9160(uVar7,0);
LAB_0c5516b8:
    uVar3 = FUN_0c125c38(0x2cbd3618);
    func_0x0c4c8d60(uVar4,0x2cb417c4,uVar3);
LAB_0c551962:
    FUN_0c3ff898(uVar7,0x2010d000,0xcc,0);
    *(int *)(unaff_r7 + 0x18) = iVar9;
    func_0x0c4c8d60(uVar7,0x2cb417c4,0x2cbd1eb0);
LAB_0c551482:
    iVar2 = FUN_0c549228();
    if ((((int)(uint)*(byte *)(iVar2 + 2) <= iVar8) && (iVar8 != 0)) &&
       (*(int *)(unaff_r7 + 0x1c) != 0x2896)) {
      if (*(int *)(unaff_r7 + 0x1c) == 0x2895) {
        uVar3 = 0x2cbd20fc;
      }
      else {
        uVar3 = 0x2cb2de68;
      }
      func_0x0c4c8d60(uVar4,0x2cb417c4,uVar3);
    }
  }
  func_0x0c4c8ef0(uVar4,uVar6,0xb,0xffffffff);
  func_0x0c4c8ef0(uVar7,uVar6,0xe,0);
  iVar8 = iVar8 + 1;
  iVar9 = iVar9 + 1;
  iVar5 = iVar5 + 0x18;
  if (*(int *)(unaff_r7 + 0xc) <= *(int *)(unaff_r7 + 0x18)) {
    return;
  }
  goto LAB_0c5513b6;
LAB_0c551710:
  iVar5 = unaff_r10;
  if (unaff_r4 != 0) goto LAB_0c551564;
LAB_0c551716:
  func_0x0c4c9188(unaff_r6,1,0x1a,0x60);
  uVar6 = func_0x0c4c8f30();
LAB_0c5512bc:
  FUN_0c3ff898(uVar6,0x2010d00c,0xcc,0);
  func_0x0c4c8830(uVar6,2,0);
  *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
  func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x20),0);
  uVar4 = func_0x0c4c8f30();
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c9160(uVar4,0);
LAB_0c5512f8:
  uVar7 = FUN_0c125c38(0x2cbd3598);
  func_0x0c4c8d60(uVar6,0x2cb417c4,uVar7);
  goto LAB_0c551308;
}


