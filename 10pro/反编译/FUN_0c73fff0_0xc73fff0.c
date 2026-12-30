// FUN_0c73fff0 @ 0xc73fff0  (thumb)

void FUN_0c73fff0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined1 uVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int aiStack_3c [6];
  
  if ((param_3 == 0) || (param_3 << 0x1f < 0)) {
    iVar9 = (param_3 + -5) - (param_3 + -5 >> 0x1f);
  }
  else {
    iVar9 = (param_3 + -4) - (param_3 + -4 >> 0x1f);
  }
  uVar15 = (uint)(iVar9 * 0x8000) >> 0x10;
  uVar4 = *(ushort *)(param_2 + 4);
  uVar5 = *(ushort *)(param_2 + 6);
  if (uVar15 == 0) {
LAB_0c7400f4:
    uVar13 = 0;
  }
  else {
    sVar6 = *(short *)(param_2 + 8);
    piVar16 = *(int **)*puRam2013bdbc;
    piVar14 = aiStack_3c;
    iVar9 = param_2 + 8;
    piVar10 = piVar16;
    if (piVar16 != (int *)0x0) {
LAB_0c740054:
      if ((param_1 != *piVar10) || (*(short *)((int)piVar10 + 0x76) != sVar6)) goto LAB_0c74004a;
      *piVar14 = (int)piVar10;
      iVar11 = aiStack_3c[0];
      if (uVar4 < 0x40) {
        uVar13 = 4;
        goto LAB_0c7400f6;
      }
      if (uVar4 < *(ushort *)(piVar10 + 0x18)) {
        uVar13 = 1;
        goto LAB_0c7400f6;
      }
      if (uVar15 == 1) {
        if (0xffbd < (ushort)(uVar5 - 0x40)) {
          uVar13 = 4;
          goto LAB_0c7400f6;
        }
      }
      else {
        if ((uVar5 <= *(ushort *)((int)piVar10 + 0x6a)) || (0xfffd < uVar5)) {
          uVar13 = 2;
          goto LAB_0c7400f6;
        }
        if (iVar9 != param_2 + (uVar15 + 3) * 2) {
          sVar6 = *(short *)(iVar9 + 2);
          piVar14 = piVar14 + 1;
          iVar9 = iVar9 + 2;
          piVar10 = piVar16;
          goto LAB_0c740054;
        }
      }
      uVar12 = 0;
      do {
        puVar8 = (undefined4 *)ctrl_data_init(0x18);
        *puVar8 = 0;
        puVar8[2] = 0;
        puVar8[3] = 0;
        puVar8[4] = 0;
        puVar8[1] = 0;
        puVar8[5] = 0;
        *(undefined1 *)(puVar8 + 4) = 1;
        uVar7 = *(undefined2 *)(iVar11 + 0x74);
        *(ushort *)(puVar8 + 3) = uVar4;
        *(undefined2 *)puVar8 = uVar7;
        *(ushort *)((int)puVar8 + 10) = uVar5;
        *(ushort *)(iVar11 + 0x60) = uVar4;
        *(ushort *)(iVar11 + 0x6a) = uVar5;
        uVar12 = uVar12 + 1;
        (**(code **)(iVar11 + 0x14))(0xf);
      } while (uVar12 != uVar15);
      goto LAB_0c7400f4;
    }
    uVar13 = 3;
    aiStack_3c[0] = 0;
  }
LAB_0c7400f6:
  bVar2 = *(byte *)(param_1 + 0x2b);
  uVar3 = *(undefined1 *)(param_2 + 1);
  if ((bVar2 & 1) == 0) {
    iVar9 = FUN_0c72afbc(10,8);
    uVar4 = *(ushort *)(iVar9 + 2);
    *(undefined4 *)(iVar9 + 4 + (uint)uVar4) = 0x10006;
    iVar11 = iVar9 + 4 + (uint)uVar4;
    *(undefined1 *)(iVar11 + 4) = 0x1a;
    *(undefined1 *)(iVar11 + 5) = uVar3;
    *(byte *)(iVar11 + 7) = bVar2 & 1;
    *(undefined1 *)(iVar11 + 6) = 2;
    uVar15 = 0x10000;
  }
  else {
    iVar9 = FUN_0c72afbc(10,8);
    uVar15 = 0x50000;
    uVar4 = *(ushort *)(iVar9 + 2);
    *(undefined4 *)(iVar9 + 4 + (uint)uVar4) = 0x50006;
    iVar11 = iVar9 + 4 + (uint)uVar4;
    *(undefined1 *)(iVar11 + 4) = 0x1a;
    *(undefined1 *)(iVar11 + 5) = uVar3;
    *(undefined1 *)(iVar11 + 7) = 0;
    *(undefined1 *)(iVar11 + 6) = 2;
  }
  *(undefined1 *)(iVar11 + 8) = uVar13;
  *(undefined1 *)(iVar11 + 9) = 0;
  FUN_0c73e4d0(iVar9,uVar15 | *(ushort *)(param_1 + 0x26));
  return;
LAB_0c74004a:
  piVar1 = piVar10 + -2;
  piVar10 = (int *)*piVar1;
  if ((int *)*piVar1 == (int *)0x0) goto LAB_0c7401a8;
  goto LAB_0c740054;
LAB_0c7401a8:
  uVar13 = 3;
  *piVar14 = 0;
  goto LAB_0c7400f6;
}


