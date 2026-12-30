// FUN_0c2c6f60 @ 0xc2c6f60  (thumb)

undefined4 FUN_0c2c6f60(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r5;
  undefined4 uVar6;
  undefined4 in_cr2;
  undefined8 uVar7;
  uint *puVar8;
  uint auStack_418 [256];
  
  puVar8 = auStack_418;
  if (param_2 == 0) {
LAB_0c2c7006:
    iVar5 = *(int *)(param_1 + 0x148) << 2;
    uVar2 = *(uint *)(param_1 + 0xa4);
    if (iVar5 < 0) goto LAB_0c2c6faa;
LAB_0c2c7014:
    if ((int)(uVar2 << 0x14) < 0) goto LAB_0c2c7018;
  }
  else {
    if (param_1 == 0) {
      do {
        if (param_2 < 0x401) {
          param_2 = 0;
        }
        else {
          param_2 = param_2 - 0x400;
        }
      } while (param_2 != 0);
      goto LAB_0c2c7006;
    }
    do {
      unaff_r5 = param_2;
      if (0x3ff < param_2) {
        unaff_r5 = 0x400;
      }
      FUN_0c2c215c(param_1,auStack_418,unaff_r5);
      param_2 = param_2 - unaff_r5;
      FUN_0c2bb694(param_1,auStack_418,unaff_r5);
    } while (param_2 != 0);
    uVar2 = *(uint *)(param_1 + 0xa4);
    iVar5 = *(int *)(param_1 + 0x148) << 2;
    if (-1 < iVar5) goto LAB_0c2c7014;
LAB_0c2c6faa:
    if ((uVar2 & 0x300) == 0x300) {
LAB_0c2c7018:
      *(undefined4 *)(param_1 + 0x2dc) = 0x81;
      FUN_0c2c215c(param_1,auStack_418,4);
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0x2dc) = 0x81;
  FUN_0c2c215c(param_1,auStack_418,4);
  if (*(uint *)(param_1 + 0x164) ==
      (auStack_418[0] << 0x18 | (auStack_418[0] >> 8 & 0xff) << 0x10 |
       (auStack_418[0] >> 0x10 & 0xff) << 8 | auStack_418[0] >> 0x18)) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x148);
  if (iVar3 << 2 < 0) {
    if (-1 < *(int *)(param_1 + 0xa4) << 0x16) goto LAB_0c2c6fe2;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xa4) << 0x15;
    if (iVar3 < 0) {
LAB_0c2c6fe2:
      FUN_0c2be33c(param_1,0x2cb4fc80);
      return 1;
    }
  }
  uVar6 = 0xc2c7039;
  uVar7 = long_page(param_1,0x2cb4fc80);
  uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  coprocessor_store(0xc,in_cr2,iVar1);
  if (*(int *)(iVar1 + 0x2c0) == 0) {
    uVar4 = *(uint *)(iVar1 + 0x2b4);
    puVar8 = auStack_418;
  }
  else {
    FUN_0c2bea8c();
    uVar4 = *(uint *)(iVar1 + 0x2b4);
    *(undefined4 *)(iVar1 + 0x2c0) = 0;
  }
  if ((uVar4 != 0) && (uVar4 < uVar2)) {
LAB_0c2c7092:
    FUN_0c2c6f60(iVar1,uVar2);
    FUN_0c2be6bc(iVar1,0x2cb4fd2c);
    return 0;
  }
  uVar4 = *(uint *)(iVar1 + 0x148);
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  *(uint *)(iVar1 + 0x2b8) = uVar4;
  *(uint *)(iVar1 + 0x2c4) = uVar2;
  *(char *)(iVar1 + 0x2c8) = (char)*(undefined4 *)(iVar1 + 0xa0);
  *(undefined1 *)(iVar1 + 700) = 0;
  if (uVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x2c0) = 0;
  }
  else {
    iVar5 = FUN_0c2bea58(iVar1,uVar2,0,uVar4,iVar3,iVar5,unaff_r5,param_1,puVar8,uVar6);
    *(int *)(iVar1 + 0x2c0) = iVar5;
    if (iVar5 == 0) goto LAB_0c2c7092;
    FUN_0c2c215c(iVar1,iVar5,uVar2);
    FUN_0c2bb694(iVar1,iVar5,uVar2);
  }
  FUN_0c2c6ae0(iVar1);
  return 1;
}


