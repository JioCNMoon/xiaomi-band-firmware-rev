// FUN_0c5518cc @ 0xc5518cc  (thumb)

void FUN_0c5518cc(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_r6;
  int unaff_r7;
  int iVar9;
  uint unaff_r10;
  
  FUN_0c130d20(3,0x2cbd355c,0x2cbd229c,0x2cd36020);
  if (unaff_r10 < 3) {
    if (unaff_r6 != 0) {
      iVar8 = 0;
      do {
        uVar2 = func_0x0c4c8d58();
        func_0x0c4c8628(uVar2,0x20);
        func_0x0c4c7fa0(uVar2,0x2cbd35e4);
        if (iVar8 == 0) {
          func_0x0c4c9188(uVar2,1,0x1a,0x60);
          uVar3 = func_0x0c4c8f30();
          FUN_0c3ff898(uVar3,0x2010d00c,0xcc,0);
          func_0x0c4c8830(uVar3,2,0);
          *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
          func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x20),0);
          uVar4 = func_0x0c4c8f30();
          func_0x0c4c8830(uVar4,2,0);
          func_0x0c4c9160(uVar4,0,0);
          if (*(int *)(unaff_r7 + 0x1c) == 0x2896) {
            uVar5 = FUN_0c125c38(0x2cbd3618);
            func_0x0c4c8d60(uVar3,0x2cb417c4,uVar5);
FUN_0c5511e4:
            FUN_0c3ff898(uVar4,0x2010d000,0xcc,0);
            iVar8 = iVar8 + 1;
            func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cbd1eb0);
          }
          else {
            uVar5 = FUN_0c125c38(0x2cbd3598);
            iVar8 = 1;
            func_0x0c4c8d60(uVar3,0x2cb417c4,uVar5);
            FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
            func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cbd2444);
          }
        }
        else {
          func_0x0c4c9188(uVar2,1,iVar8 * 0x54 + 0x1c,0x60);
          uVar3 = func_0x0c4c8f30();
          FUN_0c3ff898(uVar3,0x2010d00c,0xcc,0);
          func_0x0c4c8830(uVar3,2,0);
          *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
          func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x20),0);
          uVar4 = func_0x0c4c8f30();
          func_0x0c4c8830(uVar4,2,0);
          func_0x0c4c9160(uVar4,0);
          if (*(int *)(unaff_r7 + 0x1c) == 0x2896) {
            func_0x0c4c8d60(uVar3,0x2cb417c4,0x2cb2de68);
            goto FUN_0c5511e4;
          }
          uVar5 = FUN_0c125c38(0x2cbd3598);
          func_0x0c4c8d60(uVar3,0x2cb417c4,uVar5);
          FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
          func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cbd2444);
          if (*(int *)(unaff_r7 + 0x1c) == 0x2895) {
            func_0x0c4c8d60(uVar3,0x2cb417c4,0x2cbd20fc);
          }
          else {
            func_0x0c4c8d60(uVar3,0x2cb417c4,0x2cb2de68);
          }
          iVar8 = iVar8 + 1;
        }
        func_0x0c4c8ef0(uVar3,uVar2,0xb,0xffffffff);
        func_0x0c4c8ef0(uVar4,uVar2,0xe,0);
        if (iVar8 == 4) {
          return;
        }
      } while( true );
    }
    *(undefined4 *)(unaff_r7 + 0xc) = 4;
    *(undefined4 *)(unaff_r7 + 0x14) = 4;
  }
  else {
    if (unaff_r6 != 0) {
      iVar8 = 0;
      do {
        uVar2 = func_0x0c4c8d58();
        func_0x0c4c8628(uVar2,0x20);
        func_0x0c4c7fa0(uVar2,0x2cbd35b4);
        if (iVar8 == 0) {
          func_0x0c4c9188(uVar2,1,9,0x60);
          uVar4 = func_0x0c4c8f30();
          FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
          func_0x0c4c8830(uVar4,2,0);
          *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
          func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0x20),0);
          uVar5 = func_0x0c4c8f30();
          func_0x0c4c8830(uVar5,2,0);
          func_0x0c4c9160(uVar5,0,0);
          uVar3 = FUN_0c125c38(0x2cbd3598);
          iVar8 = 1;
          func_0x0c4c8d60(uVar4,0x2cb417c4,uVar3);
          FUN_0c3ff898(uVar5,0x2010d00c,0xcc,0);
          func_0x0c4c8d60(uVar5,0x2cb417c4,0x2cbd2444);
        }
        else {
          func_0x0c4c9188(uVar2,1,iVar8 * 0x47 + 1,0x60);
          uVar4 = func_0x0c4c8f30();
          FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
          func_0x0c4c8830(uVar4,2,0);
          *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
          func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0x20),0);
          uVar5 = func_0x0c4c8f30();
          func_0x0c4c8830(uVar5,2,0);
          func_0x0c4c9160(uVar5,0);
          uVar3 = FUN_0c125c38(0x2cbd3598);
          func_0x0c4c8d60(uVar4,0x2cb417c4,uVar3);
          FUN_0c3ff898(uVar5,0x2010d00c,0xcc,0);
          func_0x0c4c8d60(uVar5,0x2cb417c4,0x2cbd2444);
          iVar8 = iVar8 + 1;
          func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cb2de68);
        }
        func_0x0c4c8ef0(uVar4,uVar2,0xb,0xffffffff);
        func_0x0c4c8ef0(uVar5,uVar2,0xe,0);
      } while (iVar8 != 5);
      return;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = 5;
    *(undefined4 *)(unaff_r7 + 0x14) = 4;
  }
  *(uint *)(unaff_r7 + 0x10) = unaff_r10;
  iVar9 = 1;
  *(undefined4 *)(unaff_r7 + 0x18) = 0x2011b2ee;
  iVar8 = 0;
  do {
    uVar2 = func_0x0c4c8d58();
    func_0x0c4c8628(uVar2,0x20);
    iVar6 = FUN_0c549228();
    iVar7 = iVar9;
    if (iVar8 < (int)(uint)*(byte *)(iVar6 + 2)) {
      if (iVar8 < *(int *)(unaff_r7 + 0x14)) {
        if (*(uint *)(unaff_r7 + 0x10) < 3) {
          if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c551bd4;
          iVar7 = FUN_0c549228();
          uVar3 = FUN_0c544448(*(undefined2 *)(iVar7 + (iVar8 + 4) * 2 + 6));
          func_0x0c4c7fa0(uVar2,uVar3);
          iVar7 = FUN_0c549228();
          if (*(short *)(iVar7 + (iVar8 + 4) * 2 + 6) == 0x1e) {
            func_0x0c4c7fa0(uVar2,0x2cbcecb8);
          }
          goto joined_r0x0c551a2a;
        }
        iVar6 = FUN_0c549228();
        uVar3 = FUN_0c544550(*(undefined2 *)(iVar6 + (iVar8 + 4) * 2 + 6),1);
        func_0x0c4c7fa0(uVar2,uVar3);
        if ((*(uint *)(unaff_r7 + 0x1c) & 0xfffffeff) == 0x2893) goto LAB_0c551b0a;
joined_r0x0c551b24:
        if (iVar8 == 0) goto LAB_0c5512a2;
      }
      else {
        if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c55155c;
        if (2 < *(uint *)(unaff_r7 + 0x10)) {
          iVar6 = FUN_0c549228();
          uVar3 = FUN_0c544550(*(undefined2 *)(iVar6 + (iVar8 + 4) * 2 + 6),1);
          func_0x0c4c7fa0(uVar2,uVar3);
          if ((*(uint *)(unaff_r7 + 0x1c) & 0xfffffeff) != 0x2893) goto LAB_0c55156c;
LAB_0c551b0a:
          iVar6 = FUN_0c549228();
          if (*(short *)(iVar6 + (iVar8 + 4) * 2 + 6) == 0x1e) {
            func_0x0c4c7fa0(uVar2,0x2cbcf04c);
          }
          goto joined_r0x0c551b24;
        }
        iVar7 = FUN_0c549228();
        uVar3 = FUN_0c544448(*(undefined2 *)(iVar7 + (iVar8 + 4) * 2 + 6));
        func_0x0c4c7fa0(uVar2,uVar3);
        iVar7 = FUN_0c549228();
        if (*(short *)(iVar7 + (iVar8 + 4) * 2 + 6) == 0x1e) {
          func_0x0c4c7fa0(uVar2,0x2cbcecb8);
          goto LAB_0c551564;
        }
joined_r0x0c551a2a:
        if (iVar8 == 0) {
          func_0x0c4c9188(uVar2,1,0x1a,0x60);
          uVar3 = func_0x0c4c8f30();
          goto LAB_0c5512bc;
        }
LAB_0c551564:
        iVar7 = iVar8 * 0x54 + 0x1c;
      }
LAB_0c55156c:
      func_0x0c4c9188(uVar2,1,iVar7,0x60);
      uVar3 = func_0x0c4c8f30();
      FUN_0c3ff898(uVar3,0x2010d00c,0xcc,0);
      func_0x0c4c8830(uVar3,2,0);
      *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
      func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x20),0);
      uVar4 = func_0x0c4c8f30();
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c9160(uVar4,0);
      if (*(int *)(unaff_r7 + 0x1c) == 0x2896) {
        if (*(int *)(unaff_r7 + 0x14) <= iVar8) {
          func_0x0c4c8d60(uVar3,0x2cb417c4,0x2cb2de68);
          goto LAB_0c551744;
        }
        uVar5 = FUN_0c125c38(*(undefined4 *)(((bRam2011ae50 + 1 + iVar8) % 7) * 4 + 0x2cd3632c));
        func_0x0c4c8d60(uVar3,0x2cb417c4,uVar5);
        FUN_0c3ff898(uVar4,0x2010d000,0xcc,0);
        goto LAB_0c551750;
      }
      iVar7 = FUN_0c549228();
      if ((int)(uint)*(byte *)(iVar7 + 2) <= iVar8) goto LAB_0c5512f8;
      iVar7 = FUN_0c549228();
      func_0x0c4c8d60(uVar3,0x2cbd256c,((uint)*(byte *)(iVar7 + 3) + iVar8) % 0x18);
      func_0x0c4c9160(uVar3,0);
