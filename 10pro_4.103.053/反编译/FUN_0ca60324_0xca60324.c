// FUN_0ca60324 @ 0xca60324  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca613a0) */
/* WARNING: Removing unreachable block (ram,0x0ca613c2) */
/* WARNING: Removing unreachable block (ram,0x0ca613c6) */
/* WARNING: Removing unreachable block (ram,0x0ca613aa) */
/* WARNING: Removing unreachable block (ram,0x0ca613b6) */

void FUN_0ca60324(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  char *pcVar10;
  
  uVar3 = FUN_0ca5f93c(param_2);
  sVar2 = *(short *)(param_1 + 0x52);
  if ((int)(param_3 << 0x1c) < 0) {
    if ((sVar2 == 0) || (*(short *)(param_2 + 0x84) == 0)) {
joined_r0x0ca60398:
      if ((param_3 & 4) == 0) {
        *(ushort *)(param_1 + 0x50) = (ushort)param_3 & 4;
        return;
      }
      iVar9 = *(int *)(param_1 + 0x44);
      if (iVar9 != 0) {
        iVar9 = iVar9 + *(byte *)(iVar9 + 5) + 0x10;
        *(undefined1 *)(iVar9 + 0x21) = 0x10;
        *(ushort *)(param_1 + 0x50) = uVar3 & 0xff;
        *(undefined1 *)(iVar9 + 0x20) = 0x50;
        *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(param_2 + 0x3c);
        *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(param_2 + 0x40);
        *(undefined2 *)(iVar9 + 0x14) = *(undefined2 *)(param_2 + 0x6c);
        *(undefined2 *)(iVar9 + 0x16) = *(undefined2 *)(param_2 + 0x6e);
        if ((*(int *)(param_2 + 0x60) == 0) && (*(short *)(param_2 + 0x84) != 0)) {
          *(undefined1 *)(param_2 + 0x68) = 0;
          FUN_0ca5f1cc(param_2,*(undefined1 *)(param_2 + 0x4c));
        }
        iVar4 = FUN_0ca5eee4(param_2 + 0x3c);
        uVar5 = FUN_0ca60c70(param_1,param_2);
        *(uint *)(param_2 + 0x74) = iVar4 + uVar5;
        *(ushort *)(iVar9 + 0x22) = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8) & 0xff;
        *(undefined2 *)(iVar9 + 0x26) = 0;
        FUN_0ca54c30(*(undefined4 *)(param_1 + 0x44),*(undefined2 *)(param_1 + 0x50),0);
        FUN_0ca58f2c(*(int *)(param_1 + 0x44) + *(byte *)(*(int *)(param_1 + 0x44) + 5) + 0x10,
                     *(undefined2 *)(param_1 + 0x50),6,param_1 + 0x34,param_2 + 0x38,
                     *(undefined1 *)(param_2 + 0x32),*(undefined1 *)(param_2 + 0x31),0);
        *(undefined2 *)(iVar9 + 0x24) = 0;
        if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1e) < 0) {
          bVar1 = *(byte *)(iVar9 + 0x21);
        }
        else {
          uVar3 = FUN_0ca61508(param_1);
          bVar1 = *(byte *)(iVar9 + 0x21);
          *(ushort *)(iVar9 + 0x24) = ~uVar3;
        }
        if ((bVar1 & 3) != 0) {
          pcVar10 = (char *)(param_2 + 0x40);
          uVar6 = FUN_0ca5eee4(pcVar10);
          *(undefined4 *)(param_2 + 0x44) = uVar6;
          cVar8 = *(char *)(param_2 + 0x42);
          cVar7 = *(char *)(param_2 + 0x43) + '\x01';
          *(char *)(param_2 + 0x43) = cVar7;
          *(char *)(param_2 + 0x42) = cVar8;
          if (((cVar7 == '\0') && (*(char *)(param_2 + 0x42) = cVar8 + '\x01', cVar8 == -1)) &&
             (cVar8 = *(char *)(param_2 + 0x41) + '\x01', *(char *)(param_2 + 0x41) = cVar8,
             cVar8 == '\0')) {
            *pcVar10 = *pcVar10 + '\x01';
            return;
          }
          return;
        }
      }
      return;
    }
    if (*(int *)(param_2 + 0x44) != 0) {
      uVar5 = FUN_0ca5eee4(param_2 + 0x40);
      FUN_0ca5eed4(param_2 + 0x40,*(undefined4 *)(param_2 + 0x44));
      FUN_0ca5f5f0(param_1,param_2,0x18,*(short *)(param_1 + 0x52) + (uVar3 & 0xff));
      goto LAB_0ca6037e;
    }
  }
  else if ((sVar2 == 0) || (*(short *)(param_2 + 0x84) == 0)) goto joined_r0x0ca60398;
  FUN_0ca5f5f0(param_1,param_2,0x18,sVar2 + (uVar3 & 0xff));
  iVar9 = FUN_0ca5eee4(param_2 + 0x40);
  uVar5 = (uint)*(ushort *)(param_1 + 0x52) + iVar9;
LAB_0ca6037e:
  *(uint *)(param_2 + 0x40) =
       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  return;
}


