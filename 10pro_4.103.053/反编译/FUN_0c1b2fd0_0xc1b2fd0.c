// FUN_0c1b2fd0 @ 0xc1b2fd0  (thumb)

byte FUN_0c1b2fd0(int param_1,int *param_2,int *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  uVar5 = *(byte *)(param_2 + 2) & 0xf;
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 0x10);
  if (uVar5 == 5) {
    iVar3 = *(int *)(*param_2 + 0x18);
LAB_0c1b2ffc:
    if (iVar3 != 0) goto LAB_0c1b2ffe;
LAB_0c1b3040:
    bVar1 = *(byte *)(iVar4 + 0x40);
    iVar4 = iVar4 + 0x38;
  }
  else {
    if (uVar5 != 7) {
      iVar3 = *(int *)(iVar4 + uVar5 * 4 + 0x10c);
      goto LAB_0c1b2ffc;
    }
    iVar3 = *(int *)(*param_2 + 0xc);
    if (iVar3 == 0) goto LAB_0c1b3040;
LAB_0c1b2ffe:
    iVar4 = FUN_0c1b1eec(iVar3,*(undefined4 *)(iVar4 + (param_4 + 0x2a) * 4));
    bVar1 = *(byte *)(iVar4 + 8);
  }
  if ((bVar1 & 0xf) != 0) goto LAB_0c1b3012;
  iVar4 = *(int *)(param_1 + 0x10);
  uVar5 = *(byte *)(param_3 + 2) & 0xf;
  if (uVar5 == 5) {
    iVar3 = *(int *)(*param_3 + 0x18);
LAB_0c1b3064:
    if (iVar3 != 0) goto LAB_0c1b3066;
LAB_0c1b309e:
    iVar4 = iVar4 + 0x38;
  }
  else {
    if (uVar5 != 7) {
      iVar3 = *(int *)(iVar4 + uVar5 * 4 + 0x10c);
      goto LAB_0c1b3064;
    }
    iVar3 = *(int *)(*param_3 + 0xc);
    if (iVar3 == 0) goto LAB_0c1b309e;
LAB_0c1b3066:
    iVar4 = FUN_0c1b1eec(iVar3,*(undefined4 *)(iVar4 + (param_4 + 0x2a) * 4));
  }
  if ((*(byte *)(iVar4 + 8) & 0xf) == 0) {
    FUN_0c1a6254(param_1,param_2,param_3);
    return 0;
  }
LAB_0c1b3012:
  FUN_0c1b2b4c(param_1,iVar4,param_2,param_3,uVar6);
  bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + 8);
  if (bVar1 == 1) {
    return 0;
  }
  bVar2 = bVar1 & 0xf;
  if ((bVar1 & 0xf) != 0) {
    bVar2 = 1;
  }
  return bVar2;
}