LAB_0c551308:
      FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
      iVar7 = FUN_0c549228();
      if (iVar8 < (int)(uint)*(byte *)(iVar7 + 2)) {
        iVar7 = FUN_0c549228();
        uVar5 = FUN_0c544aa0((int)*(short *)(iVar7 + iVar8 * 2 + 4));
        func_0x0c4c8d60(uVar4,0x2cbd2550,uVar5);
      }
      else {
        func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cbd2444);
      }
      *(int *)(unaff_r7 + 8) = iVar8 + 1;
    }
    else {
      if (*(int *)(unaff_r7 + 0x1c) != 0x2896) {
        if (*(uint *)(unaff_r7 + 0x10) < 3) {
          func_0x0c4c7fa0(uVar2,0x2cbd35e4);
          if (iVar8 != 0) goto LAB_0c551564;
          func_0x0c4c9188(uVar2,1,0x1a,0x60);
          uVar3 = func_0x0c4c8f30();
          FUN_0c3ff898(uVar3,0x2010d00c,0xcc,0);
          func_0x0c4c8830(uVar3,2,0);
          *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
          func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x20),0);
          uVar4 = func_0x0c4c8f30();
          func_0x0c4c8830(uVar4,2,0);
          func_0x0c4c9160(uVar4,0,0);
        }
        else {
          func_0x0c4c7fa0(uVar2,0x2cbd35b4);
          if (iVar8 != 0) goto LAB_0c55156c;
LAB_0c5512a2:
          func_0x0c4c9188(uVar2,1,9,0x60);
          uVar3 = func_0x0c4c8f30();
LAB_0c5512bc:
          FUN_0c3ff898(uVar3,0x2010d00c,0xcc,0);
          func_0x0c4c8830(uVar3,2,0);
          *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
          func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x20),0);
          uVar4 = func_0x0c4c8f30();
          func_0x0c4c8830(uVar4,2,0);
          func_0x0c4c9160(uVar4,0);
        }
