// FUN_0c990ffc @ 0xc990ffc  (thumb)

void FUN_0c990ffc(int param_1)

{
  float fVar1;
  float fVar2;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  float fVar10;
  int iVar11;
  float fVar12;
  undefined8 unaff_d9;
  
  while( true ) {
    iVar6 = func_0x0ca005e0(param_1);
    if (iVar6 != 0) {
      iVar7 = func_0x0ca007c8();
      if (iVar7 == 2) {
        iVar7 = func_0x0ca00e08();
        unaff_r7[5] = iVar7;
        *(short *)((int)unaff_r7 + 0x1a) = (short)*(undefined4 *)(iVar7 + 0xc);
        uVar4 = func_0x0ca00c88(iVar6);
        uVar5 = func_0x0ca00bd8(iVar6,uVar4,iVar7,0);
      }
      else {
        func_0x0ca00420(iVar6,unaff_r7 + 5);
        uVar5 = *(ushort *)(unaff_r7 + 6);
      }
      if (uVar5 != 0) {
        unaff_r11 = (uint)uVar5 + *(short *)(unaff_r8 + 0x3a) + unaff_r6 + unaff_r11;
      }
    }
    unaff_r10 = unaff_r10 + 1;
    if ((int)(uint)*(ushort *)(unaff_r8 + 0x3c) <= unaff_r10) break;
    param_1 = *(int *)(unaff_r9 + 0x4c);
    iVar11 = *(int *)(param_1 + 0x48);
    iVar7 = *(int *)(param_1 + 0x44);
    fVar10 = (float)*(ushort *)(unaff_r8 + 0x34) * (float)unaff_d9;
    fVar2 = -(float)(longlong)iVar7 * fVar10;
    fVar1 = -fVar10;
    unaff_r6 = *(int *)(unaff_r9 + 0x50);
    sVar3 = *(short *)(unaff_r8 + 0x36);
    iVar6 = unaff_r6 + unaff_r11;
    if ((sVar3 == 0) || (iVar6 == 0)) {
      fVar12 = (float)((ulonglong)unaff_d9 >> 0x20);
    }
    else {
      iVar9 = (int)(sVar3 / 10);
      *unaff_r7 = (sVar3 / 10) * -10 + (int)sVar3;
      unaff_r7[2] = iVar9;
      unaff_r7[3] = iVar9 + 1;
      iVar9 = func_0x0ca00098(iVar9);
      iVar8 = unaff_r7[3];
      unaff_r7[3] = iVar9;
      iVar9 = func_0x0ca00098((int)(short)iVar8);
      unaff_r7[1] = iVar9;
      iVar9 = func_0x0ca00098((int)(short)((short)unaff_r7[2] + 0x5a));
      iVar8 = unaff_r7[2];
      unaff_r7[2] = iVar9;
      iVar9 = func_0x0ca00098((int)(short)((short)iVar8 + 0x5b));
      iVar8 = *unaff_r7;
      fVar10 = (float)*(ushort *)(unaff_r8 + 0x34) * (float)unaff_d9;
      fVar12 = (float)(longlong)
                      (iVar6 * (((10 - iVar8) * unaff_r7[3] + iVar8 * unaff_r7[1]) / 10 >> 5) >> 10)
      ;
      iVar6 = iVar6 * (((10 - iVar8) * unaff_r7[2] + iVar8 * iVar9) / 10 >> 5) >> 10;
    }
    iVar9 = func_0x0ca00890();
    iVar8 = func_0x0ca010c8();
    func_0x0ca003e0(param_1,(int)((float)(longlong)(int)(((float)(longlong)iVar7 + fVar2) * 0.5) +
                                 (float)(longlong)iVar6 * fVar10) + iVar9,
                    (int)((float)(longlong)
                                 (int)(((float)(longlong)iVar11 + fVar1 * (float)(longlong)iVar11) *
                                      0.5) + fVar10 * fVar12) + iVar8);
    if (*(int *)(unaff_r8 + 0x34) != 0x100) {
      func_0x0ca01088(param_1,0);
      func_0x0ca01038(param_1,(int)*(short *)(unaff_r8 + 0x36));
      func_0x0ca00968(param_1,*(undefined2 *)(unaff_r8 + 0x34));
    }
    func_0x0ca00d70(param_1,(uint)*(uint3 *)(unaff_r8 + 0x3e),0);
    func_0x0ca01378(param_1,*(undefined1 *)(unaff_r8 + 0x41),0);
    unaff_r9 = unaff_r9 + 8;
  }
  return;
}


