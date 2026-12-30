// FUN_0c1d8d9a @ 0xc1d8d9a  (thumb)

int FUN_0c1d8d9a(int param_1)

{
  int iVar1;
  ushort *puVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  byte bVar8;
  short sVar9;
  uint uVar10;
  uint uVar11;
  
  sVar9 = *(short *)(param_1 + 0x24);
  bVar8 = *(byte *)(param_1 + 0x34) & 6;
  if ((*(byte *)(param_1 + 0x34) & 6) == 0) {
    sVar3 = *(short *)(param_1 + 0x28);
  }
  else {
    if (bVar8 != 4) {
      if (bVar8 == 2) {
        uVar7 = *(ushort *)(param_1 + 0x2c);
        puVar2 = (ushort *)(param_1 + 0x2a);
        uVar4 = *(ushort *)(param_1 + 0x26);
        uVar11 = (uint)uVar4;
        if ((uint)uVar7 < (uint)*puVar2) {
          uVar7 = uVar7 + 0x168;
        }
        uVar5 = *(ushort *)(param_1 + 0x28);
        uVar10 = (uint)uVar5;
        if (uVar10 < uVar11) {
          param_1 = uVar10 + 0x168;
        }
        uVar6 = uVar5;
        if (uVar10 < uVar11) {
          uVar6 = (ushort)param_1;
        }
        iVar1 = (int)((uint)*puVar2 + (int)(short)uVar7) / 2;
        if ((int)uVar11 < iVar1) {
          sVar9 = uVar4 + sVar9;
        }
        else {
          if ((short)uVar6 <= iVar1) {
            uVar5 = (ushort)iVar1;
          }
          sVar9 = uVar5 + sVar9;
        }
      }
      goto LAB_0c1d8db0;
    }
    sVar3 = *(short *)(param_1 + 0x26);
  }
  sVar9 = sVar3 + sVar9;
LAB_0c1d8db0:
  return (int)sVar9;
}


