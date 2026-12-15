// FUN_0c565a24 @ 0xc565a24  (thumb)

int * FUN_0c565a24(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar6 = param_1[1];
  iVar3 = param_1[4];
  iVar7 = *param_1;
  if (((uVar6 == 0) || (iVar1 = func_0x0c596668(iVar7,(char)iVar3,uVar6), iVar1 == 0)) ||
     (iVar1 - iVar7 == -1)) {
    *(undefined1 *)((int)param_1 + 0x11) = 1;
    return param_1;
  }
  uVar2 = (iVar1 - iVar7) + 1;
  if (uVar2 <= uVar6) {
    uVar6 = uVar6 - uVar2;
    iVar7 = iVar7 + uVar2;
    *param_1 = iVar7;
    param_1[1] = uVar6;
    if (((uVar6 == 0xffffffff) || (uVar6 != 0)) &&
       ((iVar3 = func_0x0c596668(iVar7,(char)iVar3,uVar6), iVar3 != 0 &&
        (uVar2 = iVar3 - iVar7, uVar2 != 0xffffffff)))) {
      if (uVar2 <= uVar6) {
        uVar6 = uVar2;
      }
      param_1[2] = iVar7;
      param_1[3] = uVar6;
    }
    else {
      param_1[2] = iVar7;
      param_1[3] = uVar6;
    }
    return param_1;
  }
  uVar8 = FUN_0ca47fd4();
  piVar4 = (int *)((ulonglong)uVar8 >> 0x20);
  uVar5 = *(uint *)uVar8;
  iVar3 = (int)(short)((uint *)uVar8)[1];
  uVar6 = uVar5 % 0x15180;
  iVar7 = uVar6 + iVar3 * 900;
  uVar2 = ((short)piVar4[1] - iVar3) * 900 + *piVar4;
  uVar6 = (uVar5 - uVar6) + iVar3 * -900;
  if (iVar7 < 0x15180) {
    if (iVar7 < 0) {
      uVar5 = uVar6 - 0x15180;
    }
    else {
      uVar5 = uVar6;
      uVar6 = uVar6 + 0x15180;
    }
  }
  else {
    uVar5 = uVar6 + 0x15180;
    uVar6 = uVar6 + 0x2a300;
  }
  if (uVar5 <= uVar2) {
    if (uVar2 < uVar6) {
      return (int *)0x0;
    }
    return (int *)((uVar2 - uVar6) / 0x15180 + 1);
  }
  piVar4 = (int *)((uVar5 - uVar2) / 0x15180);
  if ((uVar5 - uVar2) % 0x15180 != 0) {
    piVar4 = (int *)((int)piVar4 + 1);
  }
  return piVar4;
}