LAB_0c5512f8:
        uVar5 = FUN_0c125c38(0x2cbd3598);
        func_0x0c4c8d60(uVar3,0x2cb417c4,uVar5);
        goto LAB_0c551308;
      }
      if (*(int *)(unaff_r7 + 0x14) <= iVar8) {
LAB_0c55155c:
        func_0x0c4c7fa0(uVar2,0x2cbd35e4);
        goto LAB_0c551564;
      }
LAB_0c551bd4:
      sVar1 = *(short *)(unaff_r7 + 0x28 + iVar8 * 2);
      uVar3 = FUN_0c544448(sVar1,1);
      func_0x0c4c7fa0(uVar2,uVar3);
      if (sVar1 == 0x1e) {
        func_0x0c4c7fa0(uVar2,0x2cbcecb8);
      }
      if (iVar8 != 0) goto LAB_0c551564;
      func_0x0c4c9188(uVar2,1,0x1a,0x60);
      uVar3 = func_0x0c4c8f30();
      FUN_0c3ff898(uVar3,0x2010d00c,0xcc,0);
      func_0x0c4c8830(uVar3,2,0);
      *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
      func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x20),0);
      uVar4 = func_0x0c4c8f30();
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c9160(uVar4,0);
      uVar5 = FUN_0c125c38(0x2cbd3618);
      func_0x0c4c8d60(uVar3,0x2cb417c4,uVar5);
