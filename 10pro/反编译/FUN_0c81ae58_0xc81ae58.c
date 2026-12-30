// FUN_0c81ae58 @ 0xc81ae58  (thumb)

void FUN_0c81ae58(int *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  int iStack_24;
  int *piStack_20;
  
  if (param_1[0x3e] == 0) {
    return;
  }
  FUN_0c816a0c(&uStack_30);
  uVar7 = uStack_2c;
  if ((int)(uStack_30 << 0x1f) < 0) {
    FUN_0c688864(iStack_28,uStack_30 & 0xfffffffe);
    if (uVar7 == 0) goto LAB_0c81ae8a;
  }
  else if ((byte)uStack_30 >> 1 == 0) goto LAB_0c81ae8a;
  FUN_0c816a0c(&uStack_30,param_1[0x3e]);
  if ((int)((uint)*(byte *)(param_1 + 0x72) << 0x1f) < 0) {
    FUN_0c688864(param_1[0x74],param_1[0x72] & 0xfffffffe);
  }
  param_1[0x72] = uStack_30;
  param_1[0x73] = uStack_2c;
  param_1[0x74] = iStack_28;
LAB_0c81ae8a:
  iStack_28 = param_1[0x3f];
  pcVar4 = *(code **)(*param_1 + 0x54);
  uStack_2c = param_1[0x3e];
  if (iStack_28 != 0) {
    piVar3 = (int *)(iStack_28 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  iStack_24 = param_1[0x1b];
  uStack_30 = 0x2cda7fac;
  piStack_20 = &uStack_30;
  (*pcVar4)(param_1,&uStack_30);
  if (piStack_20 == &uStack_30) {
    (**(code **)(uStack_30 + 0x10))(&uStack_30);
  }
  else if (piStack_20 != (int *)0x0) {
    (**(code **)(*piStack_20 + 0x14))();
  }
  uVar2 = FUN_0c8164b4(param_1[0x3e]);
  *(undefined1 *)((int)param_1 + 0x7d) = uVar2;
  FUN_0c815874(&uStack_30,param_1[0x3e]);
  uVar7 = uStack_2c;
  if ((int)(uStack_30 << 0x1f) < 0) {
    FUN_0c688864(iStack_28,uStack_30 & 0xfffffffe);
  }
  else {
    uVar7 = uStack_30 >> 1 & 0x7f;
  }
  if (uVar7 != 0) {
    if (*(code **)(*param_1 + 0x28) == (code *)&UNK_0c898879) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = (**(code **)(*param_1 + 0x28))(param_1);
    }
    uVar6 = *(undefined4 *)(iVar5 + 0xa4);
    FUN_0c815874(&uStack_30,param_1[0x3e]);
    iVar5 = iStack_28;
    if (-1 < (int)(uStack_30 << 0x1f)) {
      iVar5 = (int)&uStack_30 + 1;
    }
    FUN_0c7a23c4(uVar6,iVar5);
    if ((int)(uStack_30 << 0x1f) < 0) {
      FUN_0c688864(iStack_28,uStack_30 & 0xfffffffe);
    }
  }
  FUN_0c815cd0(&uStack_30,param_1[0x3e]);
  iVar5 = iStack_28;
  if (-1 < (int)(uStack_30 << 0x1f)) {
    iVar5 = (int)&uStack_30 + 1;
  }
  iVar5 = FUN_0c858b68(iVar5,0x2cc9c780);
  if (-1 < (int)(uStack_30 << 0x1f)) {
    *(bool *)(param_1 + 0xc) = iVar5 < 1;
    return;
  }
  FUN_0c688864(iStack_28,uStack_30 & 0xfffffffe);
  *(bool *)(param_1 + 0xc) = iVar5 < 1;
  return;
}


