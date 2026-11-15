/* bm @ 0xc12cffc */

ulonglong bm(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r4;
  undefined4 unaff_r5;
  uint uVar7;
  uint uVar8;
  int unaff_r7;
  uint unaff_r10;
  int iVar9;
  undefined4 *unaff_r11;
  int in_r12;
  uint in_lr;
  bool bVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  
  if (unaff_r11 != (undefined4 *)0x0) {
    *unaff_r11 = unaff_r5;
  }
  uVar6 = uRam0c12cd44;
  uVar12 = uRam0c12cd24;
  if (*(int *)(unaff_r7 + 0x28) == 0) goto code_r0x0c12c918;
  uVar7 = (in_lr - 8) * 4;
  uVar8 = uVar7 + param_4;
  iVar9 = in_r12 + ((param_2 + -1 + (uint)(7 < in_lr)) * 4 | in_lr - 8 >> 0x1e) +
                   (uint)CARRY4(uVar7,param_4);
  bVar10 = *(uint *)(unaff_r7 + 0x38) < uVar8;
  iVar4 = *(int *)(unaff_r7 + 0x34);
  if ((int)((iVar4 - iVar9) - (uint)bVar10) < 0 !=
      (SBORROW4(iVar4,iVar9) != SBORROW4(iVar4 - iVar9,(uint)bVar10))) {
    puVar2 = (undefined4 *)func_0x0c124610();
    uVar6 = uRam0c12d01c;
    *puVar2 = 0x22;
    uVar12 = func_0x0c67df00(0xffffffff,uVar6);
    goto code_r0x0c12c918;
  }
  bVar10 = uVar8 < *(uint *)(unaff_r7 + 0x30);
  iVar4 = *(int *)(unaff_r7 + 0x2c);
  if ((int)((iVar9 - iVar4) - (uint)bVar10) < 0 !=
      (SBORROW4(iVar9,iVar4) != SBORROW4(iVar9 - iVar4,(uint)bVar10))) {
    puVar2 = (undefined4 *)func_0x0c124610();
    *puVar2 = 0x22;
    uVar12 = uRam0c12cd24;
    goto code_r0x0c12c918;
  }
  iVar4 = *(int *)(unaff_r7 + 0x28);
  if (-1 < iVar4) {
    do {
      iVar4 = iVar4 * 2;
      iVar1 = func_0x0c67e40c(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),0,
                              uVar6);
      if (iVar1 == 0) {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
        uVar11 = *(undefined8 *)(unaff_r7 + 0x20);
      }
      else {
        uVar11 = func_0x0c67db90(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),0
                                 ,uRam0c12cd3c);
        iVar4 = iVar4 + 1;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
      }
      uVar11 = func_0x0c67db94(uVar3,uVar5,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      bVar10 = uVar8 == 0;
      uVar8 = uVar8 - 1;
      iVar9 = iVar9 - (uint)bVar10;
      *(undefined8 *)(unaff_r7 + 0x20) = uVar11;
    } while (-1 < iVar4);
    *(int *)(unaff_r7 + 0x28) = iVar4;
  }
  if (((int)(((iVar9 + (uint)(0xffffffdf < uVar8)) - unaff_r4) -
            (uint)(uVar8 + 0x20 < *(uint *)(unaff_r7 + 0x3c))) <
       (int)(uint)((uVar8 + 0x20) - *(uint *)(unaff_r7 + 0x3c) < unaff_r10)) &&
     (iVar4 = (0x20 - *(int *)(unaff_r7 + 0x40)) + uVar8, *(int *)(unaff_r7 + 0x48) = iVar4,
     iVar4 < 0)) {
    uVar7 = 0x54;
    *(undefined4 *)(unaff_r7 + 0x48) = 0;
code_r0x0c12cdd2:
    uVar11 = 0x4000000000000000;
    *(undefined8 *)(unaff_r7 + 0x40) = uRam0c12d00c;
    do {
      uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar6 = (undefined4)uVar11;
      if ((uVar7 & 1) != 0) {
        uVar11 = func_0x0c67df00(*(undefined4 *)(unaff_r7 + 0x40),*(undefined4 *)(unaff_r7 + 0x44),
                                 uVar6,uVar3);
        *(undefined8 *)(unaff_r7 + 0x40) = uVar11;
      }
      uVar11 = func_0x0c67df00(uVar6,uVar3,uVar6,uVar3);
      uVar7 = uVar7 >> 1;
    } while (uVar7 != 0);
    if (((*(int *)(unaff_r7 + 0x48) < 0x20) &&
        (iVar4 = func_0x0c67e3d0(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),0
                                 ,0), iVar4 == 0)) && (-1 < *(int *)(unaff_r7 + 0x28) << 0x1f)) {
      *(undefined8 *)(unaff_r7 + 0x20) = uRam0c12d014;
      *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 1;
    }
  }
  else {
    if (*(int *)(unaff_r7 + 0x48) < 0x35) {
      uVar7 = 0x54 - *(int *)(unaff_r7 + 0x48);
      if ((int)uVar7 < 0) {
        uVar7 = -uVar7;
      }
      goto code_r0x0c12cdd2;
    }
    *(undefined8 *)(unaff_r7 + 0x40) = uRam0c12d014;
  }
  uVar11 = func_0x0c67de0c(*(undefined4 *)(unaff_r7 + 0x28));
  uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x44);
  uVar11 = func_0x0c67db94((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar6,uVar3);
  uVar11 = func_0x0c67db94((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24));
  uVar12 = func_0x0c67db90((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar6,uVar3);
  iVar4 = func_0x0c67e3d0((int)uVar12,(int)(uVar12 >> 0x20),0,0);
  if (iVar4 != 0) {
    puVar2 = (undefined4 *)func_0x0c124610();
    *puVar2 = 0x22;
  }
  uVar7 = uVar8;
  iVar4 = iVar9;
  if (iVar9 < 0) {
    uVar7 = -uVar8;
    iVar4 = -iVar9 - (uint)(uVar8 != 0);
  }
  if (uVar8 != 0 || iVar9 != 0) {
    uVar11 = 0x4000000000000000;
    if (iVar9 < 0) {
      do {
        uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar6 = (undefined4)uVar11;
        if ((int)(uVar7 << 0x1f) < 0) {
          uVar12 = func_0x0c67e154((int)uVar12,(int)(uVar12 >> 0x20),uVar6,uVar3);
        }
        uVar11 = func_0x0c67df00(uVar6,uVar3,uVar6,uVar3);
        uVar7 = uVar7 >> 1 | iVar4 << 0x1f;
        iVar4 = iVar4 >> 1;
      } while (uVar7 != 0 || iVar4 != 0);
    }
    else {
      do {
        uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar6 = (undefined4)uVar11;
        if ((int)(uVar7 << 0x1f) < 0) {
          uVar12 = func_0x0c67df00((int)uVar12,(int)(uVar12 >> 0x20),uVar6,uVar3);
        }
        uVar11 = func_0x0c67df00(uVar6,uVar3,uVar6,uVar3);
        uVar7 = uVar7 >> 1 | iVar4 << 0x1f;
        iVar4 = iVar4 >> 1;
      } while (uVar7 != 0 || iVar4 != 0);
    }
  }
code_r0x0c12c918:
  if (*(int *)(unaff_r7 + 0x4c) != 0) {
    uVar12 = ((ulonglong)((int)(uVar12 >> 0x20) + 0x80000000) << 0x20) + (uVar12 & 0xffffffff);
  }
  return uVar12;
}

