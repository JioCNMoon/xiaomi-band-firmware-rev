// FUN_0c481838 @ 0xc481838  (thumb)

void FUN_0c481838(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  
  iVar8 = *(int *)(param_1 + 0x10);
  while( true ) {
    if (iVar8 == 0) {
      FUN_0c1d97ec(2,0x2c68409c,0xe4,0x2c79ee16,0x2c79dd21,param_2,(int)*(short *)(param_2 + 8));
      return;
    }
    if (param_2 == iVar8) break;
    iVar8 = *(int *)(*(int *)(param_1 + 0xc) + iVar8 + 4);
  }
  piVar5 = *(int **)(iVar8 + 0x1c);
  iVar4 = piVar5[0xb];
  piVar5[0xb] = iVar4 + -1;
  if (iVar4 + -1 < 1) {
    iVar7 = piVar5[1];
    iVar4 = FUN_0c06683a(iVar7,0x2c684b21);
    if (iVar7 == iVar4) {
      if ((*(int *)(param_1 + 0x228) != 0) && (*piVar5 != 0)) {
        FUN_0c1d8498(*(undefined4 *)(*piVar5 + 0x10));
      }
    }
    else {
      iVar7 = *(int *)(param_1 + 0x22c);
      iVar4 = *piVar5;
      uVar2 = FUN_0c1d7f7a(iVar7);
      if (*(uint *)(iVar7 + 0xc) <= uVar2) {
        if (iVar7 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc4819e2);
          (*pcVar1)();
        }
        iVar9 = *(int *)(iVar7 + 8);
        piVar6 = *(int **)(*(int *)(iVar9 + 0x28) + 0x10);
        if (*piVar6 != 0x5f5f4654) {
          FUN_0c1d97ec(3,0x2c67cd4f,0x97,0x2c79ee01,0x2c681973,*piVar6);
          FUN_0c1d97ec(3,0x2c67cd4f,0x97,0x2c79ee01,0x2c67dd5c,0x2c6af372,0x2c68198a);
          FUN_0c064b8a(0x2c67cd4f,0x97,0);
        }
        piVar10 = (int *)piVar6[0xb];
        iVar3 = piVar10[1];
        piVar10[1] = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          FUN_0c476e8c(piVar10[4]);
          FUN_0c1d7ece(*piVar10 + 4,piVar10);
          FUN_0c1d8c92(piVar10[7],piVar6);
          FUN_0c1d8c92(piVar10[5],piVar6);
          FUN_0c1d8498(piVar10);
        }
        FUN_0c1cb0b8(piVar6[10],piVar6[0xc]);
        FUN_0c066740(piVar6,0x34);
        FUN_0c1d8498(piVar6);
        FUN_0c1d7ece(iVar7,iVar9);
        FUN_0c1d8498(iVar9);
      }
      piVar6 = (int *)FUN_0c1d7e00(iVar7);
      FUN_0c066740(piVar6,0x2c);
      FUN_0c0675c0(piVar6 + 2,piVar5[1],0x20);
      *(undefined1 *)((int)piVar6 + 0x27) = 0;
      piVar6[10] = iVar4;
      iVar4 = piVar5[2];
      *piVar6 = piVar5[1];
      piVar6[1] = iVar4;
      *piVar6 = (int)(piVar6 + 2);
    }
    *piVar5 = 0;
    FUN_0c1d7ece(param_1,piVar5);
    FUN_0c1d8498(piVar5);
  }
  FUN_0c1d7ece(param_1 + 0xc,iVar8);
  FUN_0c1d8498(iVar8);
  return;
}


