//  @ 0xc100138  (thumb)

undefined4 FUN_0c100138(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_68 [68];
  
  uVar11 = FUN_0c0ffd04();
  iVar9 = (int)((ulonglong)uVar11 >> 0x20);
  iVar10 = (int)uVar11 + 1;
  if (iVar9 == 0) {
    func_0x0c107ff0(param_1,0x2c64b405);
    iStack_6c = func_0x0c06f4ac();
    iStack_6c = iStack_6c + 0xc4;
  }
  else {
    func_0x0c108702(param_1,0x2c64b40c,iVar9);
    iStack_6c = func_0x0c064ea8(iVar9,0x2c65c306);
    if (iStack_6c == 0) {
      uVar6 = 0x2c6e94b7;
      goto LAB_0c10021a;
    }
  }
  iVar4 = FUN_0c0fe4c8(&iStack_70,&iStack_74);
  iVar5 = iStack_6c;
  if (iVar4 != 0) {
    auStack_68[iStack_70] = 10;
    iStack_70 = iStack_70 + 1;
  }
  if ((iStack_74 == 0x1b) && (iVar9 != 0)) {
    if (iStack_6c == 0) {
      iVar5 = func_0x0c064ea8(iVar9,0x2c65c1cc);
LAB_0c100196:
      iStack_6c = iVar5;
      if (iVar5 != 0) {
        FUN_0c0fe4c8(&iStack_70,&iStack_74);
        goto LAB_0c1001a6;
      }
    }
    else {
      iVar4 = func_0x0c064d88(0x2c65c1cc);
      if ((-1 < iVar4) && (iVar4 = func_0x0c2fe30c(iVar9,iVar4,0x1b6), -1 < iVar4)) {
        func_0x0c069e40(iVar5 + 4);
        func_0x0c064a9e(iVar5,1);
        func_0x0c06b5fc(iVar5);
        func_0x0c069ed4(iVar5 + 4);
        uVar6 = func_0x0c064a56(iVar5);
        iVar7 = func_0x0c2fc17c(uRam200b11d0,iVar4,uVar6);
        if (iVar7 < 0) {
          piVar8 = (int *)func_0x0c064120();
          iVar3 = -iVar7;
          iVar7 = -1;
          *piVar8 = iVar3;
        }
        func_0x0c2fdba4(iVar4);
        if (iVar7 != -1) {
          *(byte *)(iVar5 + 0x6e) = *(byte *)(iVar5 + 0x6e) & 0xc;
          goto LAB_0c100196;
        }
      }
      iStack_6c = 0;
    }
    uVar6 = 0x2c64b410;
  }
  else {
LAB_0c1001a6:
    if (iStack_74 != -1) {
      puVar1 = auStack_68 + iStack_70;
      iStack_70 = iStack_70 + 1;
      *puVar1 = (char)iStack_74;
    }
    uVar6 = FUN_0c0fff38(param_1,0xffffffff,0);
    uVar6 = func_0x0c109f30(param_1,&UNK_0c17e491,&iStack_70,uVar6,param_3);
    bVar2 = *(byte *)(iStack_6c + 0x6e);
    if (iVar9 != 0) {
      func_0x0c06a1e0();
    }
    if ((bVar2 & 2) == 0) {
      FUN_0c0ffd9e(param_1,iVar10,0xffffffff);
      FUN_0c0ffd16(param_1,0xfffffffe);
      return uVar6;
    }
    FUN_0c0ffd16(param_1,iVar10);
    uVar6 = 0x2c654db4;
  }
LAB_0c10021a:
  uVar6 = FUN_0c1000e0(param_1,uVar6,iVar10);
  return uVar6;
}


