// _register_hw_interface_9 @ 0xc5a5c38  (thumb)

undefined4 _register_hw_interface_9(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  uint in_s15;
  float fVar10;
  
  iVar5 = *(int *)(param_1 + 4);
  uVar4 = *(uint *)(*(int *)(iVar5 + 0x68) + 0x18);
  uVar3 = *(uint *)(*(int *)(iVar5 + 0x70) + 0x24);
  if (*(char *)(iVar5 + 0x17) == '\0') {
    uVar6 = (uint)*(ushort *)(iVar5 + 8);
    if (uVar6 != 0) {
      if (*(uint *)(param_1 + 0xc) == uVar6) {
        uVar6 = *(uint *)(param_1 + 8);
      }
      else {
        *(uint *)(param_1 + 0xc) = uVar6;
        uVar6 = (uint)*(ushort *)(iVar5 + 8);
        uVar6 = (uVar4 / uVar6) * uVar6 + uVar6;
        *(uint *)(param_1 + 8) = uVar6;
      }
      if (uVar6 <= uVar4) {
        uVar6 = (uint)*(ushort *)(iVar5 + 8);
        *(uint *)(param_1 + 8) = (uVar4 / uVar6) * uVar6 + uVar6;
        goto LAB_0c5a5c5a;
      }
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x1c);
    if (uVar6 <= uVar4) {
      *(uint *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x18) + uVar6;
      uVar4 = uVar6;
LAB_0c5a5c5a:
      uVar6 = *(uint *)(param_1 + 0x10);
      uVar7 = *(uint *)(*(int *)(iVar5 + 0x70) + 0xc);
      if (uVar6 < uVar7) {
        in_s15 = uVar7 - uVar6;
      }
      if (uVar6 < uVar7) {
        fVar9 = (float)in_s15;
      }
      else {
        fVar9 = 1.0;
      }
      *(uint *)(param_1 + 0x10) = uVar7;
      if (*(uint *)(param_1 + 0x14) < uVar3) {
        fVar8 = (float)(uVar3 - *(uint *)(param_1 + 0x14));
        fVar10 = fVar9 / fVar8;
      }
      else {
        fVar8 = 1.0;
        fVar10 = fVar9;
      }
      uVar6 = (uint)(0.0 < fVar10 * 1000.0) * (int)(fVar10 * 1000.0);
      fVar9 = (fVar8 / fVar9) * 3.6;
      *(uint *)(param_1 + 0x14) = uVar3;
      *(undefined1 *)(iVar5 + 0x7c) = 2;
      iVar5 = *(int *)(param_1 + 4);
      uVar2 = *(undefined1 *)(*(int *)(iVar5 + 0x70) + 8);
      *(uint *)(iVar5 + 0x88) = uVar4;
      *(undefined1 *)(iVar5 + 0x94) = uVar2;
      *(undefined4 *)(iVar5 + 0x80) = *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0xc);
      if (uVar6 < 0x28) {
        uVar6 = 0x28;
      }
      bVar1 = fVar9 < 90.0 == NAN(fVar9);
      *(uint *)(iVar5 + 0x90) =
           (uint)(fVar9 != 90.0 && bVar1) * 0x42b40000 +
           (uint)(fVar9 == 90.0 || !bVar1) * (int)fVar9;
      *(uint *)(iVar5 + 0x8c) = uVar6;
      if (*(char *)(*(int *)(param_1 + 4) + 0x17) != '\0') {
        FUN_0ca4ef40(6,0,0x2cc3768c,0x2cc37010,0x2cc373a4,uVar4,*(undefined4 *)(param_1 + 0x1c));
      }
      return 1;
    }
  }
  return 0;
}


