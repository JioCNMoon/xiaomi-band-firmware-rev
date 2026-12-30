// FUN_0c551384 @ 0xc551384  (thumb)

void FUN_0c551384(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_r3;
  int iVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r7;
  int unaff_r9;
  int iVar9;
  int unaff_r10;
  
  while( true ) {
    *(int *)(unaff_r7 + 0x18) = in_r3;
    unaff_r10 = unaff_r10 + 0x47;
    if (*(int *)(unaff_r7 + 0x14) <= unaff_r9) break;
    uVar2 = func_0x0c4c8d58();
    func_0x0c4c8628(uVar2,0x20);
    iVar8 = FUN_0c549228();
    iVar7 = unaff_r10;
    if (unaff_r4 < (int)(uint)*(byte *)(iVar8 + 2)) {
      if (unaff_r4 < *(int *)(unaff_r7 + 0x14)) {
        if (*(uint *)(unaff_r7 + 0x10) < 3) {
          if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c551bd4;
          iVar7 = FUN_0c549228();
          uVar6 = FUN_0c544448(*(undefined2 *)(iVar7 + (unaff_r4 + 4) * 2 + 6));
          func_0x0c4c7fa0(uVar2,uVar6);
          iVar7 = FUN_0c549228();
          if (*(short *)(iVar7 + (unaff_r4 + 4) * 2 + 6) == 0x1e) {
            func_0x0c4c7fa0(uVar2,0x2cbcecb8);
          }
          goto joined_r0x0c551a2a;
        }
        iVar8 = FUN_0c549228();
        uVar6 = FUN_0c544550(*(undefined2 *)(iVar8 + (unaff_r4 + 4) * 2 + 6),1);
        func_0x0c4c7fa0(uVar2,uVar6);
        if ((*(uint *)(unaff_r7 + 0x1c) & 0xfffffeff) == 0x2893) goto LAB_0c551b0a;
joined_r0x0c551b24:
        if (unaff_r4 == 0) goto LAB_0c5512a2;
      }
      else {
        if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c55155c;
        if (2 < *(uint *)(unaff_r7 + 0x10)) {
          iVar8 = FUN_0c549228();
          uVar6 = FUN_0c544550(*(undefined2 *)(iVar8 + (unaff_r4 + 4) * 2 + 6),1);
          func_0x0c4c7fa0(uVar2,uVar6);
          if ((*(uint *)(unaff_r7 + 0x1c) & 0xfffffeff) != 0x2893) goto LAB_0c55156c;
LAB_0c551b0a:
          iVar8 = FUN_0c549228();
          if (*(short *)(iVar8 + (unaff_r4 + 4) * 2 + 6) == 0x1e) {
            func_0x0c4c7fa0(uVar2,0x2cbcf04c);
          }
          goto joined_r0x0c551b24;
        }
        iVar7 = FUN_0c549228();
        uVar6 = FUN_0c544448(*(undefined2 *)(iVar7 + (unaff_r4 + 4) * 2 + 6));
        func_0x0c4c7fa0(uVar2,uVar6);
        iVar7 = FUN_0c549228();
        if (*(short *)(iVar7 + (unaff_r4 + 4) * 2 + 6) == 0x1e) {
          func_0x0c4c7fa0(uVar2,0x2cbcecb8);
          goto LAB_0c551564;
        }
joined_r0x0c551a2a:
        if (unaff_r4 == 0) {
          func_0x0c4c9188(uVar2,1,0x1a,0x60);
          uVar6 = func_0x0c4c8f30();
          goto LAB_0c5512bc;
        }
LAB_0c551564:
        iVar7 = unaff_r4 * 0x54 + 0x1c;
      }
LAB_0c55156c:
      func_0x0c4c9188(uVar2,1,iVar7,0x60);
      uVar6 = func_0x0c4c8f30();
      FUN_0c3ff898(uVar6,0x2010d00c,0xcc,0);
      func_0x0c4c8830(uVar6,2,0);
      *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
      func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x20),0);
      uVar4 = func_0x0c4c8f30();
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c9160(uVar4,0);
      if (*(int *)(unaff_r7 + 0x1c) == 0x2896) {
        if (*(int *)(unaff_r7 + 0x14) <= unaff_r4) {
          func_0x0c4c8d60(uVar6,0x2cb417c4,0x2cb2de68);
          goto LAB_0c551744;
        }
        uVar5 = FUN_0c125c38(*(undefined4 *)(((bRam2011ae50 + 1 + unaff_r4) % 7) * 4 + 0x2cd3632c));
        func_0x0c4c8d60(uVar6,0x2cb417c4,uVar5);
        FUN_0c3ff898(uVar4,0x2010d000,0xcc,0);
        goto LAB_0c551750;
      }
      iVar7 = FUN_0c549228();
      if ((int)(uint)*(byte *)(iVar7 + 2) <= unaff_r4) goto LAB_0c5512f8;
      iVar7 = FUN_0c549228();
      func_0x0c4c8d60(uVar6,0x2cbd256c,((uint)*(byte *)(iVar7 + 3) + unaff_r4) % 0x18);
      func_0x0c4c9160(uVar6,0);
LAB_0c551308:
      FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
      iVar7 = FUN_0c549228();
      if (unaff_r4 < (int)(uint)*(byte *)(iVar7 + 2)) {
        iVar7 = FUN_0c549228();
        uVar5 = FUN_0c544aa0((int)*(short *)(iVar7 + unaff_r4 * 2 + 4));
        func_0x0c4c8d60(uVar4,0x2cbd2550,uVar5);
      }
      else {
        func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cbd2444);
      }
      *(int *)(unaff_r7 + 8) = unaff_r4 + 1;
    }
    else {
      if (*(int *)(unaff_r7 + 0x1c) != 0x2896) {
        if (*(uint *)(unaff_r7 + 0x10) < 3) {
          func_0x0c4c7fa0(uVar2,0x2cbd35e4);
          if (unaff_r4 != 0) goto LAB_0c551564;
          func_0x0c4c9188(uVar2,1,0x1a,0x60);
          uVar6 = func_0x0c4c8f30();
          FUN_0c3ff898(uVar6,0x2010d00c,0xcc,0);
          func_0x0c4c8830(uVar6,2,0);
          *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
          func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x20),0);
          uVar4 = func_0x0c4c8f30();
          func_0x0c4c8830(uVar4,2,0);
          func_0x0c4c9160(uVar4,0,0);
        }
        else {
          func_0x0c4c7fa0(uVar2,0x2cbd35b4);
          if (unaff_r4 != 0) goto LAB_0c55156c;
LAB_0c5512a2:
          func_0x0c4c9188(uVar2,1,9,0x60);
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
        }
