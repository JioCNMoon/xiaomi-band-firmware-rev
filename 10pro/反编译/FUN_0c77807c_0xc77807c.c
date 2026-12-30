// FUN_0c77807c @ 0xc77807c  (thumb)

void FUN_0c77807c(int param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  
  if (param_1 == 0) {
    return;
  }
  iVar9 = *(int *)(param_1 + 8);
  uVar5 = *(uint *)(iVar9 + 0x20);
  if ((uVar5 & 0x4004) != 4) {
    return;
  }
  uVar6 = (uint)*(byte *)(param_1 + 0xc);
  pbVar10 = *(byte **)(*(int *)(iVar9 + 0xc) + 0x14);
  if ((int)(uVar6 << 0x1c) < 0) {
LAB_0c778150:
    FUN_0c778280(param_1,0);
    return;
  }
  if ((int)(uVar5 << 0x1f) < 0) {
    if ((((int)(uVar5 << 0x1c) < 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0xd) << 0x1d))) &&
       (((int)(uVar5 << 0x1b) < 0 || (-1 < (int)(uVar6 << 0x1e))))) {
      if (-1 < (int)(uVar6 << 0x1f)) goto LAB_0c778150;
LAB_0c7780c6:
      uVar6 = uVar5 | 0x4000;
      *(uint *)(iVar9 + 0x20) = uVar6;
      if ((uVar5 & 0x40) != 0) {
        uVar7 = (uint)pbVar10[1];
        if ((int)(uVar7 << 0x1e) < 0) {
          uVar6 = uVar5 | 0x4008;
          *(uint *)(iVar9 + 0x20) = uVar6;
          uVar7 = (uint)pbVar10[1];
        }
        *(uint *)(iVar9 + 0x20) = (int)(uVar7 << 0x1f) >> 0x1f & 0x10U | uVar6 | 0x100;
        bVar1 = *pbVar10;
        puVar3 = (undefined4 *)ctrl_data_init(0x1c);
        puVar3[1] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        *(undefined2 *)((int)puVar3 + 10) = *(undefined2 *)(pbVar10 + 0x14);
        uVar8 = *(undefined4 *)(pbVar10 + 0x1a);
        *(undefined4 *)((int)puVar3 + 2) = *(undefined4 *)(pbVar10 + 0x16);
        *(undefined4 *)((int)puVar3 + 6) = uVar8;
        *(undefined2 *)puVar3 = *(undefined2 *)(iVar9 + 0x24);
        func_0x0c4c8db0(puVar3 + 3,pbVar10 + 4,bVar1);
        FUN_0c73e50c(0,puVar3,0x938d6019,0);
        *(undefined1 *)(iVar9 + 0x26) = 0xef;
        return;
      }
    }
    else {
LAB_0c778222:
      *(uint *)(iVar9 + 0x20) = uVar5 | 0x4000;
      if ((int)(uVar5 << 0x19) < 0) goto LAB_0c77822c;
    }
LAB_0c77819a:
    iVar9 = FUN_0c72afbc(2,0xc);
    uVar2 = *(ushort *)(iVar9 + 2);
    *(undefined1 *)(iVar9 + 4 + (uint)uVar2) = 0xb;
    iVar9 = iVar9 + 4 + (uint)uVar2;
    *(undefined1 *)(iVar9 + 1) = *(undefined1 *)(param_1 + 0xd);
    iVar11 = *(int *)(param_1 + 8);
    puVar4 = (undefined2 *)ctrl_data_init(2);
    *puVar4 = *(undefined2 *)(iVar11 + 0x24);
    uVar8 = FUN_0c72b410(*(undefined4 *)(iVar11 + 8),uRam2013c484,30000,1,&UNK_0c838ced,puVar4,
                         0x2cc82da4,1);
    *(undefined4 *)(iVar11 + 8) = uVar8;
    if ((*(uint *)(iVar11 + 0x20) & 0x80) == 0) {
      uVar5 = 6;
    }
    else {
      uVar5 = 7;
    }
    CHARSET_REGISTRY(iVar9 + -0x14,uVar5 | (uint)*(ushort *)(iVar11 + 0x24) << 0x10);
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x26) = 1;
  }
  else {
    if (((pbVar10 == (byte *)0x0) ||
        ((uVar7 = (uint)pbVar10[1], -1 < (int)(uVar7 << 0x1e) &&
         ((int)((uint)*(byte *)(param_1 + 0xd) << 0x1d) < 0)))) ||
       ((-1 < (int)(uVar7 << 0x1f) && ((int)(uVar6 << 0x1e) < 0)))) goto LAB_0c778222;
    if (((int)(uVar6 << 0x1b) < 0) && ((uVar7 & 0x30) == 0x30)) goto LAB_0c778150;
    if (((int)(uVar7 << 0x1c) < 0) && (*(byte *)(param_1 + 0xe) <= *pbVar10)) goto LAB_0c7780c6;
    *(uint *)(iVar9 + 0x20) = uVar5 | 0x4000;
    if ((uVar5 & 0x40) == 0) goto LAB_0c77819a;
LAB_0c77822c:
    *(uint *)(iVar9 + 0x20) = uVar5 | 0x84000;
    iVar11 = *(int *)(param_1 + 8);
    iVar9 = *(int *)(iVar11 + 4);
    if (iVar9 == 0) {
      iVar9 = ctrl_data_init(0x102);
      *(int *)(iVar11 + 4) = iVar9;
    }
    func_0x0c4c8980(iVar9,0,0x102);
    FUN_0c7770bc(param_1);
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x26) = 2;
  }
  return;
}


