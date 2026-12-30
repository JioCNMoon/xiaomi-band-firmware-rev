// FUN_0c4981bc @ 0xc4981bc  (thumb)

uint FUN_0c4981bc(int param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  short *psVar8;
  uint uVar9;
  
  if ((param_2 & 0xffff0000) != 0) {
    return 0x80000000;
  }
  if (param_1 == 0) {
    return 0xfffffffc;
  }
  psVar8 = *(short **)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  uVar9 = param_2;
  if (iRam200afb14 == 0) {
    FUN_0c06b56e(uVar7);
  }
  uVar1 = *(ushort *)(param_1 + 0x14);
  uVar2 = *(ushort *)(param_1 + 0x16);
  uVar5 = (uint)uVar1 | param_2 & 0xffff;
  uVar3 = (ushort)uVar5;
  *(ushort *)(param_1 + 0x14) = uVar3;
  if (uVar2 == 0xffff) {
    if (uVar5 != 0) {
      *(ushort *)(param_1 + 0x16) = uVar3;
      *(undefined2 *)(param_1 + 0x14) = 0;
      goto LAB_0c498230;
    }
  }
  else if (((uint)uVar2 & ~uVar5) == 0) {
    *(ushort *)(param_1 + 0x14) = uVar3 & ~uVar2;
LAB_0c498230:
    if (*psVar8 < 1) {
      iVar6 = FUN_0c03cc94(psVar8);
      goto LAB_0c498200;
    }
  }
  iVar6 = 0;
LAB_0c498200:
  if (iRam200afb14 == 0) {
    FUN_0c03cc28(uVar7);
  }
  if (iVar6 != 0) {
    puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c7a12ab,0x2c7a144d,iVar6,*puVar4,uVar9,param_3);
  }
  return (uint)uVar1;
}


