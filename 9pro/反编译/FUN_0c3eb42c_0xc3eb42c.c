//  @ 0xc3eb42c  (thumb)

undefined4 FUN_0c3eb42c(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  
  iVar2 = FUN_0c3e7720(param_1,1);
  uVar3 = func_0x0c0fff38(param_1,2,0);
  uVar4 = func_0x0c1006a4(param_1,3,0);
  if ((int)((uint)*(byte *)(iVar2 + 0x3c) << 0x1b) < 0) {
    uVar8 = *(undefined4 *)(iVar2 + 0x30);
    iVar5 = func_0x0c434888(uVar8);
    iVar5 = func_0x0c1d78e8(iVar5 + 1);
    *(int *)(iVar2 + 0x30) = iVar5;
    if (iVar5 == 0) {
      return 0;
    }
    func_0x0c0669b4(iVar5,uVar8);
    *(byte *)(iVar2 + 0x3c) = *(byte *)(iVar2 + 0x3c) & 0xef;
  }
  iVar5 = *(int *)(iVar2 + 0x30);
  if (iVar5 != 0) {
    iVar5 = func_0x0c434888();
  }
  iVar6 = func_0x0c434888(uVar3);
  iVar7 = func_0x0c1d998c(*(undefined4 *)(iVar2 + 0x30),iVar6 + iVar5 + 4);
  *(int *)(iVar2 + 0x30) = iVar7;
  if (iVar7 == 0) {
    return 0;
  }
  *(undefined1 *)(iVar7 + iVar5) = 0;
  if (uVar4 == 0xffff) {
    if (iVar5 == 0) {
      iVar5 = 0;
      goto LAB_0c3eb4c2;
    }
  }
  else {
    iVar5 = 0;
    uVar9 = 0;
    while ((cVar1 = *(char *)(*(int *)(iVar2 + 0x30) + iVar5), cVar1 != '\0' && (uVar4 != uVar9))) {
      if (cVar1 == '\n') {
        uVar9 = uVar9 + 1;
      }
      iVar5 = iVar5 + 1;
    }
    if ((iVar5 == 0) || (uVar4 < *(ushort *)(iVar2 + 0x34))) goto LAB_0c3eb4c2;
  }
  uVar10 = *(undefined4 *)(iVar2 + 0x30);
  uVar8 = func_0x0c1d731a(uVar10,iVar5);
  iVar5 = iVar5 + 1;
  func_0x0c1dbf18(uVar10,uVar8,0x2c62929c);
LAB_0c3eb4c2:
  iVar6 = func_0x0c1d9b80(iVar6 + 3);
  if (iVar6 != 0) {
    func_0x0c0669b4(iVar6,uVar3);
    if (uVar4 < *(ushort *)(iVar2 + 0x34)) {
      func_0x0c0665b6(iVar6,0x2c62929c);
    }
    uVar8 = *(undefined4 *)(iVar2 + 0x30);
    uVar3 = func_0x0c1d731a(uVar8,iVar5);
    func_0x0c1dbf18(uVar8,uVar3,iVar6);
    func_0x0c1d99dc(iVar6);
    *(short *)(iVar2 + 0x34) = *(short *)(iVar2 + 0x34) + 1;
    func_0x0c1bb38a(iVar2);
    if (*(int *)(iVar2 + 0x24) != 0) {
      func_0x0c1bb38a();
    }
  }
  return 0;
}


