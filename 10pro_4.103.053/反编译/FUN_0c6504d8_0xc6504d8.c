// FUN_0c6504d8 @ 0xc6504d8  (thumb)

void FUN_0c6504d8(int param_1,byte *param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_248 [8];
  undefined1 uStack_240;
  uint uStack_20;
  int iStack_1c;
  
  uVar6 = (uint)param_2[1];
  uVar4 = (uint)*param_2;
  uVar7 = uVar6;
  FUN_0ca4ef40(6,0,0x2cc550c8,0x2cdca5ec,uVar6,uVar4);
  if (1 < uVar6) {
    return;
  }
  bVar2 = *param_2;
  if (uVar6 == 0) {
    if (bVar2 == 0) {
      if (*(int *)(param_1 + 0x24) == 0) {
        return;
      }
      iVar3 = 0;
      goto LAB_0c650530;
    }
    auStack_248[0] = 10;
    if (param_1 == 0) {
      if (iRam00000024 != 0) {
        return;
      }
      iVar5 = 0;
      goto LAB_0c65059c;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar5 = param_1;
      if (*(int *)(param_1 + 0x24) != 0) {
        return;
      }
      goto LAB_0c65059c;
    }
    uVar7 = 10;
    uVar4 = 0x2cc550ec;
    FUN_0ca4ef40(6,0,0x2cc54d84,0x2cdca6e0,10,0x2cc550ec);
    (**(code **)(param_1 + 0x14))(param_1,auStack_248);
    bVar2 = *param_2;
  }
  iVar5 = param_1 + uVar6 * 4;
  iVar3 = uVar6 << 2;
  if (*(int *)(iVar5 + 0x24) == 0) {
    if (bVar2 == 0) {
      return;
    }
LAB_0c65059c:
    iVar3 = FUN_0c651e50(param_1 + 0x50,param_1);
    *(int *)(iVar5 + 0x24) = iVar3;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc55104,0x2cdca5ec,uVar6,uVar4);
    }
    else {
      func_0x0c596e18(auStack_248,0,0x230);
      FUN_0c64ec30(*(undefined4 *)(param_1 + 0x18),0,auStack_248);
      iVar3 = FUN_0c651dd0(uStack_240,param_1 + 0x40,param_1);
      *(int *)(iVar5 + 0x2c) = iVar3;
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc55120,0x2cdca5ec,uVar6);
      }
      else {
        FUN_0c64f7f0(param_1);
      }
    }
    return;
  }
  if (bVar2 != 0) {
    return;
  }
LAB_0c650530:
  FUN_0ca4ef40(6,0,0x2cc54cec,0x2cdca6b0,uVar7,uVar4);
  iVar5 = FUN_0c64e204(*(undefined4 *)(param_1 + 0x20),3);
  if (iVar5 != 0) {
    FUN_0c64e4f8(*(undefined4 *)(param_1 + 0x20));
  }
  iVar3 = iVar3 + param_1;
  FUN_0c651e70(*(undefined4 *)(iVar3 + 0x24));
  *(undefined4 *)(iVar3 + 0x24) = 0;
  FUN_0c651e34(*(undefined4 *)(iVar3 + 0x2c));
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  uStack_20 = (uint)*(byte *)(param_1 + 1);
  *(undefined1 *)(param_1 + 1) = 0;
  if ((*(int *)(param_1 + 0x24) != 0) || (iStack_1c = *(int *)(param_1 + 0x28), iStack_1c != 0)) {
    iStack_1c = 1;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  FUN_0ca4ef40(6,0,0x2cc54cfc,0x2cdca5cc);
  if (*(char *)(param_1 + 5) != '\0') {
    if (*(char *)(param_1 + 1) != '\0') {
      iVar3 = FUN_0c64e204(*(undefined4 *)(param_1 + 0x20),2);
      if (iVar3 != 0) {
        FUN_0c64e4f8(*(undefined4 *)(param_1 + 0x20));
      }
      FUN_0c6541c8(*(undefined4 *)(param_1 + 0xc));
      *(undefined1 *)(param_1 + 6) = 0;
      return;
    }
    piVar1 = (int *)FUN_0c64eef8(*(undefined4 *)(param_1 + 0x1c),8,&stack0xffffffee);
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc54d20,0x2cdca640);
    }
    else {
      iStack_1c = 1;
      uStack_20 = *piVar1 * 1000;
      FUN_0ca4ef40(6,0,0x2cc54d48,0x2cdca640);
      FUN_0c654158(*(undefined4 *)(param_1 + 0xc),1000,param_1);
    }
  }
  return;
}


