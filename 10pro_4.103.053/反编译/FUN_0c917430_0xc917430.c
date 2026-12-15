// FUN_0c917430 @ 0xc917430  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c917430(int param_1,int *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  if ((param_2 == (int *)0x0) || (param_1 == 0)) {
    FUN_0ca4ef40(3,0,_FUN_0c9175e8,_FUN_0c9175d8,0x2ce07fcc,param_1,param_2);
    return 1;
  }
  func_0x0c596e18(param_2,0,0x208);
  iVar5 = FUN_0ca53f70(param_1,0);
  if (iVar5 == 0) {
    iVar5 = FUN_0ca284b8(param_1,0x401);
    if (iVar5 < 0) {
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,_FUN_0c9175ec,_FUN_0c9175d8,0x2ce07fcc,*puVar7);
      return 2;
    }
    iVar6 = FUN_0ca28b64(iVar5,param_2,0x208);
    if (iVar6 < 0) {
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,_FUN_0c9175f4,_FUN_0c9175d8,0x2ce07fcc,*puVar7);
      FUN_0ca2661c(iVar5);
      return 3;
    }
    uVar8 = (uint)*(ushort *)((int)param_2 + 0x1e2);
    uVar10 = (uint)*(ushort *)((int)param_2 + 0x1de);
    uVar9 = (uint)*(ushort *)(param_2 + 0x77);
    uVar11 = (uint)*(ushort *)(param_2 + 4);
    iVar6 = *param_2;
    uVar12 = (uint)*(byte *)((int)param_2 + 0x12);
    FUN_0ca4ef40(6,0,_FUN_0c9175dc,_FUN_0c9175d8,0x2ce07fcc,param_2[1],uVar12,iVar6,uVar11,uVar9,
                 uVar10,uVar8);
    if (param_3 == 1) {
      FUN_0ca4ef40(6,0,_FUN_0c9175f0,_FUN_0c9175d8,0x2ce07fcc,*(undefined1 *)((int)param_2 + 0x13),
                   uVar12,iVar6,uVar11,uVar9,uVar10,uVar8);
      uVar8 = *(byte *)((int)param_2 + 0x13) - 1 & 0xff;
      if (uVar8 < 0x30) {
        uVar1 = *(ushort *)((int)param_2 + 0x1de);
        *param_2 = *param_2 + (uint)*(ushort *)(param_2 + 0x77);
        uVar2 = *(ushort *)(param_2 + 0x79);
        param_2[1] = param_2[1] + (uint)uVar1;
        uVar3 = *(ushort *)((int)param_2 + 0x1e6);
        param_2[2] = param_2[2] + (uint)uVar2;
        param_2[3] = param_2[3] + (uint)uVar3;
        *(ushort *)((int)param_2 + uVar8 * 2 + 0x14) =
             *(ushort *)(param_2 + 0x77) + *(short *)((int)param_2 + uVar8 * 2 + 0x14);
        *(ushort *)((int)param_2 + uVar8 * 2 + 0x74) =
             uVar1 + *(short *)((int)param_2 + uVar8 * 2 + 0x74);
        *(char *)((int)param_2 + uVar8 + 0x14c) =
             *(char *)((int)param_2 + uVar8 + 0x14c) + (char)uVar2;
        *(ushort *)((int)param_2 + uVar8 * 2 + 0x17c) =
             uVar3 + *(short *)((int)param_2 + uVar8 * 2 + 0x17c);
        bVar4 = (byte)*(undefined2 *)((int)param_2 + 0x1e2);
        if (bVar4 != 0) {
          *(byte *)((int)param_2 + 0x12) =
               (bVar4 ^ *(byte *)((int)param_2 + (uVar8 >> 1) + 0x134)) +
               *(char *)((int)param_2 + 0x12);
          *(undefined1 *)((int)param_2 + (uVar8 >> 1) + 0x134) = 1;
        }
      }
    }
    FUN_0ca2661c(iVar5);
  }
  else {
    FUN_0ca4ef40(6,0,_FUN_0c9175e4,_FUN_0c9175d8,0x2ce07fcc);
  }
  return 0;
}


