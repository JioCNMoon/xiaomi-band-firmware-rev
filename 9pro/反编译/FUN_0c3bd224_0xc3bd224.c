//  @ 0xc3bd224  (thumb)

void FUN_0c3bd224(int param_1,undefined4 param_2)

{
  code *pcVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  if (param_1 == 0) {
    sVar4 = func_0x0c1c08d0(param_2);
    func_0x0c1c08d0(0);
    func_0x0c1c0ed0(0,(int)sVar4);
    func_0x0c434ef0(0);
    func_0x0c1c96b0(0,0);
    func_0x0c1baf34(0,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc3bd2fc);
    (*pcVar1)();
  }
  sVar4 = func_0x0c1c08d0(param_2);
  iVar10 = (int)sVar4;
  sVar4 = func_0x0c1c08d0(param_1);
  iVar12 = *(int *)(param_1 + 4);
  iVar11 = (int)sVar4;
  func_0x0c1c0ed0(param_1,iVar10);
  sVar4 = *(short *)(param_1 + 0x16);
  sVar2 = *(short *)(param_1 + 0x1a);
  sVar5 = func_0x0c434ef0(iVar12);
  sVar9 = *(short *)(param_1 + 0x14);
  sVar3 = *(short *)(param_1 + 0x18);
  sVar6 = func_0x0c1c96b0(iVar12,0);
  iVar7 = func_0x0c1baf34(iVar12,0);
  iVar8 = *(int *)(iVar12 + 8);
  if (*(char *)(iVar12 + 0x5a) != '\0') {
    sVar9 = *(short *)(iVar8 + 0x12);
    sVar5 = ((sVar2 + 1) - sVar4) + sVar5;
    if (iVar11 < iVar10) {
      sVar5 = sVar5 + sVar9;
    }
    else {
      sVar9 = sVar9 - sVar5;
    }
    if (iVar11 < iVar10) {
      *(short *)(iVar8 + 0x12) = sVar5;
    }
    if (iVar11 < iVar10) {
      return;
    }
    *(short *)(iVar8 + 0x12) = sVar9;
    return;
  }
  sVar6 = ((sVar3 + 1) - sVar9) + sVar6;
  if (iVar7 == 1) {
    if (iVar10 <= iVar11) {
LAB_0c3bd2aa:
      *(short *)(iVar8 + 0x10) = sVar6 + *(short *)(iVar8 + 0x10);
      return;
    }
  }
  else if (iVar11 < iVar10) goto LAB_0c3bd2aa;
  *(short *)(iVar8 + 0x10) = *(short *)(iVar8 + 0x10) - sVar6;
  return;
}


