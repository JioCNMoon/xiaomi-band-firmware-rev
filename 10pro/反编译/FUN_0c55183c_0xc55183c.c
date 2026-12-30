// FUN_0c55183c @ 0xc55183c  (thumb)

void FUN_0c55183c(uint param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  
code_r0x0c55183c:
  uVar5 = FUN_0c544550(param_1);
  func_0x0c4c7fa0(unaff_r6,uVar5);
  if ((*(uint *)(unaff_r7 + 0x1c) & 0xfffffeff) != 0x2893) goto joined_r0x0c55185a;
  iVar6 = FUN_0c549228();
  if (*(short *)(iVar6 + unaff_r5 + 6) != 0x1e) goto joined_r0x0c55185a;
  func_0x0c4c7fa0(unaff_r6,0x2cbcf04c);
  if (unaff_r4 == 0) goto LAB_0c5513f6;
LAB_0c55185e:
  iVar6 = unaff_r4 * 0x47 + 1;
LAB_0c551788:
  func_0x0c4c9188(unaff_r6,1,iVar6,0x60);
  uVar5 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar5,0x2010d00c,0xcc,0);
  func_0x0c4c8830(uVar5,2,0);
  *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
  func_0x0c4c8a70(uVar5,*(undefined4 *)(unaff_r7 + 0x20),0);
  uVar4 = func_0x0c4c8f30();
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c9160(uVar4,0);
  if (*(int *)(unaff_r7 + 0x1c) == 0x2896) {
    if (*(int *)(unaff_r7 + 0x14) <= unaff_r4) {
      func_0x0c4c8d60(uVar5,0x2cb417c4,0x2cb2de68);
      goto LAB_0c551962;
    }
    uVar2 = FUN_0c125c38(*(undefined4 *)(((bRam2011ae50 + 1 + unaff_r4) % 7) * 4 + 0x2cd3632c));
    func_0x0c4c8d60(uVar5,0x2cb417c4,uVar2);
    FUN_0c3ff898(uVar4,0x2010d000,0xcc,0);
    *(int *)(unaff_r7 + 0x18) = unaff_r9;
    uVar2 = FUN_0c548c2c(unaff_r10);
    *(undefined4 *)(unaff_r7 + 8) = uVar2;
    uVar2 = FUN_0c548cb8(unaff_r10);
    FUN_0c543ccc(uVar4,*(undefined4 *)(unaff_r7 + 8),uVar2);
    FUN_0c549228();
    iVar6 = unaff_r4;
    goto LAB_0c551492;
  }
  iVar6 = FUN_0c549228();
  if ((int)(uint)*(byte *)(iVar6 + 2) <= unaff_r4) goto LAB_0c55144c;
  iVar6 = FUN_0c549228();
  func_0x0c4c8d60(uVar5,0x2cbd256c,((uint)*(byte *)(iVar6 + 3) + unaff_r4) % 0x18);
  func_0x0c4c9160(uVar5,0);
  FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
  do {
    iVar6 = FUN_0c549228();
    if (unaff_r4 < (int)(uint)*(byte *)(iVar6 + 2)) {
      iVar6 = FUN_0c549228();
      uVar2 = FUN_0c544aa0((int)*(short *)(iVar6 + unaff_r4 * 2 + 4));
      func_0x0c4c8d60(uVar4,0x2cbd2550,uVar2);
    }
    else {
      func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cbd2444);
    }
    *(int *)(unaff_r7 + 0x18) = unaff_r9;
LAB_0c551482:
    iVar3 = FUN_0c549228();
    iVar6 = unaff_r4;
    if ((((int)(uint)*(byte *)(iVar3 + 2) <= unaff_r4) && (unaff_r4 != 0)) &&
       (*(int *)(unaff_r7 + 0x1c) != 0x2896)) {
      if (*(int *)(unaff_r7 + 0x1c) == 0x2895) {
        uVar2 = 0x2cbd20fc;
      }
      else {
        uVar2 = 0x2cb2de68;
      }
      func_0x0c4c8d60(uVar5,0x2cb417c4,uVar2);
    }
