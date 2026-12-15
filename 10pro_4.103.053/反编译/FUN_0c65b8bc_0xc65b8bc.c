// FUN_0c65b8bc @ 0xc65b8bc  (thumb)

void FUN_0c65b8bc(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar9;
  int iVar10;
  int aiStack_30 [4];
  int *piVar8;
  
  iVar6 = iRam20106c68;
  if (((*(char *)(iRam20106c68 + 0x1b0) == '\0') || (*(char *)(iRam20106c68 + 0x1b5) == '\0')) ||
     (cVar1 = *(char *)(iRam20106c68 + 0x1b4), cVar1 == '\0')) {
    aiStack_30[0] = *(int *)(iRam20106c68 + 0x24);
    aiStack_30[1] = *(undefined4 *)(iRam20106c68 + 0x28);
    aiStack_30[2] = *(undefined4 *)(iRam20106c68 + 0x20);
    aiStack_30[3] = *(undefined4 *)(iRam20106c68 + 0x2c);
    piVar7 = aiStack_30;
    do {
      piVar8 = piVar7 + 1;
      iVar6 = *piVar7;
      func_0x0c596790(iVar6,0x99,0);
      if (iVar6 != 0) {
        func_0x0c5964b8(iVar6,2);
      }
      piVar7 = piVar8;
    } while ((int *)&stack0xffffffe0 != piVar8);
    func_0x0c5963e8(*(undefined4 *)(iRam20106c68 + 0x20),0x2cc57300);
    func_0x0c5964b8(*(undefined4 *)(iRam20106c68 + 0x10),1);
    uVar9 = *(undefined4 *)(iRam20106c68 + 0x10);
    uVar2 = FUN_0ca41974(0x2cc5732c);
    iVar6 = func_0x0c5971a8(uVar9);
    if ((iVar6 == 0) || (iVar6 = func_0x0c597140(iVar6,uVar2), iVar6 != 0)) {
      FUN_0c90948c(uVar9);
      func_0x0c595c20(uVar9,uVar2);
    }
    func_0x0c596cf0(*(undefined4 *)(iRam20106c68 + 0x14),1);
    func_0x0c596cf0(*(undefined4 *)(iRam20106c68 + 0x18),1);
    iVar6 = iRam20106c68;
    if (*(char *)(iRam20106c68 + 0xa8) != '\0') {
      func_0x0c5966b0(*(undefined4 *)(iRam20106c68 + 0x1c),0xc65b79d);
      iVar6 = iRam20106c68;
      *(undefined1 *)(iRam20106c68 + 0xa8) = 0;
    }
    uVar3 = 0;
  }
  else {
    aiStack_30[0] = *(int *)(iRam20106c68 + 0x24);
    aiStack_30[1] = *(undefined4 *)(iRam20106c68 + 0x28);
    aiStack_30[2] = *(undefined4 *)(iRam20106c68 + 0x20);
    aiStack_30[3] = *(undefined4 *)(iRam20106c68 + 0x2c);
    piVar7 = aiStack_30;
    do {
      piVar8 = piVar7 + 1;
      iVar10 = *piVar7;
      func_0x0c596790(iVar10,0xff,0);
      if (iVar10 != 0) {
        func_0x0c596cf0(iVar10,2);
      }
      piVar7 = piVar8;
    } while (piVar8 != (int *)&stack0xffffffe0);
    uVar2 = 0x2cc57300;
    if (cVar1 == '\x01') {
      uVar2 = 0x2cc572d8;
    }
    func_0x0c5963e8(*(undefined4 *)(iRam20106c68 + 0x20),uVar2);
    func_0x0c596cf0(*(undefined4 *)(iRam20106c68 + 0x10),1);
    func_0x0c5964b8(*(undefined4 *)(iRam20106c68 + 0x14),1);
    uVar2 = *(undefined4 *)(iRam20106c68 + 0x14);
    iVar10 = func_0x0c5971a8(uVar2);
    if ((iVar10 == 0) || (iVar10 = func_0x0c597140(iVar10,iVar6 + 0x1b6), iVar10 != 0)) {
      FUN_0c90948c(uVar2);
      func_0x0c595c20(uVar2,iVar6 + 0x1b6);
    }
    func_0x0c5964b8(*(undefined4 *)(iRam20106c68 + 0x18),1);
    uVar2 = *(undefined4 *)(iRam20106c68 + 0x18);
    iVar10 = func_0x0c5971a8(uVar2);
    if ((iVar10 == 0) || (iVar10 = func_0x0c597140(iVar10,iVar6 + 0x1fb), iVar10 != 0)) {
      FUN_0c90948c(uVar2);
      func_0x0c595c20(uVar2,iVar6 + 0x1fb);
    }
    FUN_0ca4ef40(6,0,0x2cc5733c,0x2cc5646c,0x2cdcb438,*(undefined2 *)(iVar6 + 0x1f8),
                 *(undefined2 *)(iVar6 + 0x1f6));
    uVar4 = (uint)*(ushort *)(iVar6 + 0x1f8);
    if (uVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar5 = (uint)*(ushort *)(iVar6 + 0x1f6);
      uVar3 = (uVar5 * 100) / uVar4;
      if (((uVar5 < uVar4) && (cVar1 == '\x01')) && (iVar6 = (uVar4 - uVar5) * 1000, iVar6 != 0)) {
        iVar10 = iRam20106c68;
        if (*(char *)(iRam20106c68 + 0xa8) != '\0') {
          func_0x0c5966b0(*(undefined4 *)(iRam20106c68 + 0x1c),0xc65b79d);
          iVar10 = iRam20106c68;
          *(undefined1 *)(iRam20106c68 + 0xa8) = 0;
        }
        func_0x0c595d30(iVar10 + 0x30);
        iVar10 = iRam20106c68;
        *(undefined4 *)(iRam20106c68 + 0x60) = 0x42c80000;
        *(float *)(iVar10 + 0x58) = (float)(uVar3 & 0xff);
        *(undefined4 *)(iVar10 + 0x5c) = 0xcf000000;
        *(undefined4 *)(iVar10 + 0x34) = 0xc65b79d;
        *(int *)(iVar10 + 100) = iVar6;
        *(undefined4 *)(iVar10 + 0x30) = *(undefined4 *)(iVar10 + 0x1c);
        func_0x0c597680(iVar10 + 0x30);
        *(undefined1 *)(iRam20106c68 + 0xa8) = 1;
        return;
      }
      uVar3 = uVar3 & 0xff;
    }
    iVar6 = iRam20106c68;
    if (*(char *)(iRam20106c68 + 0xa8) != '\0') {
      func_0x0c5966b0(*(undefined4 *)(iRam20106c68 + 0x1c),0xc65b79d);
      iVar6 = iRam20106c68;
      *(undefined1 *)(iRam20106c68 + 0xa8) = 0;
    }
  }
  (*(code *)0x1c06ada9)(*(undefined4 *)(iVar6 + 0x1c),uVar3);
  return;
}


