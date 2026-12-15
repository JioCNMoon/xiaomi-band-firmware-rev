// FUN_0c638c64 @ 0xc638c64  (thumb)

void FUN_0c638c64(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_r4;
  undefined4 uVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar7;
  
  iVar3 = FUN_0c62edec();
  if (iVar3 != 8) {
    FUN_0ca4ef40(4,0,0x2cc51154,0x2cc4e0d8,0x2cdc9004);
    return;
  }
  if (piRam20106750 == (int *)0x0) {
    uVar7 = 4;
    uVar6 = 0x2cdc9004;
    goto LAB_0c638d84;
  }
  iVar3 = func_0x0c595db0(param_2);
  if (iVar3 == 0) {
    FUN_0ca4ef40(4,0,0x2cc511bc,0x2cc4e0d8,0x2cdc9004);
    return;
  }
  iVar3 = FUN_0c62ed84();
  if (iVar3 == 0) {
LAB_0c638cc4:
    if (piRam20106750 != (int *)0x0) goto LAB_0c638cca;
    FUN_0ca4ef40(3,0,0x2cc51198,0x2cc4e0d8,0x2cdc8fe4);
  }
  else {
    if (*piRam20106750 != 0) {
      FUN_0c90d550(*piRam20106750,*(undefined1 *)(iVar3 + 200));
      func_0x0c5973b8(piRam20106750[1],0x2ccc37b8,*(undefined4 *)(iVar3 + 200));
      FUN_0c90d574(*piRam20106750,*(undefined1 *)(iVar3 + 0xcc));
      FUN_0c5f97ec(piRam20106750[2],iVar3 + 0x81);
      goto LAB_0c638cc4;
    }
LAB_0c638cca:
    uVar4 = (uint)*(byte *)((int)piRam20106750 + 0xe);
    FUN_0ca4ef40(6,0,0x2cc511d8,0x2cc4e0d8,0x2cdc8fe4,uVar4);
    uVar5 = (uint)*(byte *)((int)piRam20106750 + 0xe);
    if (uVar5 != 0) {
      *(undefined1 *)(piRam20106750 + 3) = 1;
      goto LAB_0c638cea;
    }
    FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8f48,uVar4);
    iVar3 = FUN_0c62edec();
    if (iVar3 == 8) {
      FUN_0c638b64();
    }
    else {
      FUN_0ca4ef40(4,0,0x2cc51154,0x2cc4e0d8,0x2cdc8f48,uVar4);
    }
    FUN_0c637b9c(1);
  }
  if (piRam20106750 == (int *)0x0) {
    uVar7 = 3;
    uVar6 = 0x2cdc8fcc;
LAB_0c638d84:
    FUN_0ca4ef40(uVar7,0,0x2cc51198,0x2cc4e0d8,uVar6);
    return;
  }
  uVar5 = (uint)*(byte *)((int)piRam20106750 + 0xe);
LAB_0c638cea:
  FUN_0ca4ef40(6,0,0x2cc511d8,0x2cc4e0d8,0x2cdc8fcc,uVar5);
  if (*(char *)((int)piRam20106750 + 0xe) != '\0') {
    *(undefined1 *)((int)piRam20106750 + 0xd) = 1;
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8fb4,uVar5,unaff_r4,unaff_r5,unaff_r7,in_lr);
  iVar3 = FUN_0c62edec();
  if (iVar3 == 8) {
    iVar3 = FUN_0c62ed84();
    if (iVar3 != 0) {
      FUN_0ca4ef40(6,0,0x2cc5117c,0x2cc4e0d8,0x2cdc8fb4,*(undefined4 *)(iVar3 + 0x124));
      iVar2 = iRam200d9bac;
      uVar4 = *(uint *)(iVar3 + 0x124);
      if (uVar4 != 1) {
        uVar4 = 0;
      }
      uVar7 = 0x200d9b88;
      if (*(int *)(iRam200d9bac + 0x54) != 0) {
        uVar5 = func_0x0c5965c0();
        if (uVar4 == 0) {
          func_0x0c596678(*(undefined4 *)(iVar2 + 0x54),2);
          func_0x0c595f40(*(undefined4 *)(iVar2 + 0x54),1);
          bVar1 = *(byte *)(iVar2 + 0x60);
        }
        else {
          func_0x0c596678(*(undefined4 *)(iVar2 + 0x54),3);
          bVar1 = *(byte *)(iVar2 + 0x60);
        }
        if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (uVar4 != (uVar5 & 1))) {
          (*(code *)0x2c6af1)(*(undefined4 *)(iVar2 + 0x54),0x21,0,uVar7);
          return;
        }
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc8fb4,uVar5);
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc51154,0x2cc4e0d8,0x2cdc8fb4,uVar5,unaff_r4,unaff_r5,unaff_r7,in_lr);
  }
  return;
}


