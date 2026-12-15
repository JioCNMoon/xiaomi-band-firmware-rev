// FUN_0c6b70cc @ 0xc6b70cc  (thumb)

uint FUN_0c6b70cc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  uint uStack_2c;
  
  uVar8 = (uint)*(ushort *)(param_1 + 0xe);
  if (uVar8 == 0) {
    return 0;
  }
  uVar9 = 0;
  uStack_2c = 0;
  do {
    iVar10 = *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 0xc);
    if (iVar10 != 0) {
      iVar1 = (**(code **)(iRam200eb21c + 0xc))(iVar10);
      if ((iVar1 == 0) || (piVar7 = *(int **)(param_2 + 8), piVar7 == (int *)0x0)) {
        uVar8 = (uint)*(ushort *)(param_1 + 0xe);
      }
      else {
        do {
          iVar1 = FUN_0c1ff808(piVar7,0x2cc1b6f0);
          if ((iVar1 != 0) && (iVar2 = FUN_0c200298(), iVar2 != 0)) {
            uVar11 = FUN_0c1fefc0(iVar1);
            uVar3 = FUN_0ca9d96c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
            iVar1 = func_0x0c597140(uVar3,iVar10);
            if (iVar1 == 0) {
              if (param_3 != 0) {
                puVar6 = (undefined4 *)(param_3 + uStack_2c * 0xc);
                puVar4 = (undefined4 *)(*(int *)(param_1 + 0x14) + uVar9 * 0xc);
                uVar3 = puVar4[1];
                uVar5 = puVar4[2];
                *puVar6 = *puVar4;
                puVar6[1] = uVar3;
                puVar6[2] = uVar5;
              }
              uVar8 = (uint)*(ushort *)(param_1 + 0xe);
              uStack_2c = uStack_2c + 1 & 0xffff;
              goto LAB_0c6b7188;
            }
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
        uVar8 = (uint)*(ushort *)(param_1 + 0xe);
      }
    }
LAB_0c6b7188:
    uVar9 = uVar9 + 1;
    if (uVar8 <= (uVar9 & 0xffff)) {
      return uStack_2c;
    }
  } while( true );
}


