// FUN_0c551978 @ 0xc551978  (thumb)

void FUN_0c551978(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
code_r0x0c551978:
  func_0x0c4c8d60(param_1,param_2,param_3);
LAB_0c551482:
  iVar3 = FUN_0c549228();
  iVar2 = unaff_r4;
  if ((((int)(uint)*(byte *)(iVar3 + 2) <= unaff_r4) && (unaff_r4 != 0)) &&
     (*(int *)(unaff_r7 + 0x1c) != 0x2896)) {
    if (*(int *)(unaff_r7 + 0x1c) == 0x2895) {
      uVar4 = 0x2cbd20fc;
    }
    else {
      uVar4 = 0x2cb2de68;
    }
    func_0x0c4c8d60(unaff_r5,0x2cb417c4,uVar4);
  }
  do {
    func_0x0c4c8ef0(unaff_r5,unaff_r6,0xb,0xffffffff);
    func_0x0c4c8ef0(unaff_r8,unaff_r6,0xe,0);
    unaff_r4 = iVar2 + 1;
    unaff_r9 = unaff_r9 + 1;
    unaff_r10 = unaff_r10 + 0x18;
    if (*(int *)(unaff_r7 + 0xc) <= *(int *)(unaff_r7 + 0x18)) {
      return;
    }
    unaff_r6 = func_0x0c4c8d58();
    func_0x0c4c8628(unaff_r6,0x20);
    iVar3 = FUN_0c549228();
    if ((int)(uint)*(byte *)(iVar3 + 2) <= unaff_r4) {
      if (*(int *)(unaff_r7 + 0x1c) != 0x2896) {
        if (*(uint *)(unaff_r7 + 0x10) < 3) goto LAB_0c551648;
        func_0x0c4c7fa0(unaff_r6,0x2cbd35b4);
joined_r0x0c5513f2:
        if (unaff_r4 != 0) goto LAB_0c55185e;
LAB_0c5513f6:
        uVar4 = 9;
LAB_0c5513fa:
        func_0x0c4c9188(unaff_r6,1,uVar4,0x60);
        unaff_r5 = func_0x0c4c8f30();
        FUN_0c3ff898(unaff_r5,0x2010d00c,0xcc,0);
        func_0x0c4c8830(unaff_r5,2,0);
        *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
        func_0x0c4c8a70(unaff_r5,*(undefined4 *)(unaff_r7 + 0x20),0);
        unaff_r8 = func_0x0c4c8f30();
        func_0x0c4c8830(unaff_r8,2,0);
        func_0x0c4c9160(unaff_r8,0);
        goto LAB_0c55144c;
      }
      if (unaff_r4 < *(int *)(unaff_r7 + 0x14)) {
LAB_0c551a44:
        sVar1 = *(short *)(unaff_r7 + 0x28 + unaff_r4 * 2);
        uVar4 = FUN_0c544448(sVar1,1);
        func_0x0c4c7fa0(unaff_r6,uVar4);
        if (sVar1 == 0x1e) {
          func_0x0c4c7fa0(unaff_r6,0x2cbcecb8);
        }
        if (unaff_r4 == 0) {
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
          goto LAB_0c5516b8;
        }
        goto LAB_0c551780;
      }
LAB_0c551648:
      func_0x0c4c7fa0(unaff_r6,0x2cbd35e4);
      if (unaff_r4 != 0) goto LAB_0c551780;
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
      if (*(int *)(unaff_r7 + 0x1c) != 0x2896) goto LAB_0c55144c;
LAB_0c5516b8:
      uVar4 = FUN_0c125c38(0x2cbd3618);
      func_0x0c4c8d60(unaff_r5,0x2cb417c4,uVar4);
      param_1 = unaff_r8;
LAB_0c551962:
      FUN_0c3ff898(param_1,0x2010d000,0xcc,0);
      param_3 = 0x2cbd1eb0;
      param_2 = 0x2cb417c4;
      *(int *)(unaff_r7 + 0x18) = unaff_r9;
      unaff_r8 = param_1;
      goto code_r0x0c551978;
    }
    if (unaff_r4 < *(int *)(unaff_r7 + 0x14)) {
      if (*(uint *)(unaff_r7 + 0x10) < 3) {
        if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c551a44;
        goto LAB_0c55191a;
      }
LAB_0c55182c:
      iVar3 = FUN_0c549228();
      uVar4 = FUN_0c544550(*(undefined2 *)(iVar3 + (iVar2 + 5) * 2 + 6));
      func_0x0c4c7fa0(unaff_r6,uVar4);
      if (((*(uint *)(unaff_r7 + 0x1c) & 0xfffffeff) == 0x2893) &&
         (iVar3 = FUN_0c549228(), *(short *)(iVar3 + (iVar2 + 5) * 2 + 6) == 0x1e)) {
        func_0x0c4c7fa0(unaff_r6,0x2cbcf04c);
        goto joined_r0x0c5513f2;
      }
      if (unaff_r4 == 0) goto LAB_0c5513f6;
LAB_0c55185e:
      iVar2 = unaff_r4 * 0x47 + 1;
    }
    else {
      if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c551648;
      if (2 < *(uint *)(unaff_r7 + 0x10)) goto LAB_0c55182c;
LAB_0c55191a:
      iVar3 = FUN_0c549228();
      uVar4 = FUN_0c544448(*(undefined2 *)(iVar3 + (iVar2 + 5) * 2 + 6));
      func_0x0c4c7fa0(unaff_r6,uVar4);
      iVar3 = FUN_0c549228();
      if (*(short *)(iVar3 + (iVar2 + 5) * 2 + 6) == 0x1e) {
        func_0x0c4c7fa0(unaff_r6,0x2cbcecb8);
      }
      if (unaff_r4 == 0) {
        uVar4 = 0x1a;
        goto LAB_0c5513fa;
      }
LAB_0c551780:
      iVar2 = unaff_r4 * 0x54 + 0x1c;
    }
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
    if (*(int *)(unaff_r7 + 0x1c) != 0x2896) break;
    if (*(int *)(unaff_r7 + 0x14) <= unaff_r4) {
      func_0x0c4c8d60(unaff_r5,0x2cb417c4,0x2cb2de68);
      param_1 = unaff_r8;
      goto LAB_0c551962;
    }
    uVar4 = FUN_0c125c38(*(undefined4 *)(((bRam2011ae50 + 1 + unaff_r4) % 7) * 4 + 0x2cd3632c));
    func_0x0c4c8d60(unaff_r5,0x2cb417c4,uVar4);
    FUN_0c3ff898(unaff_r8,0x2010d000,0xcc,0);
    *(int *)(unaff_r7 + 0x18) = unaff_r9;
    uVar4 = FUN_0c548c2c(unaff_r10);
    *(undefined4 *)(unaff_r7 + 8) = uVar4;
    uVar4 = FUN_0c548cb8(unaff_r10);
    FUN_0c543ccc(unaff_r8,*(undefined4 *)(unaff_r7 + 8),uVar4);
    FUN_0c549228();
    iVar2 = unaff_r4;
  } while( true );
  iVar2 = FUN_0c549228();
  if (unaff_r4 < (int)(uint)*(byte *)(iVar2 + 2)) {
    iVar2 = FUN_0c549228();
    func_0x0c4c8d60(unaff_r5,0x2cbd256c,((uint)*(byte *)(iVar2 + 3) + unaff_r4) % 0x18);
    func_0x0c4c9160(unaff_r5,0);
    FUN_0c3ff898(unaff_r8,0x2010d00c,0xcc,0);
  }
  else {
LAB_0c55144c:
    uVar4 = FUN_0c125c38(0x2cbd3598);
    func_0x0c4c8d60(unaff_r5,0x2cb417c4,uVar4);
    FUN_0c3ff898(unaff_r8,0x2010d00c,0xcc,0);
  }
  iVar2 = FUN_0c549228();
  if (unaff_r4 < (int)(uint)*(byte *)(iVar2 + 2)) {
    iVar2 = FUN_0c549228();
    uVar4 = FUN_0c544aa0((int)*(short *)(iVar2 + unaff_r4 * 2 + 4));
    func_0x0c4c8d60(unaff_r8,0x2cbd2550,uVar4);
  }
  else {
    func_0x0c4c8d60(unaff_r8,0x2cb417c4,0x2cbd2444);
  }
  *(int *)(unaff_r7 + 0x18) = unaff_r9;
  goto LAB_0c551482;
}