LAB_0c551744:
      FUN_0c3ff898(uVar4,0x2010d000,0xcc,0);
LAB_0c551750:
      *(int *)(unaff_r7 + 8) = iVar8 + 1;
      uVar5 = FUN_0c548c2c(*(undefined4 *)(unaff_r7 + 0x18));
      *(undefined4 *)(unaff_r7 + 4) = uVar5;
      uVar5 = FUN_0c548cb8(*(undefined4 *)(unaff_r7 + 0x18));
      FUN_0c543ccc(uVar4,*(undefined4 *)(unaff_r7 + 4),uVar5);
    }
    iVar6 = iVar8 + 1;
    iVar7 = FUN_0c549228();
    if ((((int)(uint)*(byte *)(iVar7 + 2) <= iVar8) && (iVar8 != 0)) &&
       (*(int *)(unaff_r7 + 0x1c) != 0x2896)) {
      if (*(int *)(unaff_r7 + 0x1c) == 0x2895) {
        uVar5 = 0x2cbd20fc;
      }
      else {
        uVar5 = 0x2cb2de68;
      }
      func_0x0c4c8d60(uVar3,0x2cb417c4,uVar5);
    }
    func_0x0c4c8ef0(uVar3,uVar2,0xb,0xffffffff);
    func_0x0c4c8ef0(uVar4,uVar2,0xe,0);
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 0x18;
    iVar9 = iVar9 + 0x47;
    iVar8 = iVar6;
  } while (iVar6 < *(int *)(unaff_r7 + 0x14));
  if (iVar6 < *(int *)(unaff_r7 + 0xc)) {
    iVar9 = *(int *)(unaff_r7 + 8);
    iVar7 = iVar9 + 1;
    iVar8 = iVar7 * 0x18 + 0x2011b2d6;
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x10);
    do {
      uVar2 = func_0x0c4c8d58();
      func_0x0c4c8628(uVar2,0x20);
      iVar6 = FUN_0c549228();
      if (iVar9 < (int)(uint)*(byte *)(iVar6 + 2)) {
        if (iVar9 < *(int *)(unaff_r7 + 0x14)) {
          if (2 < *(uint *)(unaff_r7 + 0x10)) goto LAB_0c55182c;
          if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c551a44;
LAB_0c55191a:
          iVar6 = FUN_0c549228();
          uVar3 = FUN_0c544448(*(undefined2 *)(iVar6 + (iVar9 + 4) * 2 + 6));
          func_0x0c4c7fa0(uVar2,uVar3);
          iVar6 = FUN_0c549228();
          if (*(short *)(iVar6 + (iVar9 + 4) * 2 + 6) == 0x1e) {
            func_0x0c4c7fa0(uVar2,0x2cbcecb8);
          }
          if (iVar9 != 0) goto LAB_0c551780;
          uVar3 = 0x1a;
        }
        else {
          if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c551648;
          if (*(uint *)(unaff_r7 + 0x10) < 3) goto LAB_0c55191a;
LAB_0c55182c:
          iVar6 = FUN_0c549228();
          uVar3 = FUN_0c544550(*(undefined2 *)(iVar6 + (iVar9 + 4) * 2 + 6));
          func_0x0c4c7fa0(uVar2,uVar3);
          if (((*(uint *)(unaff_r7 + 0x1c) & 0xfffffeff) == 0x2893) &&
             (iVar6 = FUN_0c549228(), *(short *)(iVar6 + (iVar9 + 4) * 2 + 6) == 0x1e)) {
            func_0x0c4c7fa0(uVar2,0x2cbcf04c);
            goto joined_r0x0c551c80;
          }
          if (iVar9 != 0) goto LAB_0c55185e;
LAB_0c5513f6:
          uVar3 = 9;
        }
        func_0x0c4c9188(uVar2,1,uVar3,0x60);
        uVar3 = func_0x0c4c8f30();
        FUN_0c3ff898(uVar3,0x2010d00c,0xcc,0);
        func_0x0c4c8830(uVar3,2,0);
        *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
        func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x20),0);
        uVar4 = func_0x0c4c8f30();
        func_0x0c4c8830(uVar4,2,0);
        func_0x0c4c9160(uVar4,0);
