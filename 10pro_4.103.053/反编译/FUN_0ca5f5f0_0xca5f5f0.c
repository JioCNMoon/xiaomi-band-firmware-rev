// FUN_0ca5f5f0 @ 0xca5f5f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca613a0) */
/* WARNING: Removing unreachable block (ram,0x0ca613c2) */
/* WARNING: Removing unreachable block (ram,0x0ca613c6) */
/* WARNING: Removing unreachable block (ram,0x0ca613aa) */
/* WARNING: Removing unreachable block (ram,0x0ca613b6) */

void FUN_0ca5f5f0(int param_1,int param_2,undefined1 param_3,undefined2 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  char *pcVar9;
  
  iVar8 = *(int *)(param_1 + 0x44);
  if (iVar8 != 0) {
    iVar8 = iVar8 + *(byte *)(iVar8 + 5) + 0x10;
    *(undefined1 *)(iVar8 + 0x21) = param_3;
    *(undefined2 *)(param_1 + 0x50) = param_4;
    *(undefined1 *)(iVar8 + 0x20) = 0x50;
    *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(param_2 + 0x3c);
    *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(param_2 + 0x40);
    *(undefined2 *)(iVar8 + 0x14) = *(undefined2 *)(param_2 + 0x6c);
    *(undefined2 *)(iVar8 + 0x16) = *(undefined2 *)(param_2 + 0x6e);
    if ((*(int *)(param_2 + 0x60) == 0) && (*(short *)(param_2 + 0x84) != 0)) {
      *(undefined1 *)(param_2 + 0x68) = 0;
      FUN_0ca5f1cc(param_2,*(undefined1 *)(param_2 + 0x4c));
    }
    iVar3 = FUN_0ca5eee4(param_2 + 0x3c);
    uVar4 = FUN_0ca60c70(param_1,param_2);
    *(uint *)(param_2 + 0x74) = iVar3 + uVar4;
    *(ushort *)(iVar8 + 0x22) = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
    *(undefined2 *)(iVar8 + 0x26) = 0;
    FUN_0ca54c30(*(undefined4 *)(param_1 + 0x44),*(undefined2 *)(param_1 + 0x50),0);
    FUN_0ca58f2c(*(int *)(param_1 + 0x44) + *(byte *)(*(int *)(param_1 + 0x44) + 5) + 0x10,
                 *(undefined2 *)(param_1 + 0x50),6,param_1 + 0x34,param_2 + 0x38,
                 *(undefined1 *)(param_2 + 0x32),*(undefined1 *)(param_2 + 0x31),0);
    *(undefined2 *)(iVar8 + 0x24) = 0;
    if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1e) < 0) {
      bVar1 = *(byte *)(iVar8 + 0x21);
    }
    else {
      uVar2 = FUN_0ca61508(param_1);
      bVar1 = *(byte *)(iVar8 + 0x21);
      *(ushort *)(iVar8 + 0x24) = ~uVar2;
    }
    if ((bVar1 & 3) != 0) {
      pcVar9 = (char *)(param_2 + 0x40);
      uVar5 = FUN_0ca5eee4(pcVar9);
      *(undefined4 *)(param_2 + 0x44) = uVar5;
      cVar7 = *(char *)(param_2 + 0x42);
      cVar6 = *(char *)(param_2 + 0x43) + '\x01';
      *(char *)(param_2 + 0x43) = cVar6;
      *(char *)(param_2 + 0x42) = cVar7;
      if (((cVar6 == '\0') && (*(char *)(param_2 + 0x42) = cVar7 + '\x01', cVar7 == -1)) &&
         (cVar7 = *(char *)(param_2 + 0x41) + '\x01', *(char *)(param_2 + 0x41) = cVar7,
         cVar7 == '\0')) {
        *pcVar9 = *pcVar9 + '\x01';
        return;
      }
      return;
    }
  }
  return;
}


