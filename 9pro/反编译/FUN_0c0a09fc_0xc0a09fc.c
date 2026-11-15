//  @ 0xc0a09fc  (thumb)

int FUN_0c0a09fc(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char cVar11;
  undefined8 uVar12;
  uint uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  int iStack_6c;
  undefined1 auStack_68 [68];
  
  iVar7 = *(int *)(param_1[0x10] + 0xc);
  uStack_78 = 0;
  if (*(char *)(iVar7 + 10) == '\x01') goto LAB_0c0a0a14;
  iVar1 = func_0x0c0aa470(param_1,1);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_1[0x20] != 0x16) {
LAB_0c0a0a2e:
    func_0x0c0aa374(param_1,2,10);
    return -0x7700;
  }
  uVar5 = (uint)*(byte *)(iVar7 + 10);
  if (*(char *)param_1[0x1e] != '\f') {
    if ((uVar5 & 0xfd) == 5) {
      param_1[0x2c] = 1;
      goto LAB_0c0a0a14;
    }
    goto LAB_0c0a0a2e;
  }
  uVar12 = FUN_0c0a0980(param_1);
  iVar10 = (int)((ulonglong)uVar12 >> 0x20);
  iVar1 = (int)uVar12;
  uStack_78 = iVar10 + iVar1;
  uVar9 = iVar10 + param_1[0x2a];
  if (uVar5 - 5 < 4) {
    if (param_1[0x2a] - iVar1 < 2) {
LAB_0c0a0aae:
      func_0x0c0aa374(param_1,2,0x32);
      return -0x7300;
    }
    uVar8 = (*(ushort *)(iVar10 + iVar1) & 0xff) << 8 | (uint)(*(ushort *)(iVar10 + iVar1) >> 8);
    if ((int)(uVar9 - (uStack_78 + 2)) < (int)uVar8) goto LAB_0c0a0aae;
    uStack_78 = uStack_78 + 2 + uVar8;
    if ((uVar5 & 0xfd) == 5) goto LAB_0c0a0a14;
  }
  if ((uVar5 & 0xfb) != 2) {
    return -0x6c00;
  }
  iVar10 = param_1[0x10];
  iVar1 = func_0x0c0af67c(iVar10 + 0x50,&uStack_78,uVar9);
  if ((iVar1 != 0) || (iVar1 = func_0x0c0af67c(iVar10 + 0x5c,&uStack_78,uVar9), iVar1 != 0)) {
LAB_0c0a0ad2:
    func_0x0c0aa374(param_1,2,0x2f);
    return -0x6600;
  }
  iVar1 = func_0x0c0af67c(iVar10 + 0x80,&uStack_78,uVar9);
  if ((iVar1 != 0) ||
     ((iVar1 = func_0x0c0af6bc(iVar10 + 0x80,iVar10 + 0x50), iVar1 != 0 ||
      (uVar5 = func_0x0c4848d8(param_1[0x10] + 0x50), uVar5 < *(uint *)(*param_1 + 0xd0)))))
  goto LAB_0c0a0ad2;
  if (2 < *(byte *)(iVar7 + 10) - 2) goto LAB_0c0a0a14;
  iVar1 = param_1[0x1e];
  iVar7 = FUN_0c0a0980(param_1);
  uVar5 = uStack_78;
  iVar10 = *(int *)(param_1[0xf] + 0x68);
  if (iVar10 == 0) {
    return -0x6c00;
  }
  if ((uVar9 < uStack_78) || (uVar9 - uStack_78 < 2)) {
    *(undefined2 *)(param_1 + 0x2d) = 0x3201;
    param_1[0x2e] = -0x7300;
    return -0x7300;
  }
  uVar2 = func_0x0c0a6414(uStack_78);
  uVar8 = uVar2 & 0xff;
  uVar6 = uVar2 >> 8 & 0xff;
  uVar2 = uVar8 << 8 | uVar2 >> 8 & 0xff;
  cVar11 = uVar6 == 1;
  if (uVar8 - 1 < 6) {
    uVar8 = uVar8 + 2 & 0xff;
    if (uVar6 != 1) goto LAB_0c0a0bb2;
    cVar11 = '\x01';
  }
  else {
    uVar8 = 0;
LAB_0c0a0bb2:
    if (uVar2 == 0x805) {
      uVar8 = 7;
    }
    else {
      if (uVar2 != 0x806) {
        if (uVar2 == 0x804) {
          uVar8 = 6;
          cVar11 = '\x06';
        }
        else {
          uVar12 = FUN_0c0a0992(param_1);
          if ((int)uVar12 == 0) {
LAB_0c0a0bf2:
            iVar3 = FUN_0c0a09ac(param_1);
            if (iVar3 == 0) goto LAB_0c0a0bfc;
          }
          else {
            puVar4 = (ushort *)((int)uVar12 + -2);
            do {
              puVar4 = puVar4 + 1;
              if (*puVar4 == 0) goto LAB_0c0a0bf2;
            } while ((uint)((ulonglong)uVar12 >> 0x20) != (uint)*puVar4);
          }
        }
        goto LAB_0c0a0b84;
      }
      uVar8 = 8;
    }
    cVar11 = '\x06';
  }
LAB_0c0a0b84:
  iVar10 = iVar10 + 0xcc;
  uStack_78 = uVar5 + 2;
  iVar3 = func_0x0c0ae6e4(iVar10,cVar11);
  if (iVar3 != 0) {
    if (uVar5 + 2 <= uVar9 - 2) {
      uVar2 = (*(ushort *)(uVar5 + 2) & 0xff) << 8 | (uint)(*(ushort *)(uVar5 + 2) >> 8);
      uVar6 = uVar5 + 4;
      uStack_78 = uVar6;
      if (uVar6 == uVar9 - uVar2) {
        if (uVar8 == 0) {
          return -0x6c00;
        }
        iVar7 = func_0x0c0bbf90(param_1,auStack_68,&uStack_74,iVar1 + iVar7,uVar5 - (iVar1 + iVar7),
                                uVar8);
        if (iVar7 != 0) {
          return iVar7;
        }
        iVar7 = func_0x0c0ae6e4(iVar10,cVar11);
        if (iVar7 == 0) {
          func_0x0c0aa374(param_1,2,0x28);
          return -0x6d00;
        }
        if (cVar11 == '\x06') {
          auStack_70[0] = (undefined1)uVar8;
          iStack_6c = func_0x0c0a73ec(uVar8);
          if (iStack_6c == 0) {
            return -0x6c00;
          }
          iVar7 = func_0x0c0ae71c(6,auStack_70,iVar10,uVar8,auStack_68,uStack_74,uVar6,uVar2);
        }
        else {
          iVar7 = func_0x0c452114(iVar10,uVar8,auStack_68,uStack_74,uVar6,uVar2);
        }
        if (iVar7 != 0) {
          func_0x0c0aa374(param_1,2,0x33);
          return iVar7;
        }
LAB_0c0a0a14:
        param_1[1] = param_1[1] + 1;
        return 0;
      }
    }
    func_0x0c0aa374(param_1,2,0x32);
    return -0x7300;
  }
LAB_0c0a0bfc:
  func_0x0c0aa374(param_1,2,0x2f);
  return -0x6600;
}