LAB_0c551492:
    func_0x0c4c8ef0(uVar5,unaff_r6,0xb,0xffffffff);
    func_0x0c4c8ef0(uVar4,unaff_r6,0xe,0);
    unaff_r4 = iVar6 + 1;
    unaff_r9 = unaff_r9 + 1;
    unaff_r10 = unaff_r10 + 0x18;
    if (*(int *)(unaff_r7 + 0xc) <= *(int *)(unaff_r7 + 0x18)) {
      return;
    }
    unaff_r6 = func_0x0c4c8d58();
    func_0x0c4c8628(unaff_r6,0x20);
    iVar3 = FUN_0c549228();
    if (unaff_r4 < (int)(uint)*(byte *)(iVar3 + 2)) {
      if (unaff_r4 < *(int *)(unaff_r7 + 0x14)) {
        if (2 < *(uint *)(unaff_r7 + 0x10)) {
LAB_0c55182c:
          iVar3 = FUN_0c549228();
          param_1 = (uint)*(ushort *)(iVar3 + (iVar6 + 5) * 2 + 6);
          unaff_r5 = (iVar6 + 5) * 2;
          goto code_r0x0c55183c;
        }
        if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c551a44;
      }
      else {
        if (*(int *)(unaff_r7 + 0x1c) == 0x2896) goto LAB_0c551648;
        if (2 < *(uint *)(unaff_r7 + 0x10)) goto LAB_0c55182c;
      }
      iVar3 = FUN_0c549228();
      uVar5 = FUN_0c544448(*(undefined2 *)(iVar3 + (iVar6 + 5) * 2 + 6));
      func_0x0c4c7fa0(unaff_r6,uVar5);
      iVar3 = FUN_0c549228();
      if (*(short *)(iVar3 + (iVar6 + 5) * 2 + 6) == 0x1e) {
        func_0x0c4c7fa0(unaff_r6,0x2cbcecb8);
      }
      if (unaff_r4 != 0) {
LAB_0c551780:
        iVar6 = unaff_r4 * 0x54 + 0x1c;
        goto LAB_0c551788;
      }
      uVar5 = 0x1a;
      goto LAB_0c5513fa;
    }
    if (*(int *)(unaff_r7 + 0x1c) == 0x2896) {
      if (*(int *)(unaff_r7 + 0x14) <= unaff_r4) goto LAB_0c551648;
LAB_0c551a44:
      sVar1 = *(short *)(unaff_r7 + 0x28 + unaff_r4 * 2);
      uVar5 = FUN_0c544448(sVar1,1);
      func_0x0c4c7fa0(unaff_r6,uVar5);
      if (sVar1 == 0x1e) {
        func_0x0c4c7fa0(unaff_r6,0x2cbcecb8);
      }
      if (unaff_r4 != 0) goto LAB_0c551780;
      func_0x0c4c9188(unaff_r6,1,0x1a,0x60);
      uVar5 = func_0x0c4c8f30();
      FUN_0c3ff898(uVar5,0x2010d00c,0xcc,0);
      func_0x0c4c8830(uVar5,2,0);
      *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
      func_0x0c4c8a70(uVar5,*(undefined4 *)(unaff_r7 + 0x20),0);
      uVar4 = func_0x0c4c8f30();
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c9160(uVar4,0);
LAB_0c5516b8:
      uVar2 = FUN_0c125c38(0x2cbd3618);
      func_0x0c4c8d60(uVar5,0x2cb417c4,uVar2);
LAB_0c551962:
      FUN_0c3ff898(uVar4,0x2010d000,0xcc,0);
      *(int *)(unaff_r7 + 0x18) = unaff_r9;
      func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cbd1eb0);
      goto LAB_0c551482;
    }
    if (*(uint *)(unaff_r7 + 0x10) < 3) {
LAB_0c551648:
      func_0x0c4c7fa0(unaff_r6,0x2cbd35e4);
      if (unaff_r4 != 0) goto LAB_0c551780;
      func_0x0c4c9188(unaff_r6,1,0x1a,0x60);
      uVar5 = func_0x0c4c8f30();
      FUN_0c3ff898(uVar5,0x2010d00c,0xcc,0);
      func_0x0c4c8830(uVar5,2,0);
      *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
      func_0x0c4c8a70(uVar5,*(undefined4 *)(unaff_r7 + 0x20),0);
      uVar4 = func_0x0c4c8f30();
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c9160(uVar4,0,0);
      if (*(int *)(unaff_r7 + 0x1c) != 0x2896) goto LAB_0c55144c;
      goto LAB_0c5516b8;
    }
    func_0x0c4c7fa0(unaff_r6,0x2cbd35b4);
joined_r0x0c55185a:
    if (unaff_r4 != 0) goto LAB_0c55185e;
LAB_0c5513f6:
    uVar5 = 9;
LAB_0c5513fa:
    func_0x0c4c9188(unaff_r6,1,uVar5,0x60);
    uVar5 = func_0x0c4c8f30();
    FUN_0c3ff898(uVar5,0x2010d00c,0xcc,0);
    func_0x0c4c8830(uVar5,2,0);
    *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
    func_0x0c4c8a70(uVar5,*(undefined4 *)(unaff_r7 + 0x20),0);
    uVar4 = func_0x0c4c8f30();
    func_0x0c4c8830(uVar4,2,0);
    func_0x0c4c9160(uVar4,0);
LAB_0c55144c:
    uVar2 = FUN_0c125c38(0x2cbd3598);
    func_0x0c4c8d60(uVar5,0x2cb417c4,uVar2);
    FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
  } while( true );
}


