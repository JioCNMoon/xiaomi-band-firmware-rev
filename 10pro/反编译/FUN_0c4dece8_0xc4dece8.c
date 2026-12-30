// FUN_0c4dece8 @ 0xc4dece8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4dece8(void)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 in_r3;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r7;
  undefined1 *unaff_r8;
  undefined4 uVar9;
  
  cVar1 = *(char *)(unaff_r4 + 2);
  cVar3 = *(char *)(unaff_r4 + 0x42);
  *unaff_r7 = in_r3;
  uVar6 = unaff_r7[1];
  uVar9 = unaff_r7[5];
  if (cVar1 == '\0') {
    uVar6 = 0x2cb31d9c;
  }
  uVar8 = *unaff_r7;
  unaff_r7[1] = uVar6;
  if (cVar3 == '\0') {
    uVar8 = 0x2cb31d9c;
  }
  uVar4 = *(undefined2 *)(unaff_r7 + 5);
  *unaff_r7 = uVar8;
  iVar7 = func_0x0c4c81d8();
  uVar5 = (undefined1)((uint)uVar9 >> 0x10);
  if (iVar7 == 0) {
    iVar7 = *unaff_r5;
    uVar2 = *(undefined1 *)(iVar7 + 0x48);
    *(undefined1 *)(iVar7 + 0x48) = 7;
    *(undefined1 *)(iVar7 + 0x49) = uVar2;
    iVar7 = FUN_0c4d5bd8(unaff_r7 + 8);
    if ((iVar7 != 0) && (iVar7 = FUN_0c4d5988(unaff_r7 + 8), iVar7 == 4)) {
      Reset();
    }
    iVar7 = *(int *)(*unaff_r5 + 0x1c);
    if (iVar7 != 0) {
      uVar6 = FUN_0c4d5cc0(7);
      func_0x0c4c7fa0(iVar7,uVar6);
    }
    uVar6 = func_0x0c4c8d58();
    func_0x0c4c7fa0(uVar6,0x2cbb9f50);
    uVar6 = func_0x0c4c81e0();
    *(undefined4 *)(*unaff_r5 + 0x30) = uVar6;
    func_0x0c4c8628(uVar6,0x14c,0x8a);
    func_0x0c4c9188(uVar6,2,0,0x9e);
    func_0x0c4c8770(uVar6,0);
    func_0x0c4c89c0(uVar6,0);
    func_0x0c4c7c60(uVar6,0);
    func_0x0c4c80a0(uVar6,0);
    func_0x0c4c93c0(uVar6,0);
    func_0x0c4c91b0(uVar6,0x10);
    *(undefined2 *)(unaff_r7 + 4) = uVar4;
    *(undefined1 *)((int)unaff_r7 + 0x12) = uVar5;
    func_0x0c4c8cb8(uVar6,unaff_r7[4],0);
    uVar9 = func_0x0c4c8f30(uVar6);
    *(undefined4 *)(*unaff_r5 + 0x34) = uVar9;
    func_0x0c4c8830(uVar9,1,0);
    FUN_0c3ff898(uVar9,0x2010d078,0xff,0);
    *(undefined2 *)(unaff_r7 + 3) = 0;
    *(undefined1 *)((int)unaff_r7 + 0xe) = 0;
    func_0x0c4c8a70(uVar9,unaff_r7[3],0);
    func_0x0c4c80e8(uVar9,0x35);
    func_0x0c4c9490(uVar9,unaff_r7[1]);
    func_0x0c4c9188(uVar9,1,0x18);
    uVar9 = func_0x0c4c8f30(uVar6);
    *(undefined4 *)(*unaff_r5 + 0x38) = uVar9;
    func_0x0c4c8830(uVar9,1,0);
    FUN_0c3ff898(uVar9,0x2010cef8,0xff,0);
    *(undefined2 *)(unaff_r7 + 2) = 0;
    *(undefined1 *)((int)unaff_r7 + 10) = 0;
    func_0x0c4c8a70(uVar9,unaff_r7[2],0);
    func_0x0c4c80e8(uVar9,0x25);
    func_0x0c4c9490(uVar9,*unaff_r7);
    func_0x0c4c9188(uVar9,1,0x18,0x4d);
    uVar9 = func_0x0c4c8d58(uVar6,0);
    *(undefined4 *)(*unaff_r5 + 0x40) = uVar9;
    func_0x0c4c7fa0(uVar9,0x2cbb9f7c);
    uVar8 = func_0x0c4c8d58(uVar6,0);
    *(undefined4 *)(*unaff_r5 + 0x3c) = uVar8;
    uVar6 = _FUN_0c4dec88;
    if (*(char *)(unaff_r4 + 1) != '\x02') {
      uVar6 = 0x2cbb9fdc;
    }
    func_0x0c4c7fa0(uVar8,uVar6);
    if (*(char *)(unaff_r4 + 1) == '\x02') {
      func_0x0c4c9188(uVar9,8,0xfffffff0,0);
      func_0x0c4c9188(uVar8,3,0xfffffff0,0x5a);
    }
    else {
      func_0x0c4c9188(uVar8,3,0xfffffff0,0x21);
      func_0x0c4c9188(uVar9,8,0xfffffff0,0);
    }
    func_0x0c4c91b0();
  }
  else {
    func_0x0c4c9490(*(undefined4 *)(*unaff_r5 + 0x34),unaff_r7[1]);
    func_0x0c4c9490(*(undefined4 *)(*unaff_r5 + 0x38),*unaff_r7);
    iVar7 = *unaff_r5;
    uVar9 = *(undefined4 *)(iVar7 + 0x3c);
    uVar6 = *(undefined4 *)(iVar7 + 0x30);
    uVar8 = *(undefined4 *)(iVar7 + 0x40);
    *(undefined2 *)(unaff_r7 + 8) = uVar4;
    *(undefined1 *)((int)unaff_r7 + 0x22) = uVar5;
    func_0x0c4c8cb8(uVar6,unaff_r7[8],0);
    if (*(char *)(unaff_r4 + 1) == '\x02') {
      func_0x0c4c9188(uVar8,8,0xfffffff0,0);
      func_0x0c4c9188(uVar9,3,0xfffffff0,0x5a);
    }
    else {
      func_0x0c4c9188(uVar9,3,0xfffffff0,0x21);
      func_0x0c4c9188(uVar8,8,0xfffffff0,0);
    }
  }
  *unaff_r8 = *(undefined1 *)(unaff_r4 + 1);
  return;
}