LAB_0c55144c:
        uVar5 = FUN_0c125c38(0x2cbd3598);
        func_0x0c4c8d60(uVar3,0x2cb417c4,uVar5);
        FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
LAB_0c551468:
        iVar6 = FUN_0c549228();
        if (iVar9 < (int)(uint)*(byte *)(iVar6 + 2)) {
          iVar6 = FUN_0c549228();
          uVar5 = FUN_0c544aa0((int)*(short *)(iVar6 + iVar9 * 2 + 4));
          func_0x0c4c8d60(uVar4,0x2cbd2550,uVar5);
        }
        else {
          func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cbd2444);
        }
        *(int *)(unaff_r7 + 0x18) = iVar7;
LAB_0c551482:
        iVar6 = FUN_0c549228();
        if ((((int)(uint)*(byte *)(iVar6 + 2) <= iVar9) && (iVar9 != 0)) &&
           (*(int *)(unaff_r7 + 0x1c) != 0x2896)) {
          if (*(int *)(unaff_r7 + 0x1c) == 0x2895) {
            uVar5 = 0x2cbd20fc;
          }
          else {
            uVar5 = 0x2cb2de68;
          }
          func_0x0c4c8d60(uVar3,0x2cb417c4,uVar5);
        }
      }
      else {
        if (*(int *)(unaff_r7 + 0x1c) == 0x2896) {
          if (*(int *)(unaff_r7 + 0x14) <= iVar9) {
LAB_0c551648:
            func_0x0c4c7fa0(uVar2,0x2cbd35e4);
            if (iVar9 != 0) goto LAB_0c551780;
            func_0x0c4c9188(uVar2,1,0x1a,0x60);
            uVar3 = func_0x0c4c8f30();
            FUN_0c3ff898(uVar3,0x2010d00c,0xcc,0);
            func_0x0c4c8830(uVar3,2,0);
            *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
            *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
            func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x20),0);
            uVar4 = func_0x0c4c8f30();
            func_0x0c4c8830(uVar4,2,0);
            func_0x0c4c9160(uVar4,0,0);
            if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c5516b8;
            goto LAB_0c55144c;
          }
