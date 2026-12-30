// FUN_0c44e74c @ 0xc44e74c  (thumb)

void FUN_0c44e74c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined *puStack_68;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  
  if ((*(char *)(iRam201101ac + 0x2c) == '\x01') &&
     (uVar6 = FUN_0c9e4a1c(),
     (int)(uint)((uint)uVar6 - *(uint *)(iRam201101ac + 0x30) < 500) <=
     (int)(((int)((ulonglong)uVar6 >> 0x20) - *(int *)(iRam201101ac + 0x34)) -
          (uint)((uint)uVar6 < *(uint *)(iRam201101ac + 0x30))))) {
    iVar5 = *(int *)(iRam201101ac + 0x24);
    if (param_1 == 0) {
      if (iVar5 == 0) {
        return;
      }
      iVar2 = -1;
      uVar4 = *(undefined4 *)(iRam201101ac + 8);
    }
    else {
      iVar2 = func_0x0c4c8df0(0x200d093c);
      if (iVar2 + -1 <= iVar5) {
        return;
      }
      uVar4 = *(undefined4 *)(iRam201101ac + 8);
      iVar5 = *(int *)(iRam201101ac + 0x24);
      iVar2 = 1;
    }
    iVar3 = iRam201101ac;
    *(int *)(iRam201101ac + 0x24) = iVar2 + iVar5;
    uVar6 = FUN_0c9e4a1c();
    *(undefined8 *)(iVar3 + 0x30) = uVar6;
    iVar5 = func_0x0c4c81d8(uVar4);
    if (0 < iVar5) {
      iVar3 = 0xf;
      iVar2 = 0;
      do {
        while( true ) {
          uVar1 = func_0x0c4c86e0(uVar4,iVar2);
          if (*(int *)(iRam201101ac + 0x24) <= iVar2) break;
          iVar2 = iVar2 + 1;
          FUN_0c44e67c(uVar1,0x7fffffff,iVar3);
          iVar3 = iVar3 + 0x77;
          if (iVar2 == iVar5) goto LAB_0c44e7ea;
        }
        iVar2 = iVar2 + 1;
        FUN_0c44e67c(uVar1,0x7fffffff,iVar3 + 0x10);
        iVar3 = iVar3 + 0x77;
      } while (iVar5 != iVar2);
    }
LAB_0c44e7ea:
    iVar2 = *(int *)(iRam201101ac + 0x24);
    iVar5 = func_0x0c4c79b0(*(undefined4 *)(iRam201101ac + 4));
    func_0x0c4c88c8(uVar4,&UNK_0c50d7dd);
    iStack_4c = func_0x0c4c7f80(uVar4);
    iStack_4c = iStack_4c - ((iVar2 * 0x77 - (iVar5 + 10)) + -0x5a);
    if (iStack_4c != 0) {
      func_0x0c4c8930(&uStack_78);
      puStack_68 = &UNK_0c50d7cd;
      uStack_48 = 0x14a;
      uStack_78 = uVar4;
      iStack_54 = func_0x0c4c7f80(uVar4);
      puStack_74 = &UNK_0c50d7dd;
      iStack_4c = iStack_4c - iStack_54;
      uStack_58 = 0x1c05a131;
      iStack_54 = -iStack_54;
      uStack_50 = 0x80000000;
      iVar5 = func_0x0c4c8870(uVar4,9,&uStack_78);
      if (iVar5 == 1) {
        func_0x0c4c7ce0(&uStack_78);
      }
    }
  }
  return;
}


