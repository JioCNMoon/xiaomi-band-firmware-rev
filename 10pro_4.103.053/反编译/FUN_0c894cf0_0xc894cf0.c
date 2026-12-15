// FUN_0c894cf0 @ 0xc894cf0  (thumb)

void FUN_0c894cf0(uint param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uStack_90;
  undefined *puStack_8c;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_28;
  
  uVar11 = *(byte *)(param_1 + 0xad) & 1;
  if ((*(byte *)(param_1 + 0xad) & 1) != 0) {
    uStack_28 = 0x2ccc22d8;
    func_0x0c596c78(2,0x2ccc21c8,0x405,0x2cdfab44);
    return;
  }
  iVar12 = *(int *)(param_1 + 0x90);
  if (iVar12 == 0) {
    return;
  }
  iVar13 = *(int *)(param_1 + 0xa4);
  if (iVar12 <= *(int *)(param_1 + 0xa4)) {
    iVar13 = iVar12;
  }
  *(int *)(param_1 + 0x98) = iVar13;
  uVar6 = uVar11;
  if (iVar13 != 1) {
LAB_0c894d2a:
    uVar4 = func_0x0c595fc8(0x2cdfad60,param_1);
    func_0x0c596460();
    piVar5 = *(int **)(*(int *)(param_1 + 0x88) + uVar11 * 4);
    if ((piVar5 != (int *)0x0) && (uVar4 != 0)) {
      piVar5[0xc] = uVar4;
      *(int **)(uVar4 + 0x34) = piVar5;
      if (*piVar5 != 0) {
        FUN_0c89015c(piVar5,uVar4);
      }
    }
    uVar11 = uVar11 + 1;
    uVar8 = *(int *)(param_1 + 0x98) - 1;
    if (uVar6 == 0) goto LAB_0c894f22;
    if (uVar11 < uVar8) {
      do {
        iVar12 = func_0x0c595fc8(0x2cdfad60,param_1);
        func_0x0c596460();
        piVar5 = *(int **)(*(int *)(param_1 + 0x88) + uVar11 * 4);
        if ((piVar5 != (int *)0x0) && (iVar12 != 0)) {
          piVar5[0xc] = iVar12;
          *(int **)(iVar12 + 0x34) = piVar5;
          if (*piVar5 != 0) {
            FUN_0c89015c(piVar5,iVar12);
          }
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(int *)(param_1 + 0x98) - 1U);
    }
    uVar4 = uVar6;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x95) << 0x1f)) goto LAB_0c894da8;
    uVar7 = func_0x0c595fc8(0x2cdfad60,param_1);
    func_0x0c596460();
    FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + uVar11 * 4),uVar7);
    goto LAB_0c894dd8;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1f) < 0) {
    uVar6 = func_0x0c595fc8(0x2cdfad60,param_1);
    func_0x0c596460();
    FUN_0c891be0(**(undefined4 **)(param_1 + 0x88),uVar6);
  }
  else {
    uVar6 = func_0x0c595fc8(0x2cdfad60,param_1);
    func_0x0c596460();
    FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + (iVar12 + -1) * 4),uVar6);
  }
LAB_0c894e68:
  uVar4 = uVar6;
  if (uVar6 == 0) goto LAB_0c894e70;
LAB_0c894dd8:
  *(uint *)(param_1 + 0x80) = uVar4;
  uVar7 = func_0x0c595e18(param_1);
  if (*(char *)(param_1 + 0x97) == '\0') {
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
    func_0x0c5960e0(uVar4,0);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
  }
  else {
    if (*(char *)(param_1 + 0x94) == '\0') {
      bVar1 = *(byte *)(param_1 + 0x95);
      if (((bVar1 & 2) == 0) && ((int)((uint)bVar1 << 0x1f) < 0)) {
        func_0x0c596078(param_1,0xf);
        *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
        func_0x0c5960e0(uVar4,bVar1 & 2);
        *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
        func_0x0c596078(param_1,uVar7);
        goto LAB_0c894e70;
      }
    }
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
    func_0x0c5960e0(uVar4,0);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
  }
