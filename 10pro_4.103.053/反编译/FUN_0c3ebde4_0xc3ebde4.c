// FUN_0c3ebde4 @ 0xc3ebde4  (thumb)

float FUN_0c3ebde4(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  float fVar10;
  
  iVar7 = *(int *)(param_1 + 0x1c);
  if (iVar7 == 0) {
    FUN_0c45f594(1,0x2cc1b974,0x2cc1b934);
  }
  uVar1 = func_0x0c596828(*(undefined4 *)(param_1 + 0x38),0,*(undefined4 *)(param_1 + 0x34),0,0x400)
  ;
  uVar8 = (uint)*(ushort *)(iVar7 + 0x14);
  uVar3 = uVar8;
  if (0x3ff < uVar8) {
    if (uVar1 < 0x400) {
      uVar8 = 0;
      uVar3 = uVar8;
    }
    else if (uVar8 != 0x400) goto LAB_0c3ebea0;
  }
  do {
    uVar2 = func_0x0c596f38(uVar8,0x155,0x100,0x2ab,0x100);
    uVar6 = uVar8;
    if (uVar1 == uVar2) goto LAB_0c3ebe52;
    if (uVar1 < uVar2) {
      if (uVar8 != uVar3) {
        uVar3 = func_0x0c596f38(uVar8 - 2,0x155,0x100,0x2ab,0x100);
        bVar9 = uVar1 < uVar3;
        if (uVar1 == uVar3) {
          uVar8 = uVar8 - 2 & 0xffff;
          uVar6 = uVar8;
        }
        else {
          uVar3 = uVar8;
          if (bVar9) {
            uVar3 = uVar8 - 3;
          }
          uVar4 = (ushort)uVar3;
          if (bVar9) {
            uVar8 = uVar8 - 3;
          }
          uVar5 = (ushort)uVar8;
          if (!bVar9) {
            uVar4 = uVar4 - 1;
            uVar5 = uVar5 - 1;
          }
          uVar8 = (uint)uVar4;
          uVar6 = (uint)uVar5;
        }
      }
      goto LAB_0c3ebe52;
    }
    uVar8 = uVar8 + 5 & 0xffff;
  } while (uVar8 < 0x401);
LAB_0c3ebea0:
  uVar8 = 0x400;
  uVar6 = uVar8;
LAB_0c3ebe52:
  *(short *)(iVar7 + 0x14) = (short)uVar8;
  iVar7 = func_0x0c596f38(uVar6,0x155,0x66,0x2ab,0x400);
  fVar10 = (float)func_0x0c597420((*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x28)) *
                                  (float)(longlong)iVar7,10);
  return fVar10 + *(float *)(param_1 + 0x28);
}


