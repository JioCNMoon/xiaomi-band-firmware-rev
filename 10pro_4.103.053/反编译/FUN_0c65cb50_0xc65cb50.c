// FUN_0c65cb50 @ 0xc65cb50  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c65cb50(undefined4 param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [20];
  
  uVar2 = func_0x0c597770();
  func_0x0c5968d0(uVar2,&iStack_40);
  iVar3 = func_0x0c5971f8(param_1);
  func_0x0c5972e0(iVar3,auStack_38);
  iVar4 = func_0x0c596100(iVar3,0,0x12);
  iVar5 = func_0x0c596100(iVar3,0,0x13);
  iVar6 = func_0x0c596100(iVar3,0,0x10);
  iVar7 = func_0x0c596100(iVar3,0,0x11);
  iVar8 = func_0x0c596de8(iVar3);
  iVar9 = func_0x0c596fa0(iVar3);
  if ((iVar8 - iVar4) - iVar5 < (iVar9 - iVar6) - iVar7) {
    iVar7 = func_0x0c596de8();
    iVar5 = (iVar7 - iVar4) - iVar5;
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  else {
    iVar5 = func_0x0c596fa0(iVar3);
    iVar7 = (iVar5 - iVar6) - iVar7;
    iVar5 = iVar7 - (iVar7 >> 0x1f);
  }
  iVar7 = *(int *)(iVar3 + 0x20);
  iVar8 = *(int *)(iVar3 + 0x1c);
  uVar2 = *(undefined4 *)(iVar3 + 0x18);
  iVar3 = func_0x0c595df0(auStack_38,&iStack_40,0x7fff);
  if (iVar3 != 0) {
    iStack_40 = iStack_40 - (iVar8 + (iVar5 >> 1) + iVar4);
    iStack_3c = iStack_3c - (iVar6 + (iVar5 >> 1) + iVar7);
    if (iStack_40 != 0 || iStack_3c != 0) {
      uVar1 = func_0x0c596f30();
      if ((int)((uint)uVar1 << 0x10) < 0) {
        uVar1 = uVar1 + 0x168;
      }
      if ((ushort)(uVar1 - 0x2d) < 0x5a) {
        iVar5 = func_0x0c596998(param_1);
        if (iVar5 == 1) {
          FUN_0ca4ef40(6,0,0x2cc574fc,0x2cc5646c,_FUN_0c65cd88);
          func_0x0c5964b8(uVar2,1);
          func_0x0c595e38(uVar2,0x40,0x118);
          func_0x0c5963e8(uVar2,0x2cc5753c);
          return;
        }
        uVar10 = 3;
      }
      else if ((ushort)(uVar1 - 0x87) < 0x5a) {
        iVar5 = func_0x0c596998(param_1);
        if (iVar5 == 1) {
          FUN_0ca4ef40(6,0,0x2cc574fc,0x2cc5646c,_FUN_0c65cd88);
          func_0x0c5964b8(uVar2,1);
          func_0x0c595e38(uVar2,0x10,0x88);
          func_0x0c5963e8(uVar2,0x2cc5755c);
          return;
        }
        uVar10 = 4;
      }
      else if ((ushort)(uVar1 - 0xe1) < 0x5a) {
        iVar5 = func_0x0c596998(param_1);
        if (iVar5 == 1) {
          FUN_0ca4ef40(6,0,0x2cc574fc,0x2cc5646c,_FUN_0c65cd88);
          func_0x0c5964b8(uVar2,1);
          func_0x0c595e38(uVar2,0x40,0x58);
          func_0x0c5963e8(uVar2,0x2cc5757c);
          return;
        }
        uVar10 = 2;
      }
      else {
        iVar5 = func_0x0c596998(param_1);
        if (iVar5 == 1) {
          FUN_0ca4ef40(6,0,0x2cc574fc,0x2cc5646c,_FUN_0c65cd88);
          func_0x0c5964b8(uVar2,1);
          func_0x0c595e38(uVar2,0xd0,0x88);
          func_0x0c5963e8(uVar2,0x2cc57518);
          return;
        }
        uVar10 = 5;
      }
      func_0x0c596cf0(uVar2,1);
      func_0x0c597770();
      iVar5 = func_0x0c5970d8();
      if (iVar5 != 0) {
        return;
      }
      (**(code **)(*(int *)(iRam20106c70 + 8) + 0x18))
                (*(int *)(iRam20106c70 + 8),uVar10,iRam20106c70 + 0x10);
      return;
    }
  }
  func_0x0c596cf0(uVar2,1);
  return;
}


