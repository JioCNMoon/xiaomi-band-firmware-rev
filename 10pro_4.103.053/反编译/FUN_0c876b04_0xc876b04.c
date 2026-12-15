// FUN_0c876b04 @ 0xc876b04  (thumb)

void FUN_0c876b04(int param_1,int param_2,uint param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar3 = *param_4;
  if (iVar3 == 0) {
    return;
  }
  uVar5 = (uint)*(ushort *)(param_1 + 0xb2);
  if (*(short *)(param_2 + 0xbe) != 0) {
    puVar1 = (undefined4 *)func_0x0c596660();
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    if (param_3 < uVar5) {
      uVar7 = 0;
      puVar2 = puVar1 + -1;
      do {
        uVar6 = *(ushort *)(param_2 + 0xbe) + uVar7;
        uVar7 = uVar7 + 1;
        puVar2 = puVar2 + 1;
        *puVar2 = *(undefined4 *)(*param_4 + (uVar6 - uVar5 * (uVar6 / uVar5)) * 4);
      } while (param_3 != uVar7);
    }
    else {
      uVar7 = param_3 - uVar5;
      if (uVar5 != 0) {
        uVar6 = 0;
        puVar2 = puVar1 + uVar7 + 0x3fffffff;
        do {
          uVar4 = *(ushort *)(param_2 + 0xbe) + uVar6;
          uVar6 = uVar6 + 1;
          puVar2 = puVar2 + 1;
          *puVar2 = *(undefined4 *)(*param_4 + (uVar4 - uVar5 * (uVar4 / uVar5)) * 4);
        } while (uVar5 != uVar6);
        if (param_3 == uVar5) goto LAB_0c876c1c;
      }
      uVar5 = uVar7;
      if (uVar7 == 0) {
        uVar5 = 1;
      }
      if (uVar7 < 2) {
        uVar5 = 0;
      }
      else {
        puVar2 = puVar1;
        do {
          *puVar2 = 0x7fff;
          puVar2[1] = 0x7fff;
          puVar2 = puVar2 + 2;
        } while (puVar1 + (uVar5 & 0xfffffffe) != puVar2);
        if (-1 < (int)(uVar5 << 0x1f)) goto LAB_0c876c1c;
        uVar5 = uVar5 & 0xfffffffe;
      }
      puVar1[uVar5] = 0x7fff;
    }
LAB_0c876c1c:
    func_0x0c596b38(*param_4);
    *param_4 = (int)puVar1;
    return;
  }
  if (param_3 <= uVar5) {
    iVar3 = func_0x0c597430(iVar3,param_3 << 2,param_3,iVar3,param_4);
    *param_4 = iVar3;
    return;
  }
  puVar1 = (undefined4 *)func_0x0c596660();
  param_3 = param_3 - uVar5;
  if (uVar5 != 0) {
    puVar2 = puVar1 + param_3 + 0x3fffffff;
    uVar7 = 0;
    do {
      uVar6 = *(ushort *)(param_2 + 0xbe) + uVar7;
      uVar7 = uVar7 + 1;
      puVar2 = puVar2 + 1;
      *puVar2 = *(undefined4 *)(*param_4 + (uVar6 - uVar5 * (uVar6 / uVar5)) * 4);
    } while (uVar5 != uVar7);
  }
  if (param_3 == 1) {
    param_3 = 0;
  }
  else {
    puVar2 = puVar1;
    do {
      *puVar2 = 0x7fff;
      puVar2[1] = 0x7fff;
      puVar2 = puVar2 + 2;
    } while (puVar2 != puVar1 + (param_3 & 0xfffffffe));
    if (-1 < (int)(param_3 * -0x80000000)) goto LAB_0c876b8a;
    param_3 = param_3 & 0xfffffffe;
  }
  puVar1[param_3] = 0x7fff;
LAB_0c876b8a:
  func_0x0c596b38(*param_4);
  *param_4 = (int)puVar1;
  return;
}


