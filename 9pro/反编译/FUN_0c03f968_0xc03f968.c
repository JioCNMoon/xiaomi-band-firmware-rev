// FUN_0c03f968 @ 0xc03f968  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c03f968(int param_1,undefined4 param_2)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  ushort *puVar9;
  byte bVar10;
  int iVar11;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar1 = *(ushort *)(param_1 + 0x1e);
  if ((uVar1 & 0x800) != 0) {
    return;
  }
  FUN_0c03bacc();
  do {
    if (*(int *)(param_1 + 0x7c) == 0) {
      FUN_0c03b900();
      iVar3 = FUN_0c03c938(param_1 + 0x28);
      uVar7 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar7 = getBasePriority();
      }
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      if (*(char *)(param_1 + 0x1c) == '\x05') {
        puVar9 = *(ushort **)(param_1 + 0x4c);
        if ((puVar9 != (ushort *)0x0) && (iVar3 = (uint)*puVar9 << 0x10, iVar3 < 0)) {
          *puVar9 = *puVar9 + 1;
          goto LAB_0c03f9e8;
        }
        uVar8 = 0x56;
        uVar5 = _FUN_0c03fb00;
      }
      else {
LAB_0c03f9e8:
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(uVar7 & 0xff);
        }
        iVar11 = *(int *)(param_1 + 0x4c);
        if (*(char *)(param_1 + 0x1c) == '\a') {
          if ((iVar11 == 0) || (*(short *)(iVar11 + 0x12) < 1)) {
            uVar8 = 0x4a;
LAB_0c03fa04:
            uVar5 = 0x2c5d9a6a;
            goto LAB_0c03f9b6;
          }
          *(short *)(iVar11 + 0x12) = *(short *)(iVar11 + 0x12) + -1;
        }
        else if (*(char *)(param_1 + 0x1c) == '\b') {
          if ((iVar11 == 0) || (*(short *)(iVar11 + 0x10) < 1)) {
            uVar8 = 0x54;
            goto LAB_0c03fa04;
          }
          *(short *)(iVar11 + 0x10) = *(short *)(iVar11 + 0x10) + -1;
        }
        if (*(int *)(param_1 + 8) != 0) {
          FUN_0c03bacc(iVar3,uVar7);
          iVar11 = *(int *)(param_1 + 8);
          iVar3 = FUN_0c03a4cc(*(undefined4 *)(iVar11 + 8));
          if (iVar3 == 0) {
            *(undefined4 *)(iVar11 + 8) = 0xffffffff;
          }
          else {
            if ((*(ushort *)(param_1 + 0x1e) & 3) != 1) {
              if (-1 < (int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f)) {
                uVar8 = FUN_0c03acec();
                iVar6 = FUN_0c03b2dc(iVar3,uVar8);
                if (iVar6 != 0) {
                  *(undefined4 *)(iVar6 + 0xc) = param_2;
                }
              }
              *(undefined4 *)(iVar3 + 0x18) = param_2;
            }
            if (*(char *)(iVar11 + 0xd) == '\x01') {
              if (-1 < (int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f)) {
                uVar8 = FUN_0c03acec();
                iVar6 = FUN_0c03b2dc(iVar3,uVar8);
                if (iVar6 != 0) {
                  *(byte *)(iVar6 + 4) = *(byte *)(iVar6 + 4) | 4;
                }
              }
              uStack_2c = 0x511;
              uStack_28 = 0;
              uStack_2a = 0;
              uStack_24 = *(undefined4 *)(iVar11 + 4);
              uStack_20 = *(undefined4 *)(iVar3 + 0x18);
              FUN_0c03d228(iVar3,&uStack_2c);
            }
          }
          FUN_0c03b900();
          FUN_0c03f608(param_1);
          while (iVar3 = FUN_0c064898(param_1 + 0x58), iVar3 != 0) {
            FUN_0c03a7b8();
          }
          while (iVar3 = FUN_0c064898(param_1 + 0x60), iVar3 != 0) {
            FUN_0c03a7b8();
          }
          *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x54) = 0;
          *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1e) | 0x800;
          return;
        }
        uVar8 = 0x10f;
        uVar5 = 0x2c5d9a7e;
      }
LAB_0c03f9b6:
      FUN_0c064b8a(uVar5,uVar8,0);
    }
    bVar10 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar8 = getBasePriority();
      bVar10 = (byte)uVar8;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    puVar4 = *(uint **)(param_1 + 0x7c);
    *(uint *)(param_1 + 0x7c) = *puVar4;
    *puVar4 = uVar1 & 0x800;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar10);
    }
    *(byte *)(puVar4 + 5) = (byte)puVar4[5] | 2;
    FUN_0c03cb70();
  } while( true );
}