LAB_0c5512f8:
        uVar5 = FUN_0c125c38(0x2cbd3598);
        func_0x0c4c8d60(uVar6,0x2cb417c4,uVar5);
        goto LAB_0c551308;
      }
      if (*(int *)(unaff_r7 + 0x14) <= unaff_r4) {
LAB_0c55155c:
        func_0x0c4c7fa0(uVar2,0x2cbd35e4);
        goto LAB_0c551564;
      }
LAB_0c551bd4:
      sVar1 = *(short *)(unaff_r7 + 0x28 + unaff_r4 * 2);
      uVar6 = FUN_0c544448(sVar1,1);
      func_0x0c4c7fa0(uVar2,uVar6);
      if (sVar1 == 0x1e) {
        func_0x0c4c7fa0(uVar2,0x2cbcecb8);
      }
      if (unaff_r4 != 0) goto LAB_0c551564;
      func_0x0c4c9188(uVar2,1,0x1a,0x60);
      uVar6 = func_0x0c4c8f30();
      FUN_0c3ff898(uVar6,0x2010d00c,0xcc,0);
      func_0x0c4c8830(uVar6,2,0);
      *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
      func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x20),0);
      uVar4 = func_0x0c4c8f30();
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c9160(uVar4,0);
      uVar5 = FUN_0c125c38(0x2cbd3618);
      func_0x0c4c8d60(uVar6,0x2cb417c4,uVar5);
LAB_0c551744:
      FUN_0c3ff898(uVar4,0x2010d000,0xcc,0);
