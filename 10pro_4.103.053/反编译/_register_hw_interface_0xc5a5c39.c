// _register_hw_interface @ 0xc5a5c39  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _register_hw_interface(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint in_fpscr;
  undefined4 in_cr6;
  undefined4 in_cr7;
  float fVar7;
  float fVar8;
  int in_s15;
  float fVar9;
  
  iVar4 = *(int *)(param_1 + 4);
  uVar3 = *(uint *)(*(int *)(iVar4 + 0x68) + 0x18);
  uVar2 = *(uint *)(*(int *)(iVar4 + 0x70) + 0x24);
  if (*(char *)(iVar4 + 0x17) == '\0') {
    uVar5 = (uint)*(ushort *)(iVar4 + 8);
    if (uVar5 != 0) {
      if (*(uint *)(param_1 + 0xc) == uVar5) {
        uVar5 = *(uint *)(param_1 + 8);
      }
      else {
        *(uint *)(param_1 + 0xc) = uVar5;
        uVar5 = (uint)*(ushort *)(iVar4 + 8);
        uVar5 = (uVar3 / uVar5) * uVar5 + uVar5;
        *(uint *)(param_1 + 8) = uVar5;
      }
      if (uVar5 <= uVar3) {
        uVar5 = (uint)*(ushort *)(iVar4 + 8);
        *(uint *)(param_1 + 8) = (uVar3 / uVar5) * uVar5 + uVar5;
        goto LAB_0c5a5c5a;
      }
    }
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x1c);
    if (uVar5 <= uVar3) {
      *(uint *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x18) + uVar5;
      uVar3 = uVar5;
LAB_0c5a5c5a:
      uVar5 = *(uint *)(param_1 + 0x10);
      uVar6 = *(uint *)(*(int *)(iVar4 + 0x70) + 0xc);
      if (uVar5 < uVar6) {
        in_s15 = uVar6 - uVar5;
      }
      if (uVar5 < uVar6) {
        fVar8 = (float)VectorUnsignedToFloat(in_s15,(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        fVar8 = 1.0;
      }
      *(uint *)(param_1 + 0x10) = uVar6;
      if (*(uint *)(param_1 + 0x14) < uVar2) {
        fVar7 = (float)VectorUnsignedToFloat
                                 (uVar2 - *(uint *)(param_1 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
        fVar9 = fVar8 / fVar7;
      }
      else {
        fVar7 = 1.0;
        fVar9 = fVar8;
      }
      uVar5 = (uint)(0.0 < fVar9 * fRam0c5a5d4c) * (int)(fVar9 * fRam0c5a5d4c);
      fVar8 = (fVar7 / fVar8) * fRam0c5a5d50;
      *(uint *)(param_1 + 0x14) = uVar2;
      *(undefined1 *)(iVar4 + 0x7c) = 2;
      iVar4 = *(int *)(param_1 + 4);
      uVar1 = *(undefined1 *)(*(int *)(iVar4 + 0x70) + 8);
      *(uint *)(iVar4 + 0x88) = uVar3;
      *(undefined1 *)(iVar4 + 0x94) = uVar1;
      *(undefined4 *)(iVar4 + 0x80) = *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0xc);
      if (uVar5 < 0x28) {
        uVar5 = 0x28;
      }
      coprocessor_function2(10,3,4,in_cr7,in_cr6,in_cr7);
      *(float *)(iVar4 + 0x90) = fVar8;
      *(uint *)(iVar4 + 0x8c) = uVar5;
      if (*(char *)(*(int *)(param_1 + 4) + 0x17) != '\0') {
        func_0x0ca4ef40(6,0,_DAT_0c5a5d60,_DAT_0c5a5d5c,_DAT_0c5a5d58,uVar3,
                        *(undefined4 *)(param_1 + 0x1c));
      }
      return 1;
    }
  }
  return 0;
}


