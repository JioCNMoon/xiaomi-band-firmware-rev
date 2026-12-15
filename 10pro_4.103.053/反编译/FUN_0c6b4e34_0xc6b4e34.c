// FUN_0c6b4e34 @ 0xc6b4e34  (thumb)

undefined4 FUN_0c6b4e34(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_30;
  int iStack_2c;
  
  iVar2 = iRam20108cc0;
  if (*(char *)(param_2 + 0x12) != '\x01') {
    return 0;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x78);
  if (iVar6 == iRam20108cc0) {
    if (iVar6 == 0) {
      if (iRam20108cac == 0) goto LAB_0c6b503a;
      if (iRam20108c98 == 0) goto LAB_0c6b4e88;
LAB_0c6b4e7c:
      if ((iVar6 == iRam20108c84) && (iRam20108c84 != 0)) {
LAB_0c6b4faa:
        iVar2 = iRam20108c84;
        func_0x0c596b68(iRam20108c84,&iStack_30);
        iVar6 = iStack_30;
        iVar3 = func_0x0c595f78(iVar2);
        iVar5 = iStack_2c;
        if (((iVar6 != iVar3) || (iVar6 = func_0x0c597318(iVar2), iVar5 != iVar6)) &&
           (func_0x0c596b68(iVar2,&iStack_30), iStack_30 == 0x150)) goto LAB_0c6b4f28;
      }
      goto LAB_0c6b4e88;
    }
    func_0x0c596b68(iVar6,&iStack_30);
    iVar5 = iStack_30;
    iVar4 = func_0x0c595f78(iVar6);
    iVar3 = iStack_2c;
    if (((iVar5 == iVar4) && (iVar5 = func_0x0c597318(iVar6), iVar3 == iVar5)) ||
       (func_0x0c596b68(iVar2,&iStack_30), iStack_2c != 0)) {
      if (iVar6 == iRam20108cac) goto LAB_0c6b4fde;
LAB_0c6b4f6a:
      if (iVar6 != iRam20108c98) goto LAB_0c6b4e7c;
LAB_0c6b4f76:
      iVar2 = iRam20108c98;
      func_0x0c596b68(iRam20108c98,&iStack_30);
      iVar5 = iStack_30;
      iVar4 = func_0x0c595f78(iVar2);
      iVar3 = iStack_2c;
      if (((iVar5 != iVar4) || (iVar5 = func_0x0c597318(iVar2), iVar3 != iVar5)) &&
         (func_0x0c596b68(iVar2,&iStack_30), iStack_30 == 0)) goto LAB_0c6b4f28;
      if (iVar6 != iRam20108c84) goto LAB_0c6b4e88;
      goto LAB_0c6b4faa;
    }
LAB_0c6b4f28:
    func_0x0c5974e0(param_1);
  }
  else {
    if (iVar6 == iRam20108cac) {
      if (iVar6 != 0) {
LAB_0c6b4fde:
        iVar2 = iRam20108cac;
        func_0x0c596b68(iRam20108cac,&iStack_30);
        iVar5 = iStack_30;
        iVar4 = func_0x0c595f78(iVar2);
        iVar3 = iStack_2c;
        if (((iVar5 == iVar4) && (iVar5 = func_0x0c597318(iVar2), iVar3 == iVar5)) ||
           (func_0x0c596b68(iVar2,&iStack_30), iStack_2c != 0x1e0)) goto LAB_0c6b4f6a;
        goto LAB_0c6b4f28;
      }
LAB_0c6b503a:
      if (iVar6 != iRam20108c98) goto LAB_0c6b4e7c;
    }
    else {
      if (iVar6 != iRam20108c98) goto LAB_0c6b4e7c;
      if (iVar6 != 0) goto LAB_0c6b4f76;
    }
LAB_0c6b4e88:
    if (iRam20108c80 == 0) {
      return 0;
    }
    iVar2 = func_0x0c596490(iRam20108c80,1);
    if (iVar2 == 0) {
      return 0;
    }
    iVar6 = FUN_0c6b4ad4();
    iVar2 = iRam20108cc0;
    if (iVar6 != 0) {
      return 0;
    }
    if (iRam20108cc0 == 0) {
LAB_0c6b521e:
      iVar2 = iRam20108cac;
      if (iRam20108cac != 0) {
        func_0x0c596b68(iRam20108cac,&iStack_30);
        iVar6 = iStack_30;
        iVar3 = func_0x0c595f78(iVar2);
        iVar5 = iStack_2c;
        if (((iVar6 != iVar3) || (iVar6 = func_0x0c597318(iVar2), iVar5 != iVar6)) &&
           (func_0x0c596b68(iVar2,&iStack_30), iStack_2c == 0)) goto LAB_0c6b4ee2;
      }
      iVar2 = iRam20108c98;
      if (iRam20108c98 != 0) {
        func_0x0c596b68(iRam20108c98,&iStack_30);
        iVar6 = iStack_30;
        iVar3 = func_0x0c595f78(iVar2);
        iVar5 = iStack_2c;
        if (((iVar6 != iVar3) || (iVar6 = func_0x0c597318(iVar2), iVar5 != iVar6)) &&
           (func_0x0c596b68(iVar2,&iStack_30), iStack_30 == 0x150)) goto LAB_0c6b4ee2;
      }
      iVar2 = iRam20108c84;
      if (iRam20108c84 != 0) {
        func_0x0c596b68(iRam20108c84,&iStack_30);
        iVar6 = iStack_30;
        iVar3 = func_0x0c595f78(iVar2);
        iVar5 = iStack_2c;
        if ((iVar6 != iVar3) || (iVar6 = func_0x0c597318(iVar2), iVar5 != iVar6)) {
          func_0x0c596b68(iVar2,&iStack_30);
          bVar1 = iStack_30 == 0;
          goto LAB_0c6b4ee6;
        }
      }
      bVar1 = false;
    }
    else {
      func_0x0c596b68(iRam20108cc0,&iStack_30);
      iVar6 = iStack_30;
      iVar3 = func_0x0c595f78(iVar2);
      iVar5 = iStack_2c;
      if (((iVar6 == iVar3) && (iVar6 = func_0x0c597318(iVar2), iVar5 == iVar6)) ||
         (func_0x0c596b68(iVar2,&iStack_30), iStack_2c != 0x1e0)) goto LAB_0c6b521e;
LAB_0c6b4ee2:
      bVar1 = true;
    }
LAB_0c6b4ee6:
    iVar2 = iRam20108cc0;
    if (iRam20108cc0 == 0) {
LAB_0c6b514c:
      iVar2 = iRam20108cac;
      if (iRam20108cac != 0) {
        func_0x0c596b68(iRam20108cac,&iStack_30);
        iVar6 = iStack_30;
        iVar3 = func_0x0c595f78(iVar2);
        iVar5 = iStack_2c;
        if (((iVar6 != iVar3) || (iVar6 = func_0x0c597318(iVar2), iVar5 != iVar6)) &&
           (func_0x0c596b68(iVar2,&iStack_30), iStack_2c == 0x1e0)) goto joined_r0x0c6b5206;
      }
      iVar2 = iRam20108c98;
      if (iRam20108c98 != 0) {
        func_0x0c596b68(iRam20108c98,&iStack_30);
        iVar6 = iStack_30;
        iVar3 = func_0x0c595f78(iVar2);
        iVar5 = iStack_2c;
        if (((iVar6 != iVar3) || (iVar6 = func_0x0c597318(iVar2), iVar5 != iVar6)) &&
           (func_0x0c596b68(iVar2,&iStack_30), iStack_30 == 0)) goto joined_r0x0c6b5206;
      }
      iVar2 = iRam20108c84;
      if (iRam20108c84 != 0) {
        func_0x0c596b68(iRam20108c84,&iStack_30);
        iVar6 = iStack_30;
        iVar5 = func_0x0c595f78(iVar2);
        if (((iVar6 != iVar5) || (iVar6 = func_0x0c597318(iVar2), iStack_2c != iVar6)) &&
           (func_0x0c596b68(iVar2,&iStack_30), iStack_30 == 0x150)) goto joined_r0x0c6b5206;
      }
      if (!bVar1) {
        return 0;
      }
    }
    else {
      func_0x0c596b68(iRam20108cc0,&iStack_30);
      iVar6 = iStack_30;
      iVar3 = func_0x0c595f78(iVar2);
      iVar5 = iStack_2c;
      if (((iVar6 == iVar3) && (iVar6 = func_0x0c597318(iVar2), iVar5 == iVar6)) ||
         (func_0x0c596b68(iVar2,&iStack_30), iStack_2c != 0)) goto LAB_0c6b514c;
joined_r0x0c6b5206:
      if (!bVar1) goto LAB_0c6b4f28;
    }
    if (((iRam20108cc0 != 0) && (func_0x0c5961e8(), iRam20108cc0 != 0)) &&
       (func_0x0c595d70(iRam20108cc0,0x1e0,0), iRam20108c74 != 0)) {
      (**(code **)(iRam20108c74 + 0x1c))(iRam20108c74,0x11);
    }
    if (((iRam20108cac != 0) && (func_0x0c5961e8(), iRam20108cac != 0)) &&
       (func_0x0c595d70(iRam20108cac,0), iRam20108c74 != 0)) {
      (**(code **)(iRam20108c74 + 0x1c))(iRam20108c74,0x23);
    }
    if ((iRam20108c98 != 0) && (func_0x0c5961e8(), iRam20108c98 != 0)) {
      func_0x0c5974a0(iRam20108c98,0x150,0);
    }
    if (((iRam20108c84 != 0) && (func_0x0c5961e8(), iRam20108c84 != 0)) &&
       (func_0x0c5974a0(iRam20108c84,0), iRam20108c74 != 0)) {
      (**(code **)(iRam20108c74 + 0x24))();
    }
    iVar2 = func_0x0c596490(iRam20108c80,1);
    if (((iVar2 != 0) || (iVar2 = func_0x0c596490(iRam20108c7c,1), iVar2 == 0)) &&
       ((FUN_0ca4ef40(6,0,0x2cc69ab0,0x2cc68e54,0x2cdd099c), iRam20108c7c != 0 &&
        (cRam200dc8d0 != '\0')))) {
      FUN_0c6b410c();
    }
  }
  return 0;
}


