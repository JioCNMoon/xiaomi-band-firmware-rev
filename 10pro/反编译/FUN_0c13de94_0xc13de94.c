// FUN_0c13de94 @ 0xc13de94  (thumb)

int FUN_0c13de94(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iStack_44;
  uint *puStack_40;
  undefined1 *puStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined1 auStack_30 [12];
  int iStack_24;
  
  FUN_0c141b40();
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
    iVar1 = -0x16;
    goto LAB_0c13dee8;
  }
  if (*(char *)(iVar5 + 0x40) == '\0') {
    iVar1 = -0x6b;
    goto LAB_0c13dee8;
  }
  iVar1 = FUN_0c13eca4(iVar5,param_2);
  if (iVar1 < 0) goto LAB_0c13dee8;
  if (*(int *)(iVar5 + 0x28) == 0) {
    *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(*(int *)(iVar5 + 0x90) + 0x20);
  }
  FUN_0c13c6d4();
  uVar6 = *(byte *)(iVar5 + 0x24) & 8;
  if ((*(byte *)(iVar5 + 0x24) & 8) == 0) {
    iVar1 = *(int *)(param_1 + 4);
    FUN_0c12a25c(auStack_30,uVar6,uVar6);
    iStack_24 = -0xb;
    iStack_38 = iVar1;
    uStack_34 = FUN_0c13923c(*(undefined4 *)(iVar1 + 0x90),iVar1 + 8,iVar1 + 0xc);
    if (uStack_34 == 0) {
      iVar1 = -0x10;
      uStack_34 = 0;
      goto LAB_0c13dee8;
    }
    *(int **)(uStack_34 + 0x10) = &iStack_38;
    *(undefined **)(uStack_34 + 0xc) = &UNK_0c1fddbd;
    puStack_40 = &uStack_34;
    puStack_3c = auStack_30;
    *(undefined2 *)(uStack_34 + 0x14) = 0x13c2;
    iStack_44 = iVar5;
    uVar3 = FUN_0c135444();
    FUN_0c1355c4(uVar3,&UNK_0c200639,&iStack_44);
    iVar1 = FUN_0c141bb8(auStack_30);
    uVar3 = FUN_0c135444();
    ExU(uVar3,uVar6);
    FUN_0c14690c(auStack_30);
    iVar4 = iStack_24;
    iVar2 = iStack_38;
    if (iVar1 < 0) {
      FUN_0c1392cc(*(undefined4 *)(iStack_38 + 0x90),uStack_34,iStack_38 + 8,iStack_38 + 0xc);
LAB_0c13df8c:
      uStack_34 = uVar6;
      FUN_0c140464(iVar2,0x40);
      if (iVar1 != -0x73) goto LAB_0c13dee8;
      goto LAB_0c13deda;
    }
    FUN_0c1392cc(*(undefined4 *)(iStack_38 + 0x90),uStack_34,iStack_38 + 8,iStack_38 + 0xc);
    iVar1 = iVar4;
    uStack_34 = uVar6;
    if (iVar4 < 0) goto LAB_0c13df8c;
  }
  else {
LAB_0c13deda:
    iVar4 = -0x73;
  }
  iVar2 = FUN_0c1403a8(param_1);
  iVar1 = iVar4;
  if (iVar2 < 0) {
    FUN_0c140464(iVar5,0x80);
    iVar1 = iVar2;
  }
LAB_0c13dee8:
  truncated();
  return iVar1;
}


