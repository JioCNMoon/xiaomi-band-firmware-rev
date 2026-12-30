// FUN_0c990e48 @ 0xc990e48  (thumb)

void FUN_0c990e48(int param_1)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int in_r12;
  float fVar17;
  int iVar18;
  int iVar19;
  float fVar20;
  int iStack_44;
  ushort uStack_40;
  undefined2 uStack_3e;
  
  iVar16 = 0;
  iVar15 = param_1;
  do {
    iVar12 = *(int *)(iVar15 + 0x44);
    iVar19 = *(int *)(iVar12 + 0x48);
    iVar18 = *(int *)(iVar12 + 0x44);
    fVar17 = (float)*(ushort *)(param_1 + 0x34) * 0.00390625;
    fVar2 = -(float)(longlong)iVar18 * fVar17;
    fVar1 = -fVar17;
    iVar14 = *(int *)(iVar15 + 0x48);
    sVar3 = *(short *)(param_1 + 0x36);
    iVar13 = iVar14 + in_r12;
    fVar20 = 0.0;
    if ((sVar3 != 0) && (iVar13 != 0)) {
      sVar4 = sVar3 / 10;
      iVar11 = sVar4 * -10 + (int)sVar3;
      iVar7 = func_0x0ca00098((int)sVar4);
      iVar8 = func_0x0ca00098((int)(short)(sVar4 + 1));
      iVar9 = func_0x0ca00098((int)(short)(sVar4 + 0x5a));
      iVar10 = func_0x0ca00098((int)(short)(sVar4 + 0x5b));
      iVar7 = iVar13 * (((10 - iVar11) * iVar7 + iVar11 * iVar8) / 10 >> 5);
      fVar17 = (float)*(ushort *)(param_1 + 0x34) * 0.00390625;
      iVar13 = iVar13 * (((10 - iVar11) * iVar9 + iVar11 * iVar10) / 10 >> 5) >> 10;
      fVar20 = (float)(longlong)(iVar7 >> 10);
    }
    iVar7 = func_0x0ca00890(param_1);
    iVar8 = func_0x0ca010c8(param_1);
    func_0x0ca003e0(iVar12,(int)((float)(longlong)(int)(((float)(longlong)iVar18 + fVar2) * 0.5) +
                                (float)(longlong)iVar13 * fVar17) + iVar7,
                    (int)((float)(longlong)
                                 (int)(((float)(longlong)iVar19 + fVar1 * (float)(longlong)iVar19) *
                                      0.5) + fVar17 * fVar20) + iVar8);
    if (*(int *)(param_1 + 0x34) != 0x100) {
      func_0x0ca01088(iVar12,0);
      func_0x0ca01038(iVar12,(int)*(short *)(param_1 + 0x36));
      func_0x0ca00968(iVar12,*(undefined2 *)(param_1 + 0x34));
    }
    func_0x0ca00d70(iVar12,(uint)*(uint3 *)(param_1 + 0x3e),0);
    func_0x0ca01378(iVar12,*(undefined1 *)(param_1 + 0x41),0);
    iVar12 = func_0x0ca005e0(iVar12);
    if (iVar12 != 0) {
      iVar13 = func_0x0ca007c8();
      if (iVar13 == 2) {
        iVar13 = func_0x0ca00e08(param_1,0,0x5a);
        uStack_3e = (undefined2)*(undefined4 *)(iVar13 + 0xc);
        iStack_44 = iVar13;
        uVar5 = func_0x0ca00c88(iVar12);
        uVar6 = func_0x0ca00bd8(iVar12,uVar5,iVar13,0);
      }
      else {
        func_0x0ca00420(iVar12,&iStack_44);
        uVar6 = uStack_40;
      }
      if (uVar6 != 0) {
        in_r12 = (uint)uVar6 + *(short *)(param_1 + 0x3a) + iVar14 + in_r12;
      }
    }
    iVar16 = iVar16 + 1;
    iVar15 = iVar15 + 8;
  } while (iVar16 < (int)(uint)*(ushort *)(param_1 + 0x3c));
  return;
}


