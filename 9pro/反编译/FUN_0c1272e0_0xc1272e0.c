//  @ 0xc1272e0  (thumb)

int FUN_0c1272e0(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  
  if (*(char *)(param_1 + 0xc50) == '\x01') {
    puStack_34 = (undefined4 *)0x0;
    func_0x0c12d600(param_1,0x2c654504);
    *(undefined1 *)(param_1 + 0xc50) = 2;
    *(undefined4 *)(param_1 + 0xc20) = 0x10000;
    *(undefined4 *)(param_1 + 0xc14) = 0;
    *(undefined4 *)(param_1 + 0xc18) = 0;
    *(undefined4 *)(param_1 + 0xc1c) = 0;
    *(undefined4 *)(param_1 + 0xc10) = 0;
    FUN_0c125ee4(param_1,1);
    iVar1 = (**(code **)(param_1 + 0x664))(&puStack_34,*(undefined4 *)(param_1 + 0x660));
    iVar7 = param_1 + 0xc14;
    uVar2 = FUN_0c125ee4(param_1,0);
    if (iVar1 != 0) {
      func_0x0c12f298(uVar2,0x2c65456e);
      iVar1 = 0x2a;
      *param_3 = 0;
LAB_0c1273a0:
      func_0x0c13bf3c(iVar7);
      FUN_0c1242c4(puStack_34);
      return iVar1;
    }
    puVar8 = puStack_34;
    if (*(char *)(param_1 + 0xc8d) < '\0') {
      uVar2 = 0x2c62929c;
    }
    else if ((*(byte *)(param_1 + 0x66a) & 8) == 0) {
      uVar2 = 0x2c77f9e2;
    }
    else {
      uVar2 = 0x2c62929c;
    }
    for (; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)puVar8[1]) {
      uVar4 = *puVar8;
      iVar1 = func_0x0c0667a4(uVar4,0x3a);
      if ((iVar1 == 0) || (*(char *)(iVar1 + 1) != ' ')) {
        func_0x0c12d600(param_1,0x2c65453f);
      }
      else {
        iVar1 = func_0x0c13c7b0(iVar7,uVar4);
        if ((iVar1 != 0) || (iVar1 = func_0x0c13c7b0(iVar7,uVar2), iVar1 != 0)) goto LAB_0c1273a0;
      }
    }
    iVar1 = func_0x0c13c7b0(iVar7,uVar2);
    if (iVar1 != 0) goto LAB_0c1273a0;
    func_0x0c12d600(param_1,0x2c65459d);
    FUN_0c1242c4(puStack_34);
  }
  if ((*(char *)(param_1 + 0x12d) < '\0') && (*(char *)(param_1 + 0xc50) == '\0')) {
    param_2 = param_2 - 0xc;
    *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 10;
LAB_0c127402:
    pcVar6 = *(code **)(param_1 + 0xbd0);
    iVar1 = *(int *)(param_1 + 0xbd4);
  }
  else {
    if (*(char *)(param_1 + 0xc50) != '\x02') goto LAB_0c127402;
    pcVar6 = (code *)&UNK_0c1a38b9;
    iVar1 = param_1;
  }
  FUN_0c125ee4(param_1,1,iVar1);
  uVar3 = (*pcVar6)(*(undefined4 *)(param_1 + 0x120),extraout_r1,param_2,iVar1);
  uVar10 = FUN_0c125ee4(param_1,0);
  if (uVar3 == 0x10000000) {
    func_0x0c12f298((int)uVar10,0x2c6545bd);
    *param_3 = 0;
    return 0x2a;
  }
  if (uVar3 == 0x10000001) {
    if (-1 < *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x230) + 0x4c) << 0x1b) {
      *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 0x20;
      iVar1 = (int)*(char *)(param_1 + 0x12d);
      bVar9 = iVar1 < 0;
      if (bVar9) {
        iVar1 = *(int *)(param_1 + 0x120) + -10;
      }
      if (bVar9) {
        *(int *)(param_1 + 0x120) = iVar1;
      }
      *param_3 = 0;
      return 0;
    }
    uVar2 = 0x2c6545db;
LAB_0c12746e:
    func_0x0c12f298((int)uVar10,uVar2);
    return 0x1a;
  }
  if (param_2 < uVar3) {
    *param_3 = (uint)((ulonglong)uVar10 >> 0x20);
    uVar2 = 0x2c65460c;
    goto LAB_0c12746e;
  }
  if ((*(uint *)(param_1 + 300) & 0x28000) != 0x8000) goto LAB_0c12756e;
  if (*(char *)(param_1 + 0xc8d) < '\0') {
    uVar2 = 0x2c62929c;
  }
  else if ((*(byte *)(param_1 + 0x66a) & 8) == 0) {
    uVar2 = 0x2c77f9e2;
  }
  else {
    uVar2 = 0x2c62929c;
  }
  uVar5 = 0;
  if (*(char *)(param_1 + 0xc50) == '\x02') {
    bVar9 = false;
  }
  else {
    puStack_34 = (undefined4 *)0x0;
    uStack_30 = 0;
    uStack_2c = 0;
    uVar5 = func_0x0c13665c(&puStack_34,0xb,0x2c65462f,uVar3,uVar2);
    iVar1 = *(int *)(param_1 + 0x120) - uVar5;
    *(int *)(param_1 + 0x120) = iVar1;
    uVar3 = uVar3 + uVar5;
    func_0x0c4349f0(iVar1,&puStack_34,uVar5);
    if (((uVar5 == uVar3) && (*(int *)(param_1 + 0x664) != 0)) &&
       (*(char *)(param_1 + 0xc50) == '\0')) {
      *(undefined1 *)(param_1 + 0xc50) = 1;
      bVar9 = false;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x120);
      uVar4 = func_0x0c434888(uVar2);
      func_0x0c4349f0(iVar1 + uVar3,uVar2,uVar4);
      bVar9 = true;
    }
  }
  if ((*(char *)(param_1 + 0xc50) == '\x02') &&
     (*(int *)(param_1 + 0xc10) == *(int *)(param_1 + 0xc18))) {
    func_0x0c13bf3c(param_1 + 0xc14);
    *(undefined1 *)(param_1 + 0xc50) = 3;
    *(undefined4 *)(param_1 + 0x660) = 0;
    *(undefined4 *)(param_1 + 0x664) = 0;
    uVar4 = 0x2c654635;
    *(byte *)(param_1 + 0x12d) = *(byte *)(param_1 + 0x12d) | 4;
LAB_0c12755a:
    func_0x0c12d600(param_1,uVar4);
  }
  else if ((uVar5 == uVar3) && (*(char *)(param_1 + 0xc50) != '\x01')) {
    uVar4 = 0x2c654665;
    *(byte *)(param_1 + 0x12d) = *(byte *)(param_1 + 0x12d) | 4;
    goto LAB_0c12755a;
  }
  if (bVar9) {
    iVar1 = func_0x0c434888(uVar2);
    uVar3 = uVar3 + iVar1;
  }
LAB_0c12756e:
  *param_3 = uVar3;
  return 0;
}


