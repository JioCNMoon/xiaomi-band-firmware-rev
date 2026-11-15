//  @ 0xc2f0ad0  (thumb)

undefined4 FUN_0c2f0ad0(uint param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined4 *apuStack_1c [2];
  
  cVar1 = *(char *)(param_1 + 1);
  if (param_3 == 0) {
    iVar9 = 0;
    if (cVar1 == '\x01') {
      func_0x0c46a920();
      iVar3 = *(int *)(param_1 + 4);
      if ((iVar3 == 0) || (param_2 = (undefined4 *)param_2[5], param_2 == (undefined4 *)0x0)) {
LAB_0c2f0c5a:
        func_0x0c2f76e4();
        return 0xffffffea;
      }
      if ((param_2[1] == 0) || (param_2[2] == 0)) {
        uVar5 = 0;
        uVar4 = 0x192;
        goto LAB_0c2f0b1c;
      }
      func_0x0c2f95c8(*(undefined4 *)(iVar3 + 0x90),param_2[2],iVar3 + 8,iVar3 + 0xc);
      iVar9 = param_2[1];
    }
    else {
      if (cVar1 != '\x02') goto LAB_0c2f0cce;
      func_0x0c46a920();
      iVar3 = *(int *)(param_1 + 4);
      if ((iVar3 == 0) || (param_2 = (undefined4 *)param_2[5], param_2 == (undefined4 *)0x0))
      goto LAB_0c2f0c5a;
      if ((param_2[2] == 0) || (param_2[3] == 0)) {
        uVar5 = 0;
        uVar4 = 0x110;
        uVar2 = 0x2c6ede30;
        goto LAB_0c2f0b1e;
      }
      func_0x0c2f95c8(param_2[1],param_2[3],iVar3 + 8,iVar3 + 0xc);
      iVar9 = param_2[2];
    }
    *(undefined4 *)(iVar9 + 0x14) = 0;
    *param_2 = 0;
    uVar4 = 0;
    goto LAB_0c2f0b9c;
  }
  apuStack_1c[0] = param_2;
  if (cVar1 == '\x01') {
    func_0x0c46a920();
    iVar9 = *(int *)(param_1 + 4);
    if ((iVar9 == 0) || (param_2 == (undefined4 *)0x0)) {
LAB_0c2f0c3c:
      uVar4 = 0xffffffea;
      goto LAB_0c2f0b9c;
    }
    bVar10 = (*(byte *)(iVar9 + 0x34) & 0xfd) == 1;
    if (bVar10) {
      param_1 = (uint)*(byte *)(iVar9 + 0x1d);
    }
    if (bVar10) {
      param_1 = (param_1 << 0x1c) >> 0x1f;
    }
    else {
      param_1 = 0;
    }
    if (*(int *)(iVar9 + 0xfc) != 0) {
      uVar4 = 0xe9;
      uVar5 = 0x2c5d8d27;
LAB_0c2f0b1c:
      uVar2 = 0x2c6ede1e;
LAB_0c2f0b1e:
      func_0x0c064b8a(uVar2,uVar4,uVar5);
    }
    iVar3 = func_0x0c2f7a88(*(undefined4 *)(iVar9 + 0x90),iVar9 + 8,iVar9 + 0xc);
    if (iVar3 != 0) {
      *(int *)(iVar9 + 0xfc) = iVar9;
      *(undefined4 **)(iVar9 + 0x100) = param_2;
      *(int *)(iVar9 + 0x104) = iVar3;
      *(undefined2 *)(iVar3 + 0x14) = 0x12c0;
      *(int *)(iVar3 + 0x10) = iVar9 + 0xfc;
      *(undefined **)(iVar3 + 0xc) = &UNK_0c37a5f5;
      if ((int)(param_2[1] << 0x1d) < 0) {
        if (param_1 == 0) {
          uVar6 = 0x12d1;
        }
        else {
          uVar6 = 0x13d1;
        }
        *(undefined2 *)(iVar3 + 0x14) = uVar6;
      }
      uVar8 = param_2[1] << 0x1f;
      bVar10 = (int)uVar8 < 0;
      if (bVar10) {
        uVar8 = (uint)*(ushort *)(iVar3 + 0x14);
      }
      uVar7 = (ushort)uVar8;
      if (bVar10) {
        uVar7 = uVar7 | 0x22;
      }
      if (bVar10) {
        *(ushort *)(iVar3 + 0x14) = uVar7;
      }
      param_2[5] = iVar9 + 0xfc;
      if (*(int *)(iVar9 + 0x94) == 0) {
        uVar8 = *(uint *)(iVar9 + 0xbc);
        if ((uVar8 != 0) && (uVar8 = *(uint *)(uVar8 + 8), uVar8 != 0)) {
          uVar8 = 1;
        }
      }
      else {
        uVar8 = 1;
      }
      if ((param_1 == 0) && ((*(byte *)(iVar9 + 0x1d) & 0x50) == 0)) {
        uVar8 = uVar8 | 0x18;
      }
      else if ((int)((uint)*(byte *)(iVar9 + 0x1d) << 0x19) < 0) {
        iVar9 = func_0x0c2f72e0(iVar9);
LAB_0c2f0bb6:
        if (-1 < iVar9) {
          uVar8 = uVar8 | 4;
        }
      }
      func_0x0c2fa58c(apuStack_1c,1,uVar8);
      uVar4 = 0;
      goto LAB_0c2f0b9c;
    }
  }
  else {
    if (cVar1 != '\x02') {
LAB_0c2f0cce:
      if (cVar1 == '\x06') {
        return 0xffffffa1;
      }
      return 0xffffffda;
    }
    func_0x0c46a920();
    iVar9 = *(int *)(param_1 + 4);
    if ((iVar9 == 0) || (param_2 == (undefined4 *)0x0)) goto LAB_0c2f0c3c;
    if (*(int *)(iVar9 + 0x5c) != 0) {
      uVar4 = 0xfffffff4;
      goto LAB_0c2f0b9c;
    }
    uVar4 = 0;
    if (*(int *)(iVar9 + 0x20) != 0) {
      uVar4 = func_0x0c2f7964(*(int *)(iVar9 + 0x20));
    }
    *(undefined4 *)(iVar9 + 0x60) = uVar4;
    iVar3 = func_0x0c2f7a88(uVar4,iVar9 + 8,iVar9 + 0xc);
    if (iVar3 != 0) {
      *(undefined4 **)(iVar9 + 100) = param_2;
      *(int *)(iVar9 + 0x68) = iVar3;
      *(int *)(iVar9 + 0x5c) = iVar9;
      *(undefined2 *)(iVar3 + 0x14) = 0x1000;
      *(int *)(iVar3 + 0x10) = iVar9 + 0x5c;
      *(undefined **)(iVar3 + 0xc) = &UNK_0c37a685;
      uVar7 = 0x1010;
      if ((param_2[1] & 4) == 0) {
        uVar7 = 0x1000;
      }
      *(ushort *)(iVar3 + 0x14) = uVar7;
      bVar10 = (int)(param_2[1] << 0x1f) < 0;
      if (bVar10) {
        uVar7 = uVar7 | 2;
      }
      if (bVar10) {
        *(ushort *)(iVar3 + 0x14) = uVar7;
      }
      param_2[5] = iVar9 + 0x5c;
      uVar8 = *(uint *)(iVar9 + 0x44);
      if (uVar8 != 0) {
        uVar8 = 1;
      }
      iVar9 = func_0x0c2f6fd0(iVar9);
      goto LAB_0c2f0bb6;
    }
  }
  uVar4 = 0xfffffff0;
LAB_0c2f0b9c:
  func_0x0c2f76e4();
  return uVar4;
}


