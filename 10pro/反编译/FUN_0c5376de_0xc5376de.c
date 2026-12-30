// FUN_0c5376de @ 0xc5376de  (thumb)

void FUN_0c5376de(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = iRam20119aa0;
  uVar6 = uRam201198cc;
  if (cRam20119aac == '\0') {
    iVar2 = FUN_0c9a1390(iRam20119aa0);
    iVar3 = FUN_0c9a131c(iRam20119aa0);
    iVar4 = FUN_0c9a135c(iRam20119aa0);
    uVar5 = FUN_0c9a12d0(iRam20119aa0);
    iVar7 = *(int *)(iVar8 + 0x70);
    if (iVar7 - 2U <= uVar5) {
      iVar8 = func_0x0c4c86e0(*(undefined4 *)
                               (*(int *)(*(int *)(iVar8 + 0x68) + (iVar7 + 0x3fffffff) * 4) + 0x28),
                              0);
      if (iVar8 == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f284,0x2ccba458);
        return;
      }
      uVar6 = func_0x0c4c86e0(iVar8,0);
      uVar1 = FUN_0c125c38(0x2cbcc890);
      func_0x0c4c9490(uVar6,uVar1);
    }
    if (((iVar4 != 0) && (*(int *)(iVar4 + 0x28) != 0)) &&
       (iVar8 = *(int *)(iVar4 + 0x24), iVar8 != 0)) {
      uVar6 = func_0x0c4c86e0(*(int *)(iVar4 + 0x28),0);
      uVar6 = func_0x0c4c86e0(uVar6,2);
      func_0x0c4c8a30();
      func_0x0c4c8420(uVar6,0x200007d1);
      iVar8 = FUN_0c9d5ea8(iVar8);
      if (cRam20119aac == '\0') {
        if (iVar8 == 0) {
          iVar8 = 0x2cb31d9c;
        }
      }
      else {
        iVar8 = 0x2cb31d9c;
      }
      func_0x0c4c9490(uVar6,iVar8);
      func_0x0c4c8090(uVar6);
      iVar8 = func_0x0c4c8100(uVar6);
      if (iVar8 < 0xc9) {
        func_0x0c4c8420(uVar6,0x200007d1);
      }
      else {
        func_0x0c4c8420(uVar6,200);
        func_0x0c4c8bf8(uVar6,3);
      }
    }
    if (((iVar3 != 0) && (*(int *)(iVar3 + 0x28) != 0)) &&
       (iVar8 = *(int *)(iVar3 + 0x24), iVar8 != 0)) {
      uVar6 = func_0x0c4c86e0(*(int *)(iVar3 + 0x28),0);
      uVar6 = func_0x0c4c86e0(uVar6,2);
      func_0x0c4c8a30();
      func_0x0c4c8420(uVar6,0x200007d1);
      iVar8 = FUN_0c9d5ea8(iVar8);
      if (cRam20119aac == '\0') {
        if (iVar8 == 0) {
          iVar8 = 0x2cb31d9c;
        }
      }
      else {
        iVar8 = 0x2cb31d9c;
      }
      func_0x0c4c9490(uVar6,iVar8);
      func_0x0c4c8090(uVar6);
      iVar8 = func_0x0c4c8100(uVar6);
      if (iVar8 < 0xc9) {
        func_0x0c4c8420(uVar6,0x200007d1);
      }
      else {
        func_0x0c4c8420(uVar6,200);
        func_0x0c4c8bf8(uVar6,3);
      }
    }
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x28) != 0)) &&
       (iVar8 = *(int *)(iVar2 + 0x24), iVar8 != 0)) {
      uVar6 = func_0x0c4c86e0(*(int *)(iVar2 + 0x28),0);
      uVar6 = func_0x0c4c86e0(uVar6,2);
      func_0x0c4c8a30();
      func_0x0c4c8420(uVar6,0x200007d1);
      iVar8 = FUN_0c9d5ea8(iVar8);
      if (cRam20119aac == '\0') {
        if (iVar8 == 0) {
          iVar8 = 0x2cb31d9c;
        }
      }
      else {
        iVar8 = 0x2cb31d9c;
      }
      func_0x0c4c9490(uVar6,iVar8);
      func_0x0c4c8090(uVar6);
      iVar8 = func_0x0c4c8100(uVar6);
      if (iVar8 < 0xc9) {
        func_0x0c4c8420(uVar6,0x200007d1);
      }
      else {
        func_0x0c4c8420(uVar6,200);
        func_0x0c4c8bf8(uVar6,3);
      }
    }
  }
  else {
    uVar1 = FUN_0c125c38(0x2cbaa834);
    FUN_0c40a950(uVar6,uVar1);
  }
  return;
}


