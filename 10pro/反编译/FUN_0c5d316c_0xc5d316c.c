// FUN_0c5d316c @ 0xc5d316c  (thumb)

void FUN_0c5d316c(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  undefined4 uStack_98;
  uint uStack_94;
  undefined1 auStack_88 [4];
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined *puStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined *puStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined *puStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  
  piVar10 = &uStack_98;
  uStack_94 = ((uint)*(byte *)(param_2 + 0x40) << 0x19) >> 0x1f;
  uStack_98 = *(undefined4 *)(param_2 + 8);
  FUN_0c130d20(6,0x2cbf574c,0x2cbb23e4,0x2cd41b6c);
  func_0x0c4c83f0(param_1,&UNK_0c693835,7,param_2);
  func_0x0c4c8830(param_1,2,0);
  uVar2 = FUN_0c125c38(uRam2cd413c8);
  iVar9 = *(int *)(param_2 + 8);
  switch(iVar9) {
  case 1:
    iVar9 = FUN_0c125c38(uRam2cd413f4);
    break;
  default:
    goto LAB_0c5d31fe;
  case 7:
    iVar9 = FUN_0c125c38(uRam2cd413fc);
    break;
  case 8:
    puVar6 = (undefined1 *)FUN_0c125c38(uRam2cd413f8);
    iVar9 = *(int *)(param_2 + 8);
    piVar10 = &uStack_98;
    goto code_r0x0c5d3200;
  case 0x14:
    cVar1 = *(char *)(param_2 + 0x11);
    if ((cVar1 == '\x10') || (cVar1 == '\x15')) {
      puVar6 = (undefined1 *)FUN_0c125c38(uRam2cd41404);
      iVar9 = *(int *)(param_2 + 8);
      piVar10 = &uStack_98;
      goto code_r0x0c5d3200;
    }
    if (cVar1 == '\x11') {
      puVar6 = (undefined1 *)FUN_0c125c38(uRam2cd41400);
      iVar9 = *(int *)(param_2 + 8);
      piVar10 = &uStack_98;
      goto code_r0x0c5d3200;
    }
    goto LAB_0c5d31fe;
  }
  if (iVar9 == 0) {
    iVar9 = *(int *)(param_2 + 8);
    puVar6 = (undefined1 *)0x0;
  }
  else {
    iVar3 = func_0x0c4c85b0(iVar9);
    iVar4 = func_0x0c4c85b0(param_2 + 0x18);
    uVar5 = iVar3 + iVar4 + 1U & 0xffff;
    iVar3 = -(uVar5 + 7 & 0xfffffff8);
    piVar10 = (int *)((int)&uStack_98 + iVar3);
    puVar6 = auStack_88 + iVar3;
    FUN_0c12a8bc(puVar6,uVar5,iVar9,param_2 + 0x18);
    iVar9 = *(int *)(param_2 + 8);
  }
code_r0x0c5d3200:
  func_0x0c4c8980(&uStack_74,0,0x4c);
  puStack_78 = &UNK_0c6935e1;
  uStack_74 = FUN_0c125c38(uRam2cd413c4);
  puStack_64 = &UNK_0c6935cd;
  iStack_70 = param_2;
  uStack_60 = FUN_0c125c38(uRam2cd413c0);
  puStack_50 = &UNK_0c693879;
  iStack_5c = param_2;
  uStack_4c = FUN_0c125c38(uRam2cd413b8);
  iStack_48 = param_2;
  iVar3 = FUN_0c5d0898(param_2 + 0x10,6);
  if ((iVar3 != 0) &&
     ((*(char *)(param_2 + 0x11) == '\x10' || (*(char *)(param_2 + 0x11) == '\x15')))) {
    uVar2 = FUN_0c125c38(uRam2cd413f0);
    puVar6 = (undefined1 *)FUN_0c125c38(uRam2cd413e8);
    uStack_60 = FUN_0c125c38(0x2cbbdac0);
    puStack_64 = &UNK_0c693825;
  }
  iVar3 = FUN_0c5d0898(param_2 + 0x10,6);
  if ((iVar3 != 0) && (*(char *)(param_2 + 0x11) == '\x11')) {
    uVar2 = FUN_0c125c38(uRam2cd413f0);
    puVar6 = (undefined1 *)FUN_0c125c38(uRam2cd413ec);
  }
  iVar3 = defineProperties(param_1,0);
  if (iVar9 == 8) {
    *piVar10 = (int)puVar6;
    piVar10[1] = (int)&puStack_50;
    piVar10[2] = 1;
    FUN_0c40a130(iVar3,1,0x2cb974dc,uVar2);
    uVar8 = *(undefined4 *)(iVar3 + 0x4c);
    uVar2 = *(undefined4 *)(iVar3 + 0x54);
    iVar9 = *(int *)(iVar3 + 0x58);
    func_0x0c4c9188(uVar8,2,0,0x18);
    func_0x0c4c8420(uVar2,0x144);
    *piVar10 = 0x18;
    func_0x0c4c8ef0(uVar2,uVar8,0xe,0);
    if (iVar9 == 0) {
      uVar8 = *(undefined4 *)(iVar3 + 0x68);
      func_0x0c4c8628(uVar8,0x144,0x58);
      *piVar10 = 0x18;
      func_0x0c4c8ef0(uVar8,uVar2,0xe,0);
      return;
    }
    func_0x0c4c8420(iVar9,0x144);
    uStack_84 = CONCAT13(uStack_84._3_1_,0xe5e5e5);
    func_0x0c4c8a70(iVar9,uStack_84,0);
    uVar8 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(iVar9,uVar8,0);
    *piVar10 = 8;
    func_0x0c4c8ef0(iVar9,uVar2,0xe,0);
    uVar2 = *(undefined4 *)(iVar3 + 0x68);
    func_0x0c4c8628(uVar2,0x144,0x58);
    *piVar10 = 0x18;
    func_0x0c4c8ef0(uVar2,iVar9,0xe,0);
    return;
  }
  piVar10[1] = (int)&puStack_78;
  *piVar10 = (int)puVar6;
  piVar10[2] = 2;
  FUN_0c40a130(iVar3,1,0x2cb974dc,uVar2);
  uVar2 = *(undefined4 *)(iVar3 + 0x4c);
  uVar8 = *(undefined4 *)(iVar3 + 0x54);
  iVar9 = *(int *)(iVar3 + 0x58);
  func_0x0c4c9188(uVar2,2,0,0x18);
  func_0x0c4c8420(uVar8,0x144);
  *piVar10 = 0x18;
  func_0x0c4c8ef0(uVar8,uVar2,0xe,0);
  if (iVar9 == 0) {
    uVar7 = *(undefined4 *)(iVar3 + 0x68);
    uVar2 = *(undefined4 *)(iVar3 + 0x6c);
    func_0x0c4c8628(uVar7,0x144,0x58);
    uStack_80 = CONCAT13(uStack_80._3_1_,0x222222);
    func_0x0c4c8cb8(uVar7,uStack_80,0);
    func_0x0c4c8628(uVar2,0x144,0x58);
    uStack_7c = CONCAT13(uStack_7c._3_1_,0x222222);
    func_0x0c4c8cb8(uVar2,uStack_7c,0);
    *piVar10 = 0x18;
    func_0x0c4c8ef0(uVar7,uVar8,0xe,0);
  }
  else {
    func_0x0c4c8420(iVar9,0x144);
    uStack_84 = CONCAT13(uStack_84._3_1_,0xe50000);
    uStack_84 = CONCAT22(uStack_84._2_2_,0xe5e5);
    func_0x0c4c8a70(iVar9,uStack_84,0);
    uVar2 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(iVar9,uVar2,0);
    *piVar10 = 8;
    func_0x0c4c8ef0(iVar9,uVar8,0xe,0);
    uVar7 = *(undefined4 *)(iVar3 + 0x68);
    uVar2 = *(undefined4 *)(iVar3 + 0x6c);
    func_0x0c4c8628(uVar7,0x144,0x58);
    uStack_80 = CONCAT13(uStack_80._3_1_,0x222222);
    func_0x0c4c8cb8(uVar7,uStack_80,0);
    func_0x0c4c8628(uVar2,0x144,0x58);
    uStack_7c = CONCAT13(uStack_7c._3_1_,0x222222);
    func_0x0c4c8cb8(uVar2,uStack_7c,0);
    *piVar10 = 0x18;
    func_0x0c4c8ef0(uVar7,iVar9,0xe,0);
  }
  *piVar10 = 8;
  func_0x0c4c8ef0(uVar2,uVar7,0xe,0);
  return;
LAB_0c5d31fe:
  puVar6 = (undefined1 *)0x0;
  piVar10 = &uStack_98;
  goto code_r0x0c5d3200;
}


