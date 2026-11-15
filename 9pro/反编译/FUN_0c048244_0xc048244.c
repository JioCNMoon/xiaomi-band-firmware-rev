//  @ 0xc048244  (thumb)

code * FUN_0c048244(int *param_1)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  
  piVar4 = (int *)param_1[5];
  piVar5 = *(int **)(param_1[4] + 0x1c);
  piVar6 = piVar5 + 0x13;
  iVar7 = *piVar5;
  func_0x0c069e40(piVar6);
  pcVar3 = *(code **)(*(int *)(iVar7 + 0xc) + 4);
  if ((pcVar3 == (code *)0x0) || (pcVar3 = (code *)(*pcVar3)(iVar7,param_1), -1 < (int)pcVar3)) {
    if ((*param_1 << 0x1f < 0) &&
       ((iVar1 = piVar5[5], piVar5[5] = iVar1 + -1, iVar1 + -1 == 0 &&
        (pcVar2 = *(code **)(*(int *)(iVar7 + 0xc) + 8), pcVar2 != (code *)0x0)))) {
      (*pcVar2)(iVar7,param_1);
    }
    iVar7 = *param_1 << 0x1e;
    bVar8 = iVar7 < 0;
    if (bVar8) {
      iVar7 = piVar5[6] + -1;
    }
    if (bVar8) {
      piVar5[6] = iVar7;
    }
    iVar7 = *piVar4;
    *(int *)piVar4[1] = iVar7;
    *(int *)(iVar7 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
    app_interconnection_write(param_1,piVar5,piVar4,0xffffffff);
    FUN_0c043398(param_1,piVar5,piVar4,0xffffffff);
    FUN_0c03bfe0(piVar4 + 4);
    func_0x0c45b670(piVar5);
    func_0x0c069ed4(piVar6);
    func_0x0c0707a4(piVar4);
  }
  else {
    func_0x0c069ed4(piVar6);
  }
  return pcVar3;
}


