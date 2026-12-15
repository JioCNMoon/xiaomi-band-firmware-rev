// FUN_0c872ee4 @ 0xc872ee4  (thumb)

void FUN_0c872ee4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auStack_100 [28];
  undefined1 auStack_e4 [36];
  undefined1 auStack_c0 [28];
  undefined1 *puStack_a4;
  char cStack_74;
  
  iVar1 = func_0x0c597408();
  iVar2 = func_0x0c596218(param_1);
  if (((((iVar1 != 0) && (iVar2 != 0)) && (iVar1 = func_0x0c597818(iVar1,&UNK_0c873221), iVar1 != 0)
       ) && ((iVar7 = *(int *)(iVar1 + 0x1c), iVar7 != 0 && (*(int *)(iVar7 + 4) != 0)))) &&
     (iVar3 = func_0x0c597788(), iVar3 != 0)) {
    fVar16 = *(float *)(iVar1 + 0x2c);
    iVar10 = *(int *)(iVar7 + 0x30);
    iVar9 = *(int *)(iVar7 + 0x34);
    fVar15 = (float)(longlong)*(int *)(iVar7 + 0x1c) +
             (float)(longlong)(*(int *)(iVar7 + 0x20) - *(int *)(iVar7 + 0x1c)) * fVar16 *
             0.0009765625;
    iVar1 = *(int *)(iVar7 + 0x14);
    iVar11 = *(int *)(iVar7 + 0x18);
    iVar6 = *(int *)(iVar7 + 0x2c);
    iVar8 = *(int *)(iVar7 + 0x38);
    if (((-1 < (int)((uint)(fVar15 < 0.0) << 0x1f)) &&
        (fVar12 = (float)(longlong)*(int *)(iVar7 + 0x24) +
                  (float)(longlong)(*(int *)(iVar7 + 0x28) - *(int *)(iVar7 + 0x24)) * fVar16 *
                  0.0009765625, -1 < (int)((uint)(fVar12 < 0.0) << 0x1f))) &&
       (fVar13 = (float)(longlong)*(int *)(iVar7 + 0x3c) +
                 (float)(longlong)(*(int *)(iVar7 + 0x40) - *(int *)(iVar7 + 0x3c)) * fVar16 *
                 0.0009765625, -1 < (int)((uint)(fVar13 < 0.0) << 0x1f))) {
      fVar17 = (float)(longlong)*(int *)(iVar7 + 0x44) +
               (float)(longlong)(*(int *)(iVar7 + 0x48) - *(int *)(iVar7 + 0x44)) * fVar16 *
               0.0009765625;
      if (-1 < (int)((uint)(fVar17 < 0.0) << 0x1f)) {
        iVar7 = FUN_0c8fcb68();
        if (iVar7 < 0xa8) {
          iVar7 = FUN_0c8fcb68();
          fVar18 = (float)(longlong)iVar7;
        }
        else {
          fVar18 = 168.0;
        }
        fVar14 = (float)(longlong)iVar1 + (float)(longlong)(iVar11 - iVar1) * fVar16 * 0.0009765625;
        uVar4 = func_0x0c597618(0);
        func_0x0c596648(fVar15,fVar12,(float)(longlong)(int)(fVar14 * 336.0 * 0.00390625),
                        (float)(longlong)(int)(fVar14 * 480.0 * 0.00390625),
                        (float)(longlong)(int)(fVar14 * fVar18 * 0.00390625));
        func_0x0c596958(auStack_100,iVar3,0x1c);
        func_0x0c595bc0(auStack_c0);
        puStack_a4 = auStack_100;
        fVar18 = (float)(longlong)iVar9 + (float)(longlong)(iVar8 - iVar9) * fVar16 * 0.0009765625;
        cStack_74 = (0.0 < fVar18) * (char)(int)fVar18;
        uVar5 = func_0x0c5977c8(iVar2);
        func_0x0c596618(uVar5,auStack_c0);
        func_0x0c596aa8(uVar5,1);
        func_0x0c597200(auStack_e4);
        fVar16 = ((float)(longlong)iVar6 + (float)(longlong)(iVar10 - iVar6) * fVar16 * 0.0009765625
                 ) * 0.00390625;
        fVar18 = fVar16 * 168.0;
        func_0x0c5969b0(fVar18,fVar18,auStack_e4);
        func_0x0c596b30(fVar16,fVar16,auStack_e4);
        func_0x0c5969b0(-fVar18,auStack_e4);
        func_0x0c5969b0(fVar13 - fVar15,fVar17 - fVar12,auStack_e4);
        func_0x0c596cd0(uVar5,auStack_e4);
        func_0x0c596398(uVar5,uVar4);
        func_0x0c597280(uVar5);
        func_0x0c596c58(uVar4);
        func_0x0c5967b8(uVar5);
        if (*(short *)(param_1 + 8) == 0x1b) {
          *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
        }
      }
    }
  }
  return;
}


