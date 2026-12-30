// FUN_0c140eb0 @ 0xc140eb0  (thumb)

int FUN_0c140eb0(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined1 auStack_30 [12];
  undefined2 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (((param_1 == 0) || (*(char *)(param_1 + 1) != '\x02')) ||
     (iVar1 = *(int *)(param_1 + 4), iVar1 == 0)) {
    return -9;
  }
  if (param_5 == 0) {
    if ((*(byte *)(iVar1 + 0x24) & 0x40) == 0) {
      return -0x59;
    }
  }
  else if ((*(byte *)(iVar1 + 0x24) & 0x40) != 0) {
    return -0x6a;
  }
  FUN_0c141b40();
  func_0x0c4c8980(&iStack_3c,0,0x24);
  FUN_0c12a25c(auStack_30,0);
  iStack_3c = iVar1;
  uStack_24 = param_3;
  uStack_20 = param_2;
  if ((int)((uint)*(byte *)(iVar1 + 0x24) << 0x19) < 0) {
    iStack_34 = FUN_0c141518(iVar1,0);
  }
  else {
    iVar2 = FUKUJWI(iVar1,param_5);
    if (iVar2 < 0) goto LAB_0c140f1e;
    iStack_34 = FUN_0c141518(iVar1,0);
  }
  if (iStack_34 == 0) {
    iVar2 = -0x65;
  }
  else if (*(int *)(iStack_34 + 0x14) << 0x1d < 0) {
    iStack_38 = FUN_0c13923c(iStack_34,iVar1 + 8,iVar1 + 0xc);
    if (iStack_38 == 0) {
      iVar2 = -0xc;
    }
    else {
      *(int **)(iStack_38 + 0x10) = &iStack_3c;
      *(undefined **)(iStack_38 + 0xc) = &UNK_0c200e35;
      *(undefined2 *)(iStack_38 + 0x14) = 0x1010;
      FUN_0c13c6d4(iStack_34);
      if (*(ushort *)(iVar1 + 0x1a) == 0) {
        iVar2 = -1;
      }
      else {
        iVar2 = (uint)*(ushort *)(iVar1 + 0x1a) * 100;
      }
      iVar2 = FUN_0c141b60(auStack_30,iVar2);
      if (-1 < iVar2) {
        iVar2 = iStack_1c;
      }
      FUN_0c1392cc(iStack_34,iStack_38,iVar1 + 8,iVar1 + 0xc);
    }
  }
  else {
    iVar2 = -0x71;
  }
LAB_0c140f1e:
  FUN_0c14690c(auStack_30);
  truncated();
  return iVar2;
}


