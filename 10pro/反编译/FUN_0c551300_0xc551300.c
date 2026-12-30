// FUN_0c551300 @ 0xc551300  (thumb)

void FUN_0c551300(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int iVar9;
  int unaff_r10;
  
code_r0x0c551300:
  func_0x0c4c8d60(unaff_r5,param_2,param_1);
LAB_0c551308:
  FUN_0c3ff898(unaff_r8,0x2010d00c,0xcc,0);
  iVar2 = FUN_0c549228();
  if (unaff_r4 < (int)(uint)*(byte *)(iVar2 + 2)) {
    iVar2 = FUN_0c549228();
    uVar7 = FUN_0c544aa0((int)*(short *)(iVar2 + unaff_r4 * 2 + 4));
    func_0x0c4c8d60(unaff_r8,0x2cbd2550,uVar7);
  }
  else {
    func_0x0c4c8d60(unaff_r8,0x2cb417c4,0x2cbd2444);
  }
  *(int *)(unaff_r7 + 8) = unaff_r4 + 1;
  iVar2 = unaff_r4;
  unaff_r4 = unaff_r4 + 1;
  do {
    iVar3 = FUN_0c549228();
    if ((((int)(uint)*(byte *)(iVar3 + 2) <= iVar2) && (iVar2 != 0)) &&
       (*(int *)(unaff_r7 + 0x1c) != 0x2896)) {
      if (*(int *)(unaff_r7 + 0x1c) == 0x2895) {
        uVar7 = 0x2cbd20fc;
      }
      else {
        uVar7 = 0x2cb2de68;
      }
      func_0x0c4c8d60(unaff_r5,0x2cb417c4,uVar7);
    }
    func_0x0c4c8ef0(unaff_r5,unaff_r6,0xb,0xffffffff);
    func_0x0c4c8ef0(unaff_r8,unaff_r6,0xe,0);
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 0x18;
    unaff_r10 = unaff_r10 + 0x47;
    if (*(int *)(unaff_r7 + 0x14) <= unaff_r4) {
      if (*(int *)(unaff_r7 + 0xc) <= unaff_r4) {
        return;
      }
      iVar3 = *(int *)(unaff_r7 + 8);
      iVar9 = iVar3 + 1;
      iVar2 = iVar9 * 0x18 + 0x2011b2d6;
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x10);
      break;
    }
    unaff_r6 = func_0x0c4c8d58();
    func_0x0c4c8628(unaff_r6,0x20);
    iVar3 = FUN_0c549228();
    iVar2 = unaff_r10;
    if (unaff_r4 < (int)(uint)*(byte *)(iVar3 + 2)) {
      if (unaff_r4 < *(int *)(unaff_r7 + 0x14)) {
        if (2 < *(uint *)(unaff_r7 + 0x10)) {
          iVar3 = FUN_0c549228();
          uVar7 = FUN_0c544550(*(undefined2 *)(iVar3 + (unaff_r4 + 4) * 2 + 6),1);
          func_0x0c4c7fa0(unaff_r6,uVar7);
          if ((*(uint *)(unaff_r7 + 0x1c) & 0xfffffeff) == 0x2893) {
LAB_0c551b0a:
            iVar3 = FUN_0c549228();
            if (*(short *)(iVar3 + (unaff_r4 + 4) * 2 + 6) == 0x1e) {
              func_0x0c4c7fa0(unaff_r6,0x2cbcf04c);
            }
          }
          goto joined_r0x0c551638;
        }
        if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c551bd4;
        iVar2 = FUN_0c549228();
        uVar7 = FUN_0c544448(*(undefined2 *)(iVar2 + (unaff_r4 + 4) * 2 + 6));
        func_0x0c4c7fa0(unaff_r6,uVar7);
        iVar2 = FUN_0c549228();
        if (*(short *)(iVar2 + (unaff_r4 + 4) * 2 + 6) == 0x1e) {
          func_0x0c4c7fa0(unaff_r6,0x2cbcecb8);
        }
      }
      else {
        if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c55155c;
        if (2 < *(uint *)(unaff_r7 + 0x10)) {
          iVar3 = FUN_0c549228();
          uVar7 = FUN_0c544550(*(undefined2 *)(iVar3 + (unaff_r4 + 4) * 2 + 6),1);
          func_0x0c4c7fa0(unaff_r6,uVar7);
          if ((*(uint *)(unaff_r7 + 0x1c) & 0xfffffeff) == 0x2893) goto LAB_0c551b0a;
          goto LAB_0c55156c;
        }
        iVar2 = FUN_0c549228();
        uVar7 = FUN_0c544448(*(undefined2 *)(iVar2 + (unaff_r4 + 4) * 2 + 6));
        func_0x0c4c7fa0(unaff_r6,uVar7);
        iVar2 = FUN_0c549228();
        if (*(short *)(iVar2 + (unaff_r4 + 4) * 2 + 6) == 0x1e) {
          func_0x0c4c7fa0(unaff_r6,0x2cbcecb8);
          goto LAB_0c551564;
        }
      }
      if (unaff_r4 != 0) goto LAB_0c551564;
      func_0x0c4c9188(unaff_r6,1,0x1a,0x60);
      unaff_r5 = func_0x0c4c8f30();
LAB_0c5512bc:
      FUN_0c3ff898(unaff_r5,0x2010d00c,0xcc,0);
      func_0x0c4c8830(unaff_r5,2,0);
      *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
      func_0x0c4c8a70(unaff_r5,*(undefined4 *)(unaff_r7 + 0x20),0);
      unaff_r8 = func_0x0c4c8f30();
      func_0x0c4c8830(unaff_r8,2,0);
      func_0x0c4c9160(unaff_r8,0);
      goto LAB_0c5512f8;
    }
    if (*(int *)(unaff_r7 + 0x1c) == 0x2896) {
      if (*(int *)(unaff_r7 + 0x14) <= unaff_r4) {
LAB_0c55155c:
        func_0x0c4c7fa0(unaff_r6,0x2cbd35e4);
LAB_0c551564:
        iVar2 = unaff_r4 * 0x54 + 0x1c;
        goto LAB_0c55156c;
      }
LAB_0c551bd4:
      sVar1 = *(short *)(unaff_r7 + 0x28 + unaff_r4 * 2);
      uVar7 = FUN_0c544448(sVar1,1);
      func_0x0c4c7fa0(unaff_r6,uVar7);
      if (sVar1 == 0x1e) {
        func_0x0c4c7fa0(unaff_r6,0x2cbcecb8);
      }
      if (unaff_r4 != 0) goto LAB_0c551564;
      func_0x0c4c9188(unaff_r6,1,0x1a,0x60);
      unaff_r5 = func_0x0c4c8f30();
      FUN_0c3ff898(unaff_r5,0x2010d00c,0xcc,0);
      func_0x0c4c8830(unaff_r5,2,0);
      *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
      func_0x0c4c8a70(unaff_r5,*(undefined4 *)(unaff_r7 + 0x20),0);
      unaff_r8 = func_0x0c4c8f30();
      func_0x0c4c8830(unaff_r8,2,0);
      func_0x0c4c9160(unaff_r8,0);
      uVar7 = FUN_0c125c38(0x2cbd3618);
      func_0x0c4c8d60(unaff_r5,0x2cb417c4,uVar7);
LAB_0c551744:
      FUN_0c3ff898(unaff_r8,0x2010d000,0xcc,0);
    }
    else {
      if (*(uint *)(unaff_r7 + 0x10) < 3) {
        func_0x0c4c7fa0(unaff_r6,0x2cbd35e4);
        if (unaff_r4 != 0) goto LAB_0c551564;
        func_0x0c4c9188(unaff_r6,1,0x1a,0x60);
        unaff_r5 = func_0x0c4c8f30();
        FUN_0c3ff898(unaff_r5,0x2010d00c,0xcc,0);
        func_0x0c4c8830(unaff_r5,2,0);
        *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
        func_0x0c4c8a70(unaff_r5,*(undefined4 *)(unaff_r7 + 0x20),0);
        unaff_r8 = func_0x0c4c8f30();
        func_0x0c4c8830(unaff_r8,2,0);
        func_0x0c4c9160(unaff_r8,0,0);
        goto LAB_0c5512f8;
      }
      func_0x0c4c7fa0(unaff_r6,0x2cbd35b4);
joined_r0x0c551638:
      if (unaff_r4 == 0) {
        func_0x0c4c9188(unaff_r6,1,9,0x60);
        unaff_r5 = func_0x0c4c8f30();
        goto LAB_0c5512bc;
      }
LAB_0c55156c:
      func_0x0c4c9188(unaff_r6,1,iVar2,0x60);
      unaff_r5 = func_0x0c4c8f30();
      FUN_0c3ff898(unaff_r5,0x2010d00c,0xcc,0);
      func_0x0c4c8830(unaff_r5,2,0);
      *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
      func_0x0c4c8a70(unaff_r5,*(undefined4 *)(unaff_r7 + 0x20),0);
      unaff_r8 = func_0x0c4c8f30();
      func_0x0c4c8830(unaff_r8,2,0);
      func_0x0c4c9160(unaff_r8,0);
      if (*(int *)(unaff_r7 + 0x1c) != 0x2896) goto code_r0x0c5515cc;
      if (*(int *)(unaff_r7 + 0x14) <= unaff_r4) {
        func_0x0c4c8d60(unaff_r5,0x2cb417c4,0x2cb2de68);
        goto LAB_0c551744;
      }
      uVar7 = FUN_0c125c38(*(undefined4 *)(((bRam2011ae50 + 1 + unaff_r4) % 7) * 4 + 0x2cd3632c));
      func_0x0c4c8d60(unaff_r5,0x2cb417c4,uVar7);
      FUN_0c3ff898(unaff_r8,0x2010d000,0xcc,0);
    }
    *(int *)(unaff_r7 + 8) = unaff_r4 + 1;
    uVar7 = FUN_0c548c2c(*(undefined4 *)(unaff_r7 + 0x18));
    *(undefined4 *)(unaff_r7 + 4) = uVar7;
    uVar7 = FUN_0c548cb8(*(undefined4 *)(unaff_r7 + 0x18));
    FUN_0c543ccc(unaff_r8,*(undefined4 *)(unaff_r7 + 4),uVar7);
    iVar2 = unaff_r4;
    unaff_r4 = unaff_r4 + 1;
  } while( true );
