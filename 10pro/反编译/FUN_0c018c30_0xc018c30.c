// FUN_0c018c30 @ 0xc018c30  (FUN_0c3a2658)

int FUN_0c018c30(char *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  float fVar2;
  float extraout_s12;
  int iVar3;
  float fVar4;
  
  fVar2 = (float)(longlong)(param_2 * 0x19) / (float)(longlong)param_3;
  if ((*(int *)(param_1 + 0x60) < 2) && (2 < *(int *)(param_1 + 0x68))) {
    if (fVar2 == 2.5 || fVar2 < 2.5 != NAN(fVar2)) {
      if (999 < *(int *)(param_1 + 0x78)) {
        return 0;
      }
LAB_0c018cc4:
      if (fVar2 < 2.5 != NAN(fVar2)) {
        if (fVar2 < 2.0 == NAN(fVar2)) {
          fVar4 = 1000.0;
        }
        else {
          if (fVar2 < 1.8 != NAN(fVar2)) goto LAB_0c018ca2;
          fVar4 = 600.0;
        }
        iVar3 = (int)(fVar2 * fVar4);
        uVar1 = 0x14;
        goto LAB_0c018c9a;
      }
    }
    else if (fVar2 < 3.2 == NAN(fVar2)) goto LAB_0c018c88;
    iVar3 = (int)(fVar2 * 4000.0);
    uVar1 = 0x50;
  }
  else {
    if (fVar2 < 3.2 != NAN(fVar2)) goto LAB_0c018cc4;
LAB_0c018c88:
    iVar3 = (int)(fVar2 * 7000.0);
    uVar1 = 0x6e;
  }
LAB_0c018c9a:
  iVar3 = _opera_flush(param_1 + 4,param_4,uVar1,iVar3);
  fVar2 = extraout_s12;
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_0c018ca2:
  if ((*param_1 != '\0') && (fVar2 == 1.3 || fVar2 < 1.3 != NAN(fVar2))) {
    return 0;
  }
  iVar3 = func_0x0c016ff8(param_1);
  return (uint)(iVar3 == 0) << 2;
}


