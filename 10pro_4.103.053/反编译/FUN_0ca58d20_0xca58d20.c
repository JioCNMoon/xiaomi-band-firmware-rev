// FUN_0ca58d20 @ 0xca58d20  (thumb)

int FUN_0ca58d20(int param_1,short *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iStack_48;
  int *piStack_44;
  undefined1 *puStack_40;
  int iStack_3c;
  int iStack_38;
  undefined1 auStack_34 [16];
  int iStack_24;
  
  if (*param_2 != 0) {
    if (*param_2 != 2) {
      FUN_0ca3dfe4(0x2ccfdef4,0x42f,0x2cbbc434);
      return -0x61;
    }
    if (param_3 < 0x10) {
      return -0x16;
    }
  }
  if (*(char *)(param_1 + 1) != '\x01') {
    return -9;
  }
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x30) << 0x19) < 0) {
    return -0x6a;
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    return -0x16;
  }
  if (*(char *)(iVar3 + 0x4d) == '\0') {
    return -0x6b;
  }
  iVar1 = FUN_0ca5ed8c(iVar3);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = *(int *)(iVar3 + 0x88);
  if (*(int *)(iVar3 + 0x34) == 0) {
    *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(iVar1 + 0x34);
LAB_0ca5dc38:
    FUN_0ca42594(iVar1 + 0x14);
  }
  else if (iVar1 != 0) goto LAB_0ca5dc38;
  iVar1 = iVar3 + 0x10;
  FUN_0ca42594(iVar1);
  bVar4 = *(byte *)(iVar3 + 0x30) & 8;
  if ((*(byte *)(iVar3 + 0x30) & 8) == 0) {
    FUN_0ca5ee20(iVar3);
    iVar6 = *(int *)(param_1 + 4);
    FUN_0ca46190(auStack_34,bVar4,bVar4);
    iStack_24 = -0xb;
    iStack_3c = iVar6;
    iStack_38 = FUN_0ca580ac(*(undefined4 *)(iVar6 + 0x88),iVar6 + 8,iVar6 + 0xc);
    if (iStack_38 == 0) {
      iVar6 = -0x10;
      iStack_38 = 0;
      goto LAB_0ca5dc16;
    }
    *(int **)(iStack_38 + 0x10) = &iStack_3c;
    *(undefined **)(iStack_38 + 0xc) = &UNK_0ca5da95;
    piStack_44 = &iStack_38;
    puStack_40 = auStack_34;
    *(undefined4 *)(iStack_38 + 0x14) = 0x23802;
    iStack_48 = iVar3;
    FUN_0ca5bf54(*(undefined4 *)(iVar3 + 0x88),0x10);
    FUN_0ca53db0(*(undefined4 *)(iRam200b8060 + 0x74),&UNK_0ca60bd9,&iStack_48);
    iVar6 = *(int *)(iVar3 + 0x88);
    if (iVar6 != 0) {
      iVar6 = iVar6 + 0x14;
    }
    iVar6 = FUN_0ca613f4(auStack_34,1,0xffffffff,iVar1,iVar6);
    FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
    FUN_0ca67c64(auStack_34);
    iVar5 = iStack_24;
    iVar2 = iStack_3c;
    if (iVar6 < 0) {
      FUN_0ca58100(*(undefined4 *)(iStack_3c + 0x88),iStack_38,iStack_3c + 8,iStack_3c + 0xc);
LAB_0ca5dcfa:
      iStack_38 = 0;
      FUN_0ca60a0c(iVar2,0x800);
      if (iVar6 != -0x73) goto LAB_0ca5dc16;
      goto LAB_0ca5dbfe;
    }
    FUN_0ca58100(*(undefined4 *)(iStack_3c + 0x88),iStack_38,iStack_3c + 8,iStack_3c + 0xc);
    iStack_38 = 0;
    iVar6 = iVar5;
    if (iVar5 < 0) goto LAB_0ca5dcfa;
  }
  else {
    FUN_0ca5ee20(iVar3);
LAB_0ca5dbfe:
    iVar5 = -0x73;
  }
  iVar2 = FUN_0ca60950(param_1);
  iVar6 = iVar5;
  if (iVar2 < 0) {
    FUN_0ca60a0c(iVar3,0x800);
    iVar6 = iVar2;
  }
  FUN_0ca5bf54(*(undefined4 *)(iVar3 + 0x88),0x10);
LAB_0ca5dc16:
  iVar3 = *(int *)(iVar3 + 0x88);
  FUN_0ca42720(iVar1);
  if (iVar3 != 0) {
    FUN_0ca42720(iVar3 + 0x14);
  }
  return iVar6;
}