LAB_0c5513b6:
  uVar7 = func_0x0c4c8d58();
  func_0x0c4c8628(uVar7,0x20);
  iVar4 = FUN_0c549228();
  if (iVar3 < (int)(uint)*(byte *)(iVar4 + 2)) {
    if (iVar3 < *(int *)(unaff_r7 + 0x14)) {
      if (*(uint *)(unaff_r7 + 0x10) < 3) {
        if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c551a44;
        goto LAB_0c55191a;
      }
LAB_0c55182c:
      iVar4 = FUN_0c549228();
      uVar8 = FUN_0c544550(*(undefined2 *)(iVar4 + (iVar3 + 4) * 2 + 6));
      func_0x0c4c7fa0(uVar7,uVar8);
      if (((*(uint *)(unaff_r7 + 0x1c) & 0xfffffeff) == 0x2893) &&
         (iVar4 = FUN_0c549228(), *(short *)(iVar4 + (iVar3 + 4) * 2 + 6) == 0x1e)) {
        func_0x0c4c7fa0(uVar7,0x2cbcf04c);
        goto joined_r0x0c551c80;
      }
      if (iVar3 == 0) goto LAB_0c5513f6;
LAB_0c55185e:
      iVar4 = iVar3 * 0x47 + 1;
    }
    else {
      if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c551648;
      if (2 < *(uint *)(unaff_r7 + 0x10)) goto LAB_0c55182c;
LAB_0c55191a:
      iVar4 = FUN_0c549228();
      uVar8 = FUN_0c544448(*(undefined2 *)(iVar4 + (iVar3 + 4) * 2 + 6));
      func_0x0c4c7fa0(uVar7,uVar8);
      iVar4 = FUN_0c549228();
      if (*(short *)(iVar4 + (iVar3 + 4) * 2 + 6) == 0x1e) {
        func_0x0c4c7fa0(uVar7,0x2cbcecb8);
      }
      if (iVar3 == 0) {
        uVar8 = 0x1a;
        goto LAB_0c5513fa;
      }
LAB_0c551780:
      iVar4 = iVar3 * 0x54 + 0x1c;
    }
    func_0x0c4c9188(uVar7,1,iVar4,0x60);
    uVar8 = func_0x0c4c8f30();
    FUN_0c3ff898(uVar8,0x2010d00c,0xcc,0);
    func_0x0c4c8830(uVar8,2,0);
    *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
    func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x20),0);
    uVar5 = func_0x0c4c8f30();
    func_0x0c4c8830(uVar5,2,0);
    func_0x0c4c9160(uVar5,0);
    if (*(int *)(unaff_r7 + 0x1c) != 0x2896) {
      iVar4 = FUN_0c549228();
      if ((int)(uint)*(byte *)(iVar4 + 2) <= iVar3) goto LAB_0c55144c;
      iVar4 = FUN_0c549228();
      func_0x0c4c8d60(uVar8,0x2cbd256c,((uint)*(byte *)(iVar4 + 3) + iVar3) % 0x18);
      func_0x0c4c9160(uVar8,0);
      FUN_0c3ff898(uVar5,0x2010d00c,0xcc,0);
LAB_0c551468:
      iVar4 = FUN_0c549228();
      if (iVar3 < (int)(uint)*(byte *)(iVar4 + 2)) {
        iVar4 = FUN_0c549228();
        uVar6 = FUN_0c544aa0((int)*(short *)(iVar4 + iVar3 * 2 + 4));
        func_0x0c4c8d60(uVar5,0x2cbd2550,uVar6);
      }
      else {
        func_0x0c4c8d60(uVar5,0x2cb417c4,0x2cbd2444);
      }
      *(int *)(unaff_r7 + 0x18) = iVar9;
      goto LAB_0c551482;
    }
    if (*(int *)(unaff_r7 + 0x14) <= iVar3) {
      func_0x0c4c8d60(uVar8,0x2cb417c4,0x2cb2de68);
      goto LAB_0c551962;
    }
    uVar6 = FUN_0c125c38(*(undefined4 *)(((bRam2011ae50 + 1 + iVar3) % 7) * 4 + 0x2cd3632c));
    func_0x0c4c8d60(uVar8,0x2cb417c4,uVar6);
    FUN_0c3ff898(uVar5,0x2010d000,0xcc,0);
    *(int *)(unaff_r7 + 0x18) = iVar9;
    uVar6 = FUN_0c548c2c(iVar2);
    *(undefined4 *)(unaff_r7 + 8) = uVar6;
    uVar6 = FUN_0c548cb8(iVar2);
    FUN_0c543ccc(uVar5,*(undefined4 *)(unaff_r7 + 8),uVar6);
    FUN_0c549228();
  }
  else {
    if (*(int *)(unaff_r7 + 0x1c) != 0x2896) {
      if (*(uint *)(unaff_r7 + 0x10) < 3) {
LAB_0c551648:
        func_0x0c4c7fa0(uVar7,0x2cbd35e4);
        if (iVar3 != 0) goto LAB_0c551780;
        func_0x0c4c9188(uVar7,1,0x1a,0x60);
        uVar8 = func_0x0c4c8f30();
        FUN_0c3ff898(uVar8,0x2010d00c,0xcc,0);
        func_0x0c4c8830(uVar8,2,0);
        *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
        func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x20),0);
        uVar5 = func_0x0c4c8f30();
        func_0x0c4c8830(uVar5,2,0);
        func_0x0c4c9160(uVar5,0,0);
        if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c5516b8;
      }
      else {
        func_0x0c4c7fa0(uVar7,0x2cbd35b4);
joined_r0x0c551c80:
        if (iVar3 != 0) goto LAB_0c55185e;
LAB_0c5513f6:
        uVar8 = 9;
LAB_0c5513fa:
        func_0x0c4c9188(uVar7,1,uVar8,0x60);
        uVar8 = func_0x0c4c8f30();
        FUN_0c3ff898(uVar8,0x2010d00c,0xcc,0);
        func_0x0c4c8830(uVar8,2,0);
        *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
        func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x20),0);
        uVar5 = func_0x0c4c8f30();
        func_0x0c4c8830(uVar5,2,0);
        func_0x0c4c9160(uVar5,0);
      }
