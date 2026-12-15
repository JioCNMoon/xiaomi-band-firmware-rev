// FUN_0ca5f81c @ 0xca5f81c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca613a0) */
/* WARNING: Removing unreachable block (ram,0x0ca613c2) */
/* WARNING: Removing unreachable block (ram,0x0ca613c6) */
/* WARNING: Removing unreachable block (ram,0x0ca613aa) */
/* WARNING: Removing unreachable block (ram,0x0ca613b6) */

void FUN_0ca5f81c(int param_1,int param_2,undefined1 param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  
  iVar8 = *(int *)(param_1 + 0x44);
  if (iVar8 != 0) {
    bVar1 = *(byte *)(iVar8 + 5);
    *(undefined2 *)(param_1 + 0x50) = 0x28;
    iVar8 = iVar8 + bVar1 + 0x10;
    uVar2 = *(ushort *)(param_1 + 0x30);
    *(undefined1 *)(iVar8 + 0x21) = param_3;
    uVar7 = uVar2 - 0x28;
    *(undefined2 *)(iVar8 + 0x28) = 0x402;
    *(ushort *)(iVar8 + 0x2a) = (ushort)((uVar7 & 0xff) << 8) | (ushort)(uVar7 >> 8) & 0xff;
    *(undefined1 *)(iVar8 + 0x20) = 0x60;
    *(short *)(param_1 + 0x50) = *(short *)(param_1 + 0x50) + 4;
    *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(param_2 + 0x3c);
    *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(param_2 + 0x40);
    *(undefined2 *)(iVar8 + 0x14) = *(undefined2 *)(param_2 + 0x6c);
    *(undefined2 *)(iVar8 + 0x16) = *(undefined2 *)(param_2 + 0x6e);
    if ((*(int *)(param_2 + 0x60) == 0) && (*(short *)(param_2 + 0x84) != 0)) {
      *(undefined1 *)(param_2 + 0x68) = 0;
      FUN_0ca5f1cc(param_2,*(undefined1 *)(param_2 + 0x4c));
    }
    iVar3 = FUN_0ca5eee4(param_2 + 0x3c);
    uVar7 = FUN_0ca60c70(param_1,param_2);
    *(uint *)(param_2 + 0x74) = iVar3 + uVar7;
    *(ushort *)(iVar8 + 0x22) = (ushort)((uVar7 & 0xff) << 8) | (ushort)(uVar7 >> 8) & 0xff;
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
      uVar4 = FUN_0ca5eee4(pcVar9);
      *(undefined4 *)(param_2 + 0x44) = uVar4;
      cVar6 = *(char *)(param_2 + 0x42);
      cVar5 = *(char *)(param_2 + 0x43) + '\x01';
      *(char *)(param_2 + 0x43) = cVar5;
      *(char *)(param_2 + 0x42) = cVar6;
      if (((cVar5 == '\0') && (*(char *)(param_2 + 0x42) = cVar6 + '\x01', cVar6 == -1)) &&
         (cVar6 = *(char *)(param_2 + 0x41) + '\x01', *(char *)(param_2 + 0x41) = cVar6,
         cVar6 == '\0')) {
        *pcVar9 = *pcVar9 + '\x01';
        return;
      }
      return;
    }
  }
  return;
}