LAB_0c551750:
      *(int *)(unaff_r7 + 8) = unaff_r4 + 1;
      uVar5 = FUN_0c548c2c(*(undefined4 *)(unaff_r7 + 0x18));
      *(undefined4 *)(unaff_r7 + 4) = uVar5;
      uVar5 = FUN_0c548cb8(*(undefined4 *)(unaff_r7 + 0x18));
      FUN_0c543ccc(uVar4,*(undefined4 *)(unaff_r7 + 4),uVar5);
    }
    unaff_r9 = unaff_r4 + 1;
    iVar7 = FUN_0c549228();
    if ((((int)(uint)*(byte *)(iVar7 + 2) <= unaff_r4) && (unaff_r4 != 0)) &&
       (*(int *)(unaff_r7 + 0x1c) != 0x2896)) {
      if (*(int *)(unaff_r7 + 0x1c) == 0x2895) {
        uVar5 = 0x2cbd20fc;
      }
      else {
        uVar5 = 0x2cb2de68;
      }
      func_0x0c4c8d60(uVar6,0x2cb417c4,uVar5);
    }
    func_0x0c4c8ef0(uVar6,uVar2,0xb,0xffffffff);
    func_0x0c4c8ef0(uVar4,uVar2,0xe,0);
    in_r3 = *(int *)(unaff_r7 + 0x18) + 0x18;
    unaff_r4 = unaff_r9;
  }
  if (unaff_r9 < *(int *)(unaff_r7 + 0xc)) {
    iVar8 = *(int *)(unaff_r7 + 8);
    iVar9 = iVar8 + 1;
    iVar7 = iVar9 * 0x18 + 0x2011b2d6;
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x10);
    do {
      uVar2 = func_0x0c4c8d58();
      func_0x0c4c8628(uVar2,0x20);
      iVar3 = FUN_0c549228();
      if (iVar8 < (int)(uint)*(byte *)(iVar3 + 2)) {
        if (iVar8 < *(int *)(unaff_r7 + 0x14)) {
          if (*(uint *)(unaff_r7 + 0x10) < 3) {
            if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c551a44;
            goto LAB_0c55191a;
          }
LAB_0c55182c:
          iVar3 = FUN_0c549228();
          uVar6 = FUN_0c544550(*(undefined2 *)(iVar3 + (iVar8 + 4) * 2 + 6));
          func_0x0c4c7fa0(uVar2,uVar6);
          if (((*(uint *)(unaff_r7 + 0x1c) & 0xfffffeff) == 0x2893) &&
             (iVar3 = FUN_0c549228(), *(short *)(iVar3 + (iVar8 + 4) * 2 + 6) == 0x1e)) {
            func_0x0c4c7fa0(uVar2,0x2cbcf04c);
            goto joined_r0x0c551c80;
          }
          if (iVar8 == 0) goto LAB_0c5513f6;
LAB_0c55185e:
          iVar3 = iVar8 * 0x47 + 1;
        }
        else {
          if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c551648;
          if (2 < *(uint *)(unaff_r7 + 0x10)) goto LAB_0c55182c;
LAB_0c55191a:
          iVar3 = FUN_0c549228();
          uVar6 = FUN_0c544448(*(undefined2 *)(iVar3 + (iVar8 + 4) * 2 + 6));
          func_0x0c4c7fa0(uVar2,uVar6);
          iVar3 = FUN_0c549228();
          if (*(short *)(iVar3 + (iVar8 + 4) * 2 + 6) == 0x1e) {
            func_0x0c4c7fa0(uVar2,0x2cbcecb8);
          }
          if (iVar8 == 0) {
            uVar6 = 0x1a;
            goto LAB_0c5513fa;
          }
LAB_0c551780:
          iVar3 = iVar8 * 0x54 + 0x1c;
        }
        func_0x0c4c9188(uVar2,1,iVar3,0x60);
        uVar6 = func_0x0c4c8f30();
        FUN_0c3ff898(uVar6,0x2010d00c,0xcc,0);
        func_0x0c4c8830(uVar6,2,0);
        *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
        func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x20),0);
        uVar4 = func_0x0c4c8f30();
        func_0x0c4c8830(uVar4,2,0);
        func_0x0c4c9160(uVar4,0);
        if (*(int *)(unaff_r7 + 0x1c) != 0x2896) {
          iVar3 = FUN_0c549228();
          if ((int)(uint)*(byte *)(iVar3 + 2) <= iVar8) goto LAB_0c55144c;
          iVar3 = FUN_0c549228();
          func_0x0c4c8d60(uVar6,0x2cbd256c,((uint)*(byte *)(iVar3 + 3) + iVar8) % 0x18);
          func_0x0c4c9160(uVar6,0);
          FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
LAB_0c551468:
          iVar3 = FUN_0c549228();
          if (iVar8 < (int)(uint)*(byte *)(iVar3 + 2)) {
            iVar3 = FUN_0c549228();
            uVar5 = FUN_0c544aa0((int)*(short *)(iVar3 + iVar8 * 2 + 4));
            func_0x0c4c8d60(uVar4,0x2cbd2550,uVar5);
          }
          else {
            func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cbd2444);
          }
          *(int *)(unaff_r7 + 0x18) = iVar9;
          goto LAB_0c551482;
        }
        if (*(int *)(unaff_r7 + 0x14) <= iVar8) {
          func_0x0c4c8d60(uVar6,0x2cb417c4,0x2cb2de68);
          goto LAB_0c551962;
        }
        uVar5 = FUN_0c125c38(*(undefined4 *)(((bRam2011ae50 + 1 + iVar8) % 7) * 4 + 0x2cd3632c));
        func_0x0c4c8d60(uVar6,0x2cb417c4,uVar5);
        FUN_0c3ff898(uVar4,0x2010d000,0xcc,0);
        *(int *)(unaff_r7 + 0x18) = iVar9;
        uVar5 = FUN_0c548c2c(iVar7);
        *(undefined4 *)(unaff_r7 + 8) = uVar5;
        uVar5 = FUN_0c548cb8(iVar7);
        FUN_0c543ccc(uVar4,*(undefined4 *)(unaff_r7 + 8),uVar5);
        FUN_0c549228();
      }
      else {
        if (*(int *)(unaff_r7 + 0x1c) != 0x2896) {
          if (*(uint *)(unaff_r7 + 0x10) < 3) {
LAB_0c551648:
            func_0x0c4c7fa0(uVar2,0x2cbd35e4);
            if (iVar8 != 0) goto LAB_0c551780;
            func_0x0c4c9188(uVar2,1,0x1a,0x60);
            uVar6 = func_0x0c4c8f30();
            FUN_0c3ff898(uVar6,0x2010d00c,0xcc,0);
            func_0x0c4c8830(uVar6,2,0);
            *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
            *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
            func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x20),0);
            uVar4 = func_0x0c4c8f30();
            func_0x0c4c8830(uVar4,2,0);
            func_0x0c4c9160(uVar4,0,0);
            if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c5516b8;
          }
          else {
            func_0x0c4c7fa0(uVar2,0x2cbd35b4);
joined_r0x0c551c80:
            if (iVar8 != 0) goto LAB_0c55185e;
LAB_0c5513f6:
            uVar6 = 9;
LAB_0c5513fa:
            func_0x0c4c9188(uVar2,1,uVar6,0x60);
            uVar6 = func_0x0c4c8f30();
            FUN_0c3ff898(uVar6,0x2010d00c,0xcc,0);
            func_0x0c4c8830(uVar6,2,0);
            *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
            *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
            func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x20),0);
            uVar4 = func_0x0c4c8f30();
            func_0x0c4c8830(uVar4,2,0);
            func_0x0c4c9160(uVar4,0);
          }