LAB_0c55144c:
      uVar6 = FUN_0c125c38(0x2cbd3598);
      func_0x0c4c8d60(uVar8,0x2cb417c4,uVar6);
      FUN_0c3ff898(uVar5,0x2010d00c,0xcc,0);
      goto LAB_0c551468;
    }
    if (*(int *)(unaff_r7 + 0x14) <= iVar3) goto LAB_0c551648;
LAB_0c551a44:
    sVar1 = *(short *)(unaff_r7 + 0x28 + iVar3 * 2);
    uVar8 = FUN_0c544448(sVar1,1);
    func_0x0c4c7fa0(uVar7,uVar8);
    if (sVar1 == 0x1e) {
      func_0x0c4c7fa0(uVar7,0x2cbcecb8);
    }
    if (iVar3 != 0) goto LAB_0c551780;
    func_0x0c4c9188(uVar7,1,0x1a,0x60);
    uVar8 = func_0x0c4c8f30();
    FUN_0c3ff898(uVar8,0x2010d00c,0xcc,0);
    func_0x0c4c8830(uVar8,2,0);
    *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
    func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x20),0);
    uVar5 = func_0x0c4c8f30();
    func_0x0c4c8830(uVar5,2,0);
    func_0x0c4c9160(uVar5,0);
LAB_0c5516b8:
    uVar6 = FUN_0c125c38(0x2cbd3618);
    func_0x0c4c8d60(uVar8,0x2cb417c4,uVar6);
