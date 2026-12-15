// FUN_0c3347b4 @ 0xc3347b4  (thumb)

int FUN_0c3347b4(int param_1,code *UNRECOVERED_JUMPTABLE,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  int *apiStack_2c [2];
  
  if ((*(int *)(param_1 + 4) == 2) && (iVar8 = *(int *)(param_1 + 0xc), iVar8 != 0)) {
    if (*(int *)(iVar8 + 0x3c) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c3347de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar8 = (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(iVar8 + 0x38));
      return iVar8;
    }
    puVar10 = *(undefined4 **)(iVar8 + 0x20);
    iVar2 = FUN_0c3302a4(puVar10[1]);
    if (iVar2 == 0) {
      uVar6 = *(uint *)(iVar8 + 0x18);
      uVar7 = *(uint *)(iVar8 + 0x1c);
      uVar12 = *(uint *)(iVar8 + 4);
      if (uVar6 == 0 && uVar7 == 0) {
        iVar2 = (*UNRECOVERED_JUMPTABLE)
                          (*(ushort *)(iVar8 + 0x24) + 0x1a + *(int *)puVar10[1],uVar12,param_3);
        iVar8 = 0;
        if (iVar2 != 0) {
          iVar8 = -10;
        }
        return iVar8;
      }
      piVar11 = (int *)*puVar10;
      if (uVar12 != 0) {
        bVar1 = false;
        while (pcVar4 = (code *)((undefined4 *)*piVar11)[2],
              iVar2 = (*pcVar4)(*(undefined4 *)*piVar11,pcVar4,uVar6,uVar7,apiStack_2c), iVar2 == 0)
        {
          iVar2 = *apiStack_2c[0];
          if (bVar1) {
            iVar3 = iVar2 + 8;
            uVar6 = piVar11[0x20] - 8;
          }
          else {
            uVar6 = *(uint *)(iVar2 + 8);
            uVar7 = *(uint *)(iVar2 + 0xc);
            *(uint *)(iVar8 + 0x2c) =
                 uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                 uVar6 >> 0x18;
            *(uint *)(iVar8 + 0x28) =
                 uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18;
            iVar3 = iVar2 + 0x12;
            *(ushort *)(iVar8 + 0x30) =
                 (ushort)((*(ushort *)(iVar2 + 0x10) & 0xff) << 8) | *(ushort *)(iVar2 + 0x10) >> 8;
            uVar6 = piVar11[0x20] - 0x12;
          }
          if (uVar12 <= uVar6) {
            iVar8 = (*UNRECOVERED_JUMPTABLE)(iVar3,uVar12,param_3);
            iVar2 = *piVar11;
            if (iVar8 == 0) {
              (**(code **)(iVar2 + 0x24))(apiStack_2c[0]);
              return 0;
            }
LAB_0c3348ea:
            (**(code **)(iVar2 + 0x24))(apiStack_2c[0]);
            return -10;
          }
          iVar2 = (*UNRECOVERED_JUMPTABLE)(iVar3,uVar6,param_3);
          uVar12 = uVar12 - uVar6;
          if (iVar2 != 0) {
            iVar2 = *piVar11;
            goto LAB_0c3348ea;
          }
          uVar5 = *(uint *)*apiStack_2c[0];
          uVar9 = ((uint *)*apiStack_2c[0])[1];
          uVar7 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18;
          uVar6 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                  uVar9 >> 0x18;
          (**(code **)(*piVar11 + 0x24))();
          bVar1 = true;
          if (uVar9 == 0 && uVar5 == 0) {
            return 0;
          }
        }
      }
    }
  }
  else {
    iVar2 = -9;
  }
  return iVar2;
}