LAB_0c55144c:
          uVar5 = FUN_0c125c38(0x2cbd3598);
          func_0x0c4c8d60(uVar6,0x2cb417c4,uVar5);
          FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
          goto LAB_0c551468;
        }
        if (*(int *)(unaff_r7 + 0x14) <= iVar8) goto LAB_0c551648;
LAB_0c551a44:
        sVar1 = *(short *)(unaff_r7 + 0x28 + iVar8 * 2);
        uVar6 = FUN_0c544448(sVar1,1);
        func_0x0c4c7fa0(uVar2,uVar6);
        if (sVar1 == 0x1e) {
          func_0x0c4c7fa0(uVar2,0x2cbcecb8);
        }
        if (iVar8 != 0) goto LAB_0c551780;
        func_0x0c4c9188(uVar2,1,0x1a,0x60);
        uVar6 = func_0x0c4c8f30();
        FUN_0c3ff898(uVar6,0x2010d00c,0xcc,0);
        func_0x0c4c8830(uVar6,2,0);
        *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
        func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x20),0);
        uVar4 = func_0x0c4c8f30();
        func_0x0c4c8830(uVar4,2,0);
        func_0x0c4c9160(uVar4,0);
LAB_0c5516b8:
        uVar5 = FUN_0c125c38(0x2cbd3618);
        func_0x0c4c8d60(uVar6,0x2cb417c4,uVar5);
LAB_0c551962:
        FUN_0c3ff898(uVar4,0x2010d000,0xcc,0);
        *(int *)(unaff_r7 + 0x18) = iVar9;
        func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cbd1eb0);
LAB_0c551482:
        iVar3 = FUN_0c549228();
        if ((((int)(uint)*(byte *)(iVar3 + 2) <= iVar8) && (iVar8 != 0)) &&
           (*(int *)(unaff_r7 + 0x1c) != 0x2896)) {
          if (*(int *)(unaff_r7 + 0x1c) == 0x2895) {
            uVar5 = 0x2cbd20fc;
          }
          else {
            uVar5 = 0x2cb2de68;
          }
          func_0x0c4c8d60(uVar6,0x2cb417c4,uVar5);
        }
      }
      func_0x0c4c8ef0(uVar6,uVar2,0xb,0xffffffff);
      func_0x0c4c8ef0(uVar4,uVar2,0xe,0);
      iVar8 = iVar8 + 1;
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + 0x18;
    } while (*(int *)(unaff_r7 + 0x18) < *(int *)(unaff_r7 + 0xc));
  }
  return;
}


