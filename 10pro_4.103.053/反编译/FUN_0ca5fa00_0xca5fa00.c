// FUN_0ca5fa00 @ 0xca5fa00  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca613a0) */
/* WARNING: Removing unreachable block (ram,0x0ca613c2) */
/* WARNING: Removing unreachable block (ram,0x0ca613c6) */
/* WARNING: Removing unreachable block (ram,0x0ca613aa) */
/* WARNING: Removing unreachable block (ram,0x0ca613b6) */

char * FUN_0ca5fa00(int param_1,int param_2)

{
  ushort uVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  undefined1 uVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  iVar4 = FUN_0ca5eee4(param_2 + 8);
  iVar5 = FUN_0ca5eee4(param_2 + 4);
  uVar1 = *(ushort *)(param_2 + 0xe);
  uVar8 = (undefined1)uVar1;
  iVar12 = *(int *)(param_1 + 0x80);
  if ((*(byte *)(param_2 + 0xd) & 0x10) == 0) {
    uVar6 = FUN_0ca3dfe4(0x2ccfe624,0xe2);
    *(undefined1 *)(param_1 + 0x68) = uVar8;
    FUN_0ca5f1cc(uVar6,*(undefined1 *)(param_1 + 0x4c));
    iVar5 = FUN_0ca5eee4(param_1 + 0x3c);
    uVar10 = FUN_0ca60c70(iVar4,param_1);
    *(uint *)(param_1 + 0x74) = iVar5 + uVar10;
    *(ushort *)(param_2 + 0x22) = (ushort)((uVar10 & 0xff) << 8) | (ushort)(uVar10 >> 8) & 0xff;
    *(undefined2 *)(param_2 + 0x26) = 0;
    FUN_0ca54c30(*(undefined4 *)(iVar4 + 0x44),*(undefined2 *)(iVar4 + 0x50),0);
    pcVar3 = (char *)FUN_0ca58f2c(*(int *)(iVar4 + 0x44) +
                                  *(byte *)(*(int *)(iVar4 + 0x44) + 5) + 0x10,
                                  *(undefined2 *)(iVar4 + 0x50),6,iVar4 + 0x34,param_1 + 0x38,
                                  *(undefined1 *)(param_1 + 0x32),*(undefined1 *)(param_1 + 0x31),0)
    ;
    *(undefined2 *)(param_2 + 0x24) = 0;
    if ((int)((uint)*(byte *)(iVar4 + 0x2c) << 0x1e) < 0) {
      bVar2 = *(byte *)(param_2 + 0x21);
    }
    else {
      uVar10 = FUN_0ca61508(iVar4);
      pcVar3 = (char *)~uVar10;
      bVar2 = *(byte *)(param_2 + 0x21);
      *(short *)(param_2 + 0x24) = (short)pcVar3;
    }
    if ((bVar2 & 3) != 0) {
      pcVar3 = (char *)(param_1 + 0x40);
      uVar6 = FUN_0ca5eee4(pcVar3);
      *(undefined4 *)(param_1 + 0x44) = uVar6;
      cVar9 = *(char *)(param_1 + 0x42);
      cVar7 = *(char *)(param_1 + 0x43) + '\x01';
      *(char *)(param_1 + 0x43) = cVar7;
      *(char *)(param_1 + 0x42) = cVar9;
      if (((cVar7 == '\0') && (*(char *)(param_1 + 0x42) = cVar9 + '\x01', cVar9 == -1)) &&
         (cVar9 = *(char *)(param_1 + 0x41) + '\x01', *(char *)(param_1 + 0x41) = cVar9,
         cVar9 == '\0')) {
        *pcVar3 = *pcVar3 + '\x01';
        return pcVar3;
      }
      return pcVar3;
    }
    return pcVar3;
  }
  uVar1 = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8;
  uVar10 = (uint)*(ushort *)(param_1 + 0x78);
  *(ushort *)(param_1 + 0x7a) = *(ushort *)(param_1 + 0x78);
  iVar11 = *(int *)(param_1 + 0x7c) - iVar5;
  if (iVar12 - iVar4 < 0) {
    if (uVar10 < (uint)(iVar4 - iVar12)) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar10 - (iVar4 - iVar12) & 0xffff;
    }
    *(short *)(param_1 + 0x78) = (short)uVar10;
    *(int *)(param_1 + 0x80) = iVar4;
    if ((iVar11 < 0) || (iVar5 == *(int *)(param_1 + 0x7c))) goto LAB_0ca5fa74;
  }
  else if (iVar11 < 0) {
LAB_0ca5fa74:
    *(int *)(param_1 + 0x7c) = iVar5;
    *(int *)(param_1 + 0x80) = iVar4;
    if (uVar10 == uVar1) {
      return (char *)0x0;
    }
    goto LAB_0ca5fa7c;
  }
  if ((iVar4 != iVar12) || (uVar1 <= uVar10)) {
    return (char *)0x0;
  }
  *(int *)(param_1 + 0x7c) = iVar5;
  *(int *)(param_1 + 0x80) = iVar4;
LAB_0ca5fa7c:
  *(ushort *)(param_1 + 0x78) = uVar1;
  return (char *)0x1;
}


