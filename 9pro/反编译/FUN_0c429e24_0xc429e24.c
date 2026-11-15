//  @ 0xc429e24  (thumb)

void FUN_0c429e24(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  
  iVar10 = *(int *)(param_1 + 0x28);
  if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1d) < 0) {
    iVar3 = *(int *)(param_1 + 0x68);
  }
  else {
    iVar3 = *(int *)(param_2 + 0x1c);
  }
  if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1c) < 0) {
    iVar4 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68);
  }
  else {
    iVar4 = *(int *)(param_2 + 0x20);
  }
  if (param_3 == 0x7fffffff) {
    param_3 = iVar3;
  }
  sVar6 = *(short *)(param_2 + 0x28);
  sVar1 = *(short *)(param_2 + 0x24);
  iVar9 = param_3 - iVar3;
  sVar5 = sVar6;
  if ((int)sVar6 != (int)sVar1) {
    if (iVar4 == 0) {
      sVar5 = 0;
    }
    else {
      sVar5 = (short)((iVar9 * ((int)sVar6 - (int)sVar1)) / iVar4) + sVar1;
    }
  }
  sVar7 = *(short *)(param_2 + 0x2a);
  sVar2 = *(short *)(param_2 + 0x26);
  sVar8 = sVar7;
  if ((int)sVar7 == (int)sVar2) {
LAB_0c429e78:
    if (0 < iVar4) {
      if ((iVar9 <= iVar4) && (sVar7 = sVar8, sVar6 = sVar5, param_3 < iVar3)) {
        sVar7 = sVar2;
        sVar6 = sVar1;
      }
      goto LAB_0c429eb6;
    }
  }
  else {
    if (iVar4 != 0) {
      sVar8 = (short)((iVar9 * ((int)sVar7 - (int)sVar2)) / iVar4) + sVar2;
      goto LAB_0c429e78;
    }
    sVar8 = 0;
  }
  if ((iVar4 <= iVar9) && (sVar7 = sVar8, sVar6 = sVar5, iVar3 < param_3)) {
    sVar7 = sVar2;
    sVar6 = sVar1;
  }
LAB_0c429eb6:
  *(short *)(iVar10 + 0x5e) = sVar6;
  *(short *)(iVar10 + 0x60) = sVar7;
  func_0x0c1bb38a(iVar10);
  if (param_4 != 0) {
    func_0x0c1baf42(*(undefined4 *)(param_1 + 0x50),
                    (int)(short)(sVar6 + (*(short *)(param_2 + 0x30) -
                                         (ushort)((uint)(*(int *)(param_1 + 0x54) << 0xb) >> 0x16)))
                    ,(int)(short)(sVar7 + (*(short *)(param_2 + 0x32) -
                                          (*(ushort *)(param_1 + 0x56) >> 6))));
  }
  return;
}


