// FUN_0c61edcc @ 0xc61edcc  (thumb)

byte FUN_0c61edcc(int param_1,int *param_2,int *param_3,int param_4)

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
LAB_0c61edf8:
    if (iVar3 != 0) goto LAB_0c61edfa;
LAB_0c61ee3c:
    bVar1 = *(byte *)(iVar4 + 0x40);
    iVar4 = iVar4 + 0x38;
  }
  else {
    if (uVar5 != 7) {
      iVar3 = *(int *)(iVar4 + uVar5 * 4 + 0x10c);
      goto LAB_0c61edf8;
    }
    iVar3 = *(int *)(*param_2 + 0xc);
    if (iVar3 == 0) goto LAB_0c61ee3c;
LAB_0c61edfa:
    iVar4 = FUN_0c61dd08(iVar3,*(undefined4 *)(iVar4 + (param_4 + 0x2a) * 4));
    bVar1 = *(byte *)(iVar4 + 8);
  }
  if ((bVar1 & 0xf) != 0) goto LAB_0c61ee0e;
  iVar4 = *(int *)(param_1 + 0x10);
  uVar5 = *(byte *)(param_3 + 2) & 0xf;
  if (uVar5 == 5) {
    iVar3 = *(int *)(*param_3 + 0x18);
LAB_0c61ee60:
    if (iVar3 != 0) goto LAB_0c61ee62;
LAB_0c61ee9a:
    iVar4 = iVar4 + 0x38;
  }
  else {
    if (uVar5 != 7) {
      iVar3 = *(int *)(iVar4 + uVar5 * 4 + 0x10c);
      goto LAB_0c61ee60;
    }
    iVar3 = *(int *)(*param_3 + 0xc);
    if (iVar3 == 0) goto LAB_0c61ee9a;
LAB_0c61ee62:
    iVar4 = FUN_0c61dd08(iVar3,*(undefined4 *)(iVar4 + (param_4 + 0x2a) * 4));
  }
  if ((*(byte *)(iVar4 + 8) & 0xf) == 0) {
    FUN_0c612110(param_1,param_2,param_3);
    return 0;
  }
LAB_0c61ee0e:
  FUN_0c61e944(param_1,iVar4,param_2,param_3,uVar6);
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