LAB_0c551962:
    FUN_0c3ff898(uVar5,0x2010d000,0xcc,0);
    *(int *)(unaff_r7 + 0x18) = iVar9;
    func_0x0c4c8d60(uVar5,0x2cb417c4,0x2cbd1eb0);
LAB_0c551482:
    iVar4 = FUN_0c549228();
    if ((((int)(uint)*(byte *)(iVar4 + 2) <= iVar3) && (iVar3 != 0)) &&
       (*(int *)(unaff_r7 + 0x1c) != 0x2896)) {
      if (*(int *)(unaff_r7 + 0x1c) == 0x2895) {
        uVar6 = 0x2cbd20fc;
      }
      else {
        uVar6 = 0x2cb2de68;
      }
      func_0x0c4c8d60(uVar8,0x2cb417c4,uVar6);
    }
  }
  func_0x0c4c8ef0(uVar8,uVar7,0xb,0xffffffff);
  func_0x0c4c8ef0(uVar5,uVar7,0xe,0);
  iVar3 = iVar3 + 1;
  iVar9 = iVar9 + 1;
  iVar2 = iVar2 + 0x18;
  if (*(int *)(unaff_r7 + 0xc) <= *(int *)(unaff_r7 + 0x18)) {
    return;
  }
  goto LAB_0c5513b6;
code_r0x0c5515cc:
  iVar2 = FUN_0c549228();
  if ((int)(uint)*(byte *)(iVar2 + 2) <= unaff_r4) goto LAB_0c5512f8;
  iVar2 = FUN_0c549228();
  func_0x0c4c8d60(unaff_r5,0x2cbd256c,((uint)*(byte *)(iVar2 + 3) + unaff_r4) % 0x18);
  func_0x0c4c9160(unaff_r5,0);
  goto LAB_0c551308;
LAB_0c5512f8:
  param_1 = FUN_0c125c38(0x2cbd3598);
  param_2 = 0x2cb417c4;
  goto code_r0x0c551300;
}


