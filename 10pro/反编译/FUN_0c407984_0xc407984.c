// FUN_0c407984 @ 0xc407984  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c407984(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  ushort uVar6;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined1 unaff_r6;
  char *unaff_r8;
  uint uVar7;
  int iVar8;
  
  cVar5 = *(char *)(unaff_r4 + 0x3a);
  *(undefined2 *)((int)unaff_r5 + 0x16) = *(undefined2 *)(unaff_r4 + 0x40);
  if (cVar5 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined2 *)(unaff_r4 + 0x3c);
  }
  cVar5 = *(char *)(unaff_r4 + 0x2e);
  *(undefined2 *)(unaff_r5 + 5) = uVar2;
  if (cVar5 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined2 *)(unaff_r4 + 0x30);
  }
  cVar5 = *(char *)(unaff_r4 + 0x38);
  *(undefined2 *)((int)unaff_r5 + 0xe) = uVar2;
  if (cVar5 != '\0') {
    cVar5 = *(char *)(unaff_r4 + 0x39);
  }
  *(char *)(unaff_r5 + 6) = cVar5;
  if (*(char *)(unaff_r4 + 0x10) != '\0') {
    unaff_r6 = *(undefined1 *)(unaff_r4 + 0x12);
  }
  uVar6 = (ushort)*(byte *)(unaff_r4 + 0x26);
  *(undefined1 *)(unaff_r5 + 2) = unaff_r6;
  if (uVar6 != 0) {
    uVar6 = *(ushort *)(unaff_r4 + 0x28);
  }
  cVar5 = *(char *)(unaff_r4 + 0x32);
  *(ushort *)((int)unaff_r5 + 10) = uVar6;
  if (cVar5 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x34);
  }
  cVar5 = *(char *)(unaff_r4 + 0x14);
  unaff_r5[4] = uVar3;
  if (cVar5 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x18);
  }
  uVar6 = *(ushort *)(unaff_r4 + 0x24);
  *unaff_r5 = uVar3;
  uVar3 = uRam2010d8a8;
  iVar4 = uVar6 - 0x101;
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  iVar8 = *(int *)(unaff_r4 + 0x4c);
  *(uint *)((int)unaff_r5 + 0x19) =
       CONCAT13(*(undefined1 *)(unaff_r4 + 0x60),
                CONCAT12(*(undefined1 *)(unaff_r4 + 0x55),
                         CONCAT11(*(undefined1 *)(unaff_r4 + 0x53),*(undefined1 *)(unaff_r4 + 0x51))
                        ));
  *(char *)((int)unaff_r5 + 9) = (char)iVar4;
  if (iVar8 == 0) {
    func_0x0c4c7aa8(uVar3);
    uVar3 = 0;
  }
  else {
    iVar4 = func_0x0c4c85b0(iVar8);
    uVar7 = iVar4 + 1;
    if (0x1ff < uVar7) {
      uVar7 = 0x200;
    }
    uVar3 = func_0x0c4c8478(uVar3,uVar7);
    FUN_0c12a8bc(uVar3,uVar7,0x2cb417c4,iVar8);
  }
  uVar1 = uRam2010d8ac;
  iVar4 = *(int *)(unaff_r4 + 0x58);
  uRam2010d8a8 = uVar3;
  if (iVar4 == 0) {
    func_0x0c4c7aa8(uRam2010d8ac);
    uVar3 = 0;
  }
  else {
    iVar8 = func_0x0c4c85b0(iVar4);
    uVar7 = iVar8 + 1;
    if (0x1ff < uVar7) {
      uVar7 = 0x200;
    }
    uVar3 = func_0x0c4c8478(uVar1,uVar7);
    FUN_0c12a8bc(uVar3,uVar7,0x2cb417c4,iVar4);
  }
  uVar1 = uRam2010d8b0;
  iVar4 = *(int *)(unaff_r4 + 0x5c);
  uRam2010d8ac = uVar3;
  if (iVar4 == 0) {
    func_0x0c4c7aa8(uRam2010d8b0);
    uVar3 = 0;
  }
  else {
    iVar8 = func_0x0c4c85b0(iVar4);
    uVar7 = iVar8 + 1;
    if (0x1ff < uVar7) {
      uVar7 = 0x200;
    }
    uVar3 = func_0x0c4c8478(uVar1,uVar7);
    FUN_0c12a8bc(uVar3,uVar7,0x2cb417c4,iVar4);
  }
  uVar1 = uRam2010d8b4;
  iVar4 = *(int *)(unaff_r4 + 100);
  uRam2010d8b0 = uVar3;
  if (iVar4 == 0) {
    func_0x0c4c7aa8(uRam2010d8b4);
    uVar3 = 0;
  }
  else {
    iVar8 = func_0x0c4c85b0(iVar4);
    uVar7 = iVar8 + 1;
    if (0x1ff < uVar7) {
      uVar7 = 0x200;
    }
    uVar3 = func_0x0c4c8478(uVar1,uVar7);
    FUN_0c12a8bc(uVar3,uVar7,0x2cb417c4,iVar4);
  }
  uVar1 = uRam2010d8b8;
  iVar4 = *(int *)(unaff_r4 + 0x68);
  uRam2010d8b4 = uVar3;
  if (iVar4 == 0) {
    func_0x0c4c7aa8(uRam2010d8b8);
    uVar3 = 0;
  }
  else {
    iVar8 = func_0x0c4c85b0(iVar4);
    uVar7 = iVar8 + 1;
    if (0x1ff < uVar7) {
      uVar7 = 0x200;
    }
    uVar3 = func_0x0c4c8478(uVar1,uVar7);
    FUN_0c12a8bc(uVar3,uVar7,0x2cb417c4,iVar4);
  }
  uVar1 = uRam2010d8bc;
  iVar4 = *(int *)(unaff_r4 + 0x6c);
  uRam2010d8b8 = uVar3;
  if (iVar4 == 0) {
    func_0x0c4c7aa8(uRam2010d8bc);
    uVar3 = 0;
  }
  else {
    iVar8 = func_0x0c4c85b0(iVar4);
    uVar7 = iVar8 + 1;
    if (0x1ff < uVar7) {
      uVar7 = 0x200;
    }
    uVar3 = func_0x0c4c8478(uVar1,uVar7);
    FUN_0c12a8bc(uVar3,uVar7,0x2cb417c4,iVar4);
  }
  uRam2010d8bc = uVar3;
  FUN_0c568814(0x2010d8c0,0x1d);
  FUN_0c5689ec(0x2010d8a8);
  FUN_0c130d20(6,0x2cb8b6fc,0x2cb8b6ec,0x2cd1a9a4);
  FUN_0c67ddfc(*unaff_r5);
  FUN_0c67ddfc(unaff_r5[4]);
  FUN_0c130d20(6,0x2cb8b778,0x2cb8b6ec,0x2cd1a9a4);
  if (*unaff_r8 == '\0') {
    FUN_0c5687f8(0x2010d8c0,0x1d);
    FUN_0c568830(0x2010d8a8);
    *unaff_r8 = '\x01';
  }
  FUN_0c57a4e8(*(undefined2 *)(unaff_r5 + 5));
  localeCompare(0);
  FUN_0c981584(0x130001,2,1);
  FUN_0c981584(0x1f0002,0,1);
  iVar4 = FUN_0c3fe54c();
  if (iVar4 == 1) {
    iVar4 = FUN_0c31ae94(0x2cb81a74,0);
    if ((iVar4 != 0) && (iVar4 = FUN_0c31ae94(0x2cb71ca0,0), iVar4 != 0)) {
      toLowerCase();
    }
  }
  else {
    FUN_0c130d20(3,_FUN_0c407c94,0x2cb8b454,0x2cd1a9f0);
  }
  return;
}