LAB_0c894e70:
  *(undefined4 *)(param_1 + 0x84) = 0;
  iVar12 = **(int **)(param_1 + 0x88);
  FUN_0c88fb88(iVar12,1);
  iVar13 = *(int *)(param_1 + 0x84);
  if ((((iVar13 != -1) && (*(int *)(param_1 + 200) != 0)) && (*(int *)(param_1 + 0x88) != 0)) &&
     ((iVar13 != *(int *)(param_1 + 0xcc) &&
      (iVar9 = *(int *)(*(int *)(param_1 + 0x88) + iVar13 * 4), iVar9 != 0)))) {
    FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar9 + 0x24));
    *(int *)(param_1 + 0xcc) = iVar13;
  }
  FUN_0c890aac(param_1);
  if (*(int *)(iVar12 + 0x2c) != 0) {
    func_0x0c596708(*(int *)(iVar12 + 0x2c),0xff,0);
    func_0x0c5964b8(*(undefined4 *)(iVar12 + 0x2c),1);
    func_0x0c5973a8(*(undefined4 *)(iVar12 + 0x2c),0);
  }
  uVar11 = *(byte *)(param_1 + 0xad) | 1;
  *(char *)(param_1 + 0xad) = (char)uVar11;
  if (*(char *)(param_1 + 0x94) == '\0') {
    iVar12 = func_0x0c596de8();
  }
  else {
    iVar12 = func_0x0c596fa0(param_1);
  }
  FUN_0c89e7dc(param_1,iVar12,iVar12 * *(int *)(param_1 + 0x90));
  iVar13 = *(int *)(param_1 + 0x80);
  uStack_28 = uVar11;
  iVar12 = func_0x0c596478();
  if (iVar12 == 0) {
    iVar9 = 0;
  }
  else {
    iVar10 = 0;
    iVar9 = 0;
    do {
      iVar2 = func_0x0c597210(param_1,iVar10);
      iVar3 = func_0x0c596168(iVar2,0x2cdfad60);
      iVar10 = iVar10 + 1;
      if (iVar3 != 0) {
        if (iVar13 == iVar2) break;
        iVar9 = iVar9 + 1;
      }
    } while (iVar12 != iVar10);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x19)) {
    FUN_0c890738(param_1);
  }
  if (*(char *)(param_1 + 0x94) == '\0') {
    iVar12 = func_0x0c596de8(param_1);
    iVar10 = *(int *)(param_1 + 0x84);
    iVar13 = func_0x0c595f78(param_1);
    iVar13 = iVar13 + iVar10 * iVar12;
  }
  else {
    if (*(char *)(param_1 + 0x94) != '\x01') {
      return;
    }
    iVar12 = func_0x0c596fa0(param_1);
    iVar10 = *(int *)(param_1 + 0x84);
    iVar13 = func_0x0c597318(param_1);
    iVar13 = iVar13 + iVar10 * iVar12;
  }
  uVar11 = iVar13 - iVar9 * iVar12;
  if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
    if ((int)uVar11 < 0) {
      uVar11 = iVar12 * *(int *)(param_1 + 0x90) + uVar11;
    }
    else {
      uVar6 = iVar12 * (*(int *)(param_1 + 0x90) + -1);
      if (uVar6 < uVar11) {
        uVar11 = uVar11 - (uVar6 + iVar12);
      }
    }
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x58) << 0x1f)) {
    return;
  }
  *(uint *)(param_1 + 0x4c) = uVar11;
  if (*(char *)(param_1 + 0x3c) == '\x02') {
    *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
    func_0x0c5966b0(param_1,&UNK_0c89d7ad);
    uStack_90 = func_0x0c596100(param_1,0x20000,0x4d);
    uVar11 = uStack_90 & 0xff;
    func_0x0c595d30(&uStack_90);
    fStack_68 = (float)uVar11;
    uStack_5c = 100;
    uStack_64 = 0xcf000000;
    uStack_60 = 0x437f0000;
    puStack_8c = &UNK_0c89d7ad;
    uStack_70 = 0x1c05e5c1;
    uStack_90 = param_1;
    func_0x0c597680(&uStack_90);
    if (*(int *)(param_1 + 0x44) != 0) {
      func_0x0c596470();
      func_0x0c596148(*(undefined4 *)(param_1 + 0x44));
    }
  }
  (*(code *)0x1c02b969)(param_1);
  return;
LAB_0c894f22:
  uVar6 = uVar4;
  if (uVar8 <= uVar11) goto LAB_0c894e3c;
  goto LAB_0c894d2a;
LAB_0c894e3c:
  if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1f) < 0) {
    uVar6 = func_0x0c595fc8(0x2cdfad60,param_1);
    func_0x0c596460();
    FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + uVar11 * 4),uVar6);
    if (uVar4 == 0) goto LAB_0c894e68;
  }
  else {
LAB_0c894da8:
    iVar12 = *(int *)(param_1 + 0x90);
    uVar6 = func_0x0c595fc8(0x2cdfad60,param_1);
    func_0x0c596460();
    FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + (iVar12 + -1) * 4),uVar6);
    if (uVar4 == 0) goto LAB_0c894e68;
    FUN_0c88fd44(uVar6,uVar4);
  }
  goto LAB_0c894dd8;
}


