// FUN_0c14b3c4 @ 0xc14b3c4  (thumb)

void FUN_0c14b3c4(int *param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  uint uVar1;
  byte *pbVar2;
  int *piVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int in_r12;
  undefined1 auStack_44 [2];
  ushort uStack_42;
  ushort uStack_40;
  int aiStack_3c [2];
  ushort uStack_34;
  char cStack_31;
  
  piVar3 = (int *)FUN_0c166170(0);
  if (((piVar3 == (int *)0x0) || (param_4 = (code *)*piVar3, param_4 == (code *)0x0)) ||
     (param_4 = (code *)piVar3[1], param_4 == (code *)0x0)) {
    uVar7 = 0;
    uVar4 = FUN_0c124180(0x2cb2ca60,0x432);
  }
  else {
    (*param_4)(piVar3,0,aiStack_3c);
    (*(code *)*piVar3)(piVar3,auStack_44);
    uVar4 = ((uint)*(ushort *)((int)param_1 + 2) << 0x10) >> 0x15;
    in_r12 = (uint)uStack_34 * ((uStack_40 - uVar4) * 0x8000 >> 0x10) + aiStack_3c[0];
    param_4 = (code *)((uint)(*param_1 << 0xb) >> 0x15);
    uVar1 = (int)((uint)uStack_42 - (int)param_4) >> 1;
    uVar7 = (ushort)uVar1;
    if (cStack_31 == ' ') {
      if (uVar4 != 0) {
        iVar10 = 0;
        iVar6 = 0;
        while (param_4 != (code *)0x0) {
          iVar8 = 0;
          puVar12 = (undefined4 *)(in_r12 + (uVar1 & 0xffff) * 4);
          do {
            pbVar2 = (byte *)(param_1[2] + iVar6);
            iVar8 = iVar8 + 1;
            iVar6 = iVar6 + 1;
            *puVar12 = *(undefined4 *)(param_1[1] + (uint)*pbVar2 * 4);
            param_4 = (code *)((uint)(*param_1 << 0xb) >> 0x15);
            puVar12 = puVar12 + 1;
          } while (iVar8 < (int)param_4);
          iVar10 = iVar10 + 1;
          in_r12 = in_r12 + (uint)uStack_34;
          if ((int)(uint)(*(ushort *)((int)param_1 + 2) >> 5) <= iVar10) {
            FUN_0c1661ec();
            return;
          }
        }
      }
      goto LAB_0c14b47a;
    }
    if (cStack_31 != '\x18') {
      if (uVar4 != 0) {
        iVar10 = 0;
        iVar6 = 0;
        do {
          if (param_4 == (code *)0x0) break;
          iVar8 = 0;
          puVar5 = (ushort *)(in_r12 + (uVar1 & 0xffff) * 2);
          do {
            iVar8 = iVar8 + 1;
            iVar11 = param_1[1] + (uint)*(byte *)(param_1[2] + iVar6) * 4;
            *puVar5 = (ushort)(*(byte *)(iVar11 + 1) >> 2) << 5 |
                      (ushort)(*(byte *)(iVar11 + 2) >> 3) << 0xb |
                      (ushort)(*(byte *)(param_1[1] + (uint)*(byte *)(param_1[2] + iVar6) * 4) >> 3)
            ;
            iVar6 = iVar6 + 1;
            param_4 = (code *)((uint)(*param_1 << 0xb) >> 0x15);
            puVar5 = puVar5 + 1;
          } while (iVar8 < (int)param_4);
          iVar10 = iVar10 + 1;
          in_r12 = in_r12 + (uint)uStack_34;
        } while (iVar10 < (int)(uint)(*(ushort *)((int)param_1 + 2) >> 5));
      }
      goto LAB_0c14b47a;
    }
  }
  if (uVar4 != 0) {
    iVar10 = 0;
    iVar6 = 0;
    while (param_4 != (code *)0x0) {
      iVar11 = 0;
      iVar8 = in_r12 + (uint)uVar7 * 3 + 3;
      do {
        iVar9 = param_1[1] + (uint)*(byte *)(param_1[2] + iVar6) * 4;
        *(undefined1 *)(iVar8 + -3) =
             *(undefined1 *)(param_1[1] + (uint)*(byte *)(param_1[2] + iVar6) * 4);
        iVar11 = iVar11 + 1;
        *(undefined1 *)(iVar8 + -2) = *(undefined1 *)(iVar9 + 1);
        iVar6 = iVar6 + 1;
        *(undefined1 *)(iVar8 + -1) = *(undefined1 *)(iVar9 + 2);
        param_4 = (code *)((uint)(*param_1 << 0xb) >> 0x15);
        iVar8 = iVar8 + 3;
      } while (iVar11 < (int)param_4);
      iVar10 = iVar10 + 1;
      in_r12 = in_r12 + (uint)uStack_34;
      if ((int)(uint)(*(ushort *)((int)param_1 + 2) >> 5) <= iVar10) {
        FUN_0c1661ec();
        return;
      }
    }
  }
LAB_0c14b47a:
  FUN_0c1661ec();
  return;
}


