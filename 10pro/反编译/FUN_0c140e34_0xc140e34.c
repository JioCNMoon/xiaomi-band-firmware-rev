// FUN_0c140e34 @ 0xc140e34  (thumb)

uint FUN_0c140e34(int param_1,undefined4 *param_2,uint param_3,int param_4)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  uint unaff_r5;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined1 auStack_50 [12];
  undefined2 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 *puStack_38;
  
  if ((param_2 != (undefined4 *)0x0) && (iVar5 = param_2[2], unaff_r4 = param_2, iVar5 != 0)) {
    if (iVar5 != param_1) {
      return param_3;
    }
    if ((int)(param_3 << 0x13) < 0) {
      uVar2 = 0xffffff9b;
    }
    else {
      if ((param_3 & 2) != 0 || *(short *)(iVar5 + 0x3a) != 0) {
        return param_3;
      }
      uVar1 = *(undefined2 *)(param_2 + 6);
      uVar6 = param_2[7];
      uVar3 = FUN_0c141468(*param_2);
      uVar2 = FUN_0c139450(iVar5,uVar6,uVar1,uVar3);
      if (0 < (int)uVar2) {
        uVar2 = (uint)*(ushort *)(param_2 + 6);
      }
    }
    param_2[8] = uVar2;
    *(undefined2 *)(param_2[1] + 0x14) = 0;
    *(undefined4 *)(param_2[1] + 0x10) = 0;
    *(undefined4 *)(param_2[1] + 0xc) = 0;
    FUN_0c1470d0(param_2 + 3);
    return param_3;
  }
  uStack_44 = 0;
  uVar7 = FUN_0c124180(0x2cb2b3e8,0x97);
  uStack_40 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar5 = (int)uVar7;
  if (iVar5 == 0) {
    return unaff_r5;
  }
  if (((iVar5 == 0) || (*(char *)(iVar5 + 1) != '\x02')) ||
     (iVar5 = *(int *)(iVar5 + 4), iVar5 == 0)) {
    return 0xfffffff7;
  }
  if (param_4 == 0) {
    if ((*(byte *)(iVar5 + 0x24) & 0x40) == 0) {
      return 0xffffffa7;
    }
  }
  else if ((*(byte *)(iVar5 + 0x24) & 0x40) != 0) {
    return 0xffffff96;
  }
  puStack_38 = unaff_r4;
  FUN_0c141b40();
  func_0x0c4c8980(&iStack_5c,0,0x24);
  FUN_0c12a25c(auStack_50,0);
  iStack_5c = iVar5;
  if ((int)((uint)*(byte *)(iVar5 + 0x24) << 0x19) < 0) {
    iStack_54 = FUN_0c141518(iVar5,0);
  }
  else {
    uVar2 = FUKUJWI(iVar5,param_4);
    if ((int)uVar2 < 0) goto LAB_0c140f1e;
    iStack_54 = FUN_0c141518(iVar5,0);
  }
  if (iStack_54 == 0) {
    uVar2 = 0xffffff9b;
  }
  else if (*(int *)(iStack_54 + 0x14) << 0x1d < 0) {
    iStack_58 = FUN_0c13923c(iStack_54,iVar5 + 8,iVar5 + 0xc);
    if (iStack_58 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      *(int **)(iStack_58 + 0x10) = &iStack_5c;
      *(undefined **)(iStack_58 + 0xc) = &UNK_0c200e35;
      *(undefined2 *)(iStack_58 + 0x14) = 0x1010;
      FUN_0c13c6d4(iStack_54);
      if (*(ushort *)(iVar5 + 0x1a) == 0) {
        iVar4 = -1;
      }
      else {
        iVar4 = (uint)*(ushort *)(iVar5 + 0x1a) * 100;
      }
      uVar2 = FUN_0c141b60(auStack_50,iVar4);
      if (-1 < (int)uVar2) {
        uVar2 = uStack_3c;
      }
      FUN_0c1392cc(iStack_54,iStack_58,iVar5 + 8,iVar5 + 0xc);
    }
  }
  else {
    uVar2 = 0xffffff8f;
  }
LAB_0c140f1e:
  FUN_0c14690c(auStack_50);
  truncated();
  return uVar2;
}


