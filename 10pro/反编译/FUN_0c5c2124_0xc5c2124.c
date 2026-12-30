// FUN_0c5c2124 @ 0xc5c2124  (thumb)

void FUN_0c5c2124(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 in_r3;
  undefined1 uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  
  *(undefined1 *)(unaff_r4 + 0x66) = in_r3;
  iVar4 = *(int *)(unaff_r4 + 0x4c);
  if (*(char *)(unaff_r5 + 0x14) == '\0') {
    if (iVar4 == 0) {
      FUN_0c130d20(6,0x2cbf0d20,0x2cb92d88,0x2cd406ac);
    }
    else {
      func_0x0c4c8960(iVar4,1);
    }
    *(undefined1 *)(unaff_r4 + 100) = 1;
    cVar1 = *(char *)(unaff_r5 + 0x14);
  }
  else {
    if (iVar4 == 0) {
      FUN_0c130d20(6,0x2cbf0d34,0x2cb92d88,0x2cd406fc);
      uVar2 = FUN_0c9a66bc();
      *(undefined4 *)(unaff_r4 + 0x4c) = uVar2;
      uVar6 = Keyboard(0x2010ce5c);
      func_0x0c4c8e78(uVar2,uVar6,0);
      *(undefined1 *)(unaff_r7 + 0x12) = 0x66;
      *(undefined2 *)(unaff_r7 + 0x10) = 0x6666;
      func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x4c),*(undefined4 *)(unaff_r7 + 0x10),0);
      func_0x0c4c8628(*(undefined4 *)(unaff_r4 + 0x4c),0xf8,0x200007d1);
      FUN_0c5c1784();
    }
    else {
      func_0x0c4c91b0(iVar4,1);
      FUN_0c5c1784();
    }
    *(undefined1 *)(unaff_r4 + 100) = 0;
    cVar1 = *(char *)(unaff_r5 + 0x14);
  }
  if (cVar1 == '\x0f') {
    if (*(int *)(unaff_r4 + 0x54) == 0) {
      FUN_0c130d20(6,0x2cbf0d20,0x2cb92d88,0x2cd406ac);
    }
    else {
      func_0x0c4c8960(*(int *)(unaff_r4 + 0x54),1);
    }
    if (*(int *)(unaff_r4 + 0x3c) == 0) {
      FUN_0c130d20(6,0x2cbf0d20,0x2cb92d88,0x2cd406ac);
    }
    else {
      func_0x0c4c8960(*(int *)(unaff_r4 + 0x3c),1);
    }
    *(undefined1 *)(unaff_r4 + 0x65) = 1;
    if (*(int *)(unaff_r4 + 0x4c) == 0) {
      FUN_0c130d20(6,0x2cbf0d20,0x2cb92d88,0x2cd406ac);
    }
    else {
      func_0x0c4c8960();
    }
    *(undefined1 *)(unaff_r4 + 100) = 1;
  }
  else {
    if (*(int *)(unaff_r4 + 0x3c) == 0) {
      uVar2 = FUN_0c9a66bc();
      *(undefined4 *)(unaff_r4 + 0x5c) = 200;
      *(undefined4 *)(unaff_r4 + 0x3c) = uVar2;
      func_0x0c4c8628(uVar2,200,0x25);
      uVar6 = *(undefined4 *)(unaff_r4 + 0x3c);
      uVar2 = Keyboard(0x2010ce5c);
      func_0x0c4c8e78(uVar6,uVar2,0);
      if (iRam20120320 == 1) {
        *(undefined2 *)(unaff_r7 + 0x14) = 0x6666;
        *(undefined1 *)(unaff_r7 + 0x16) = 0x66;
        func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x3c),*(undefined4 *)(unaff_r7 + 0x14),0);
      }
      if (iRam20120320 == 0) {
        uVar2 = func_0x0c4c8d58();
        *(undefined4 *)(unaff_r4 + 0x54) = uVar2;
        FUN_0c131664(unaff_r7 + 0x18);
        FUN_0c134990(unaff_r7 + 0x18);
        uVar9 = *(uint *)(unaff_r5 + 0x40);
        uVar8 = *(uint *)(unaff_r7 + 0x18);
        iVar7 = *(int *)(unaff_r5 + 0x44);
        iVar5 = *(int *)(unaff_r7 + 0x1c);
        bVar11 = SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)(uVar9 < uVar8));
        iVar4 = (iVar7 - iVar5) - (uint)(uVar9 < uVar8);
        bVar10 = iVar4 < 0;
        if (bVar10 != bVar11) {
          iVar4 = 1;
        }
        uVar3 = (undefined1)iVar4;
        if (bVar10 == bVar11) {
          uVar3 = 0;
        }
        *(undefined1 *)(unaff_r4 + 0x58) = uVar3;
        if ((*(int *)(unaff_r4 + 0x54) != 0) && (*(int *)(unaff_r4 + 0x3c) != 0)) {
          FUN_0c130d20(6,0x2cbf0c3c,0x2cb92d88,0x2cd406d0);
          if ((int)((iVar7 - iVar5) - (uint)(uVar9 < uVar8)) < 0 ==
              (SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)(uVar9 < uVar8)))) {
            uVar2 = 0x2cbf0c80;
          }
          else {
            uVar2 = 0x2cbf0c5c;
          }
          func_0x0c4c7fa0(*(undefined4 *)(unaff_r4 + 0x54),uVar2);
        }
        FUN_0c5c1a68();
        *(undefined2 *)(unaff_r7 + 0x18) = 0x6666;
        *(undefined1 *)(unaff_r7 + 0x1a) = 0x66;
        func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x3c),*(undefined4 *)(unaff_r7 + 0x18),0);
      }
      iVar4 = FUN_0c3fb834();
      if (iVar4 == 0) {
        func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x3c),4,0x44,0xfffffff0);
      }
      else {
        func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x3c),6,0xffffffbc,0xfffffff0);
      }
      func_0x0c4c8bf8(*(undefined4 *)(unaff_r4 + 0x3c),1);
    }
    else {
      func_0x0c4c91b0(*(int *)(unaff_r4 + 0x3c),1);
      if (*(int *)(unaff_r4 + 0x54) == 0) {
        FUN_0c130d20(6,0x2cbf0d20,0x2cb92d88,0x2cd406ac);
      }
      else {
        func_0x0c4c91b0(*(int *)(unaff_r4 + 0x54),1);
      }
    }
    FUN_0c5c1b64();
    *(undefined1 *)(unaff_r4 + 0x65) = 0;
  }
  if (*(int *)(unaff_r4 + 0x34) != 0) {
    iVar4 = *(int *)(unaff_r4 + 0x60);
    if ((*(int *)(unaff_r4 + 0x4c) != 0) && (*(char *)(unaff_r4 + 100) == '\0')) {
      func_0x0c4c79b0();
    }
    cVar1 = *(char *)(unaff_r4 + 0x65);
    if (iVar4 == 0x30) {
      if (*(char *)(unaff_r4 + 0x66) == '\0') {
        if (cVar1 == '\0') {
          func_0x0c4c8628();
        }
        else {
          func_0x0c4c8628();
        }
      }
      else if (cVar1 == '\0') {
        func_0x0c4c8628();
      }
      else {
        func_0x0c4c8628();
      }
    }
    else if (*(char *)(unaff_r4 + 0x66) == '\0') {
      if (cVar1 == '\0') {
        func_0x0c4c8628();
      }
      else {
        func_0x0c4c8628();
      }
    }
    else if (cVar1 == '\0') {
      func_0x0c4c8628();
    }
    else {
      func_0x0c4c8628();
    }
  }
  func_0x0c4c8960();
  func_0x0c4c91b0();
  func_0x0c4c9570();
  func_0x0c4c9570();
  if (*(short *)(unaff_r5 + 0x30) == 0) {
    func_0x0c4c83f0();
    return;
  }
  func_0x0c4c83f0();
  return;
}