LAB_0c551a44:
          sVar1 = *(short *)(unaff_r7 + 0x28 + iVar9 * 2);
          uVar3 = FUN_0c544448(sVar1,1);
          func_0x0c4c7fa0(uVar2,uVar3);
          if (sVar1 == 0x1e) {
            func_0x0c4c7fa0(uVar2,0x2cbcecb8);
          }
          if (iVar9 != 0) {
LAB_0c551780:
            iVar6 = iVar9 * 0x54 + 0x1c;
            goto LAB_0c551788;
          }
          func_0x0c4c9188(uVar2,1,0x1a,0x60);
          uVar3 = func_0x0c4c8f30();
          FUN_0c3ff898(uVar3,0x2010d00c,0xcc,0);
          func_0x0c4c8830(uVar3,2,0);
          *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
          func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x20),0);
          uVar4 = func_0x0c4c8f30();
          func_0x0c4c8830(uVar4,2,0);
          func_0x0c4c9160(uVar4,0);
LAB_0c5516b8:
          uVar5 = FUN_0c125c38(0x2cbd3618);
          func_0x0c4c8d60(uVar3,0x2cb417c4,uVar5);
LAB_0c551962:
          FUN_0c3ff898(uVar4,0x2010d000,0xcc,0);
          *(int *)(unaff_r7 + 0x18) = iVar7;
          func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cbd1eb0);
          goto LAB_0c551482;
        }
        if (*(uint *)(unaff_r7 + 0x10) < 3) goto LAB_0c551648;
        func_0x0c4c7fa0(uVar2,0x2cbd35b4);
joined_r0x0c551c80:
        if (iVar9 == 0) goto LAB_0c5513f6;
LAB_0c55185e:
        iVar6 = iVar9 * 0x47 + 1;
LAB_0c551788:
        func_0x0c4c9188(uVar2,1,iVar6,0x60);
        uVar3 = func_0x0c4c8f30();
        FUN_0c3ff898(uVar3,0x2010d00c,0xcc,0);
        func_0x0c4c8830(uVar3,2,0);
        *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
        func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x20),0);
        uVar4 = func_0x0c4c8f30();
        func_0x0c4c8830(uVar4,2,0);
        func_0x0c4c9160(uVar4,0);
        if (*(int *)(unaff_r7 + 0x1c) != 0x2896) {
          iVar6 = FUN_0c549228();
          if ((int)(uint)*(byte *)(iVar6 + 2) <= iVar9) goto LAB_0c55144c;
          iVar6 = FUN_0c549228();
          func_0x0c4c8d60(uVar3,0x2cbd256c,((uint)*(byte *)(iVar6 + 3) + iVar9) % 0x18);
          func_0x0c4c9160(uVar3,0);
          FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
          goto LAB_0c551468;
        }
        if (*(int *)(unaff_r7 + 0x14) <= iVar9) {
          func_0x0c4c8d60(uVar3,0x2cb417c4,0x2cb2de68);
          goto LAB_0c551962;
        }
        uVar5 = FUN_0c125c38(*(undefined4 *)(((bRam2011ae50 + 1 + iVar9) % 7) * 4 + 0x2cd3632c));
        func_0x0c4c8d60(uVar3,0x2cb417c4,uVar5);
        FUN_0c3ff898(uVar4,0x2010d000,0xcc,0);
        *(int *)(unaff_r7 + 0x18) = iVar7;
        uVar5 = FUN_0c548c2c(iVar8);
        *(undefined4 *)(unaff_r7 + 8) = uVar5;
        uVar5 = FUN_0c548cb8(iVar8);
        FUN_0c543ccc(uVar4,*(undefined4 *)(unaff_r7 + 8),uVar5);
        FUN_0c549228();
      }
      func_0x0c4c8ef0(uVar3,uVar2,0xb,0xffffffff);
      func_0x0c4c8ef0(uVar4,uVar2,0xe,0);
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0x18;
    } while (*(int *)(unaff_r7 + 0x18) < *(int *)(unaff_r7 + 0xc));
  }
  return;
}


