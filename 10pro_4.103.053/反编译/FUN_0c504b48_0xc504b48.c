// FUN_0c504b48 @ 0xc504b48  (thumb)

undefined4 * FUN_0c504b48(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  int *piVar7;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_2b;
  undefined2 uStack_27;
  undefined1 uStack_25;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uStack_25 = 0;
  uStack_27 = uRam2cc269a8;
  uStack_30 = CONCAT31((int3)uRam2cc269a0,0x14);
  uStack_2c = (undefined1)((uint)uRam2cc269a0 >> 0x18);
  if ((int)((uint)*(byte *)(param_2 + 0x6c) << 0x1f) < 0) {
    uVar5 = *(uint *)(param_2 + 0x70);
  }
  else {
    uVar5 = (uint)(*(byte *)(param_2 + 0x6c) >> 1);
  }
  uStack_2b = uRam2cc269a4;
  if (uVar5 != 0) {
    FUN_0c9c32e4(&uStack_24,0x2cc269ac,param_2 + 0x6c);
    iVar3 = iStack_1c;
    uVar5 = uStack_20;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      iVar3 = (int)&uStack_24 + 1;
      uVar5 = uStack_24 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_30,iVar3,uVar5);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_2 + 0x78) << 0x1f) < 0) {
    uVar5 = *(uint *)(param_2 + 0x7c);
  }
  else {
    uVar5 = (uint)(*(byte *)(param_2 + 0x78) >> 1);
  }
  if (uVar5 != 0) {
    FUN_0c9c32e4(&uStack_24,0x2cc269b4,param_2 + 0x78);
    iVar3 = iStack_1c;
    uVar5 = uStack_20;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      iVar3 = (int)&uStack_24 + 1;
      uVar5 = uStack_24 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_30,iVar3,uVar5);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_2 + 0x84) << 0x1f) < 0) {
    uVar5 = *(uint *)(param_2 + 0x88);
  }
  else {
    uVar5 = (uint)(*(byte *)(param_2 + 0x84) >> 1);
  }
  if (uVar5 != 0) {
    FUN_0c9c32e4(&uStack_24,0x2cc269c0,param_2 + 0x84);
    iVar3 = iStack_1c;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      uStack_20 = uStack_24 >> 1 & 0x7f;
      iVar3 = (int)&uStack_24 + 1;
    }
    FUN_0c9c25bc(&uStack_30,iVar3,uStack_20);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  if ((int)(uStack_30 << 0x1f) < 0) {
    iVar3 = CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_2b._3_1_));
  }
  else {
    iVar3 = (int)&uStack_30 + 1;
  }
  FUN_0ca4ef40(6,0,0x2cc26a9c,0x2cc26a94,0x105,iVar3);
  if ((int)(uStack_30 << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_2b._3_1_)),uStack_30 & 0xfffffffe);
  }
  *(undefined4 *)(param_2 + 0xec) = param_3;
  uVar1 = *param_4;
  uVar2 = param_4[1];
  *param_4 = 0;
  param_4[1] = 0;
  piVar7 = *(int **)(param_2 + 0x100);
  *(undefined4 *)(param_2 + 0xfc) = uVar1;
  *(undefined4 *)(param_2 + 0x100) = uVar2;
  if ((piVar7 != (int *)0x0) && (iVar3 = piVar7[1], piVar7[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)(*piVar7 + 8))(piVar7);
    FUN_0c9c1c5c(piVar7);
  }
  iVar3 = *(int *)(param_2 + 0xe8) * 0x24;
  pcVar6 = *(code **)(iVar3 + 0x2cdb9c14);
  uVar5 = *(uint *)(iVar3 + 0x2cdb9c18);
  *(undefined4 *)(param_2 + 0xe8) = *(undefined4 *)(iVar3 + 0x2cdb9c10);
  uVar4 = uVar5 & 1;
  iVar3 = (int)uVar5 >> 1;
  if (pcVar6 == (code *)0x0) {
    if (uVar4 == 0) goto LAB_0c504c24;
LAB_0c504c40:
    pcVar6 = *(code **)(pcVar6 + *(int *)(param_2 + iVar3));
  }
  else if (uVar4 != 0) goto LAB_0c504c40;
  (*pcVar6)(param_2 + iVar3);
LAB_0c504c24:
  uVar1 = *(undefined4 *)(param_2 + 0xf8);
  *param_1 = *(undefined4 *)(param_2 + 0xf4);
  param_1[1] = uVar1;
  *(undefined4 *)(param_2 + 0xf4) = 0;
  *(undefined4 *)(param_2 + 0xf8) = 0;
  return param_1;
}


