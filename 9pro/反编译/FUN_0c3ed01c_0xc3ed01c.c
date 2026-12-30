// FUN_0c3ed01c @ 0xc3ed01c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c3ed01c(char *param_1,int param_2,int param_3,undefined4 param_4)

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
      goto LAB_0c3ed062;
    }
    if (fVar2 < 3.2 == NAN(fVar2)) goto LAB_0c3ed070;
LAB_0c3ed0ba:
    iVar3 = (int)(fVar2 * 4000.0);
    uVar1 = 0x50;
  }
  else {
LAB_0c3ed062:
    if (fVar2 < 3.2 == NAN(fVar2)) {
LAB_0c3ed070:
      iVar3 = (int)(fVar2 * 7000.0);
      uVar1 = 0x6e;
    }
    else {
      if (fVar2 < 2.5 == NAN(fVar2)) goto LAB_0c3ed0ba;
      if (fVar2 < 2.0 == NAN(fVar2)) {
        fVar4 = 1000.0;
      }
      else {
        if (fVar2 < 1.8 != NAN(fVar2)) goto LAB_0c3ed08a;
        fVar4 = 600.0;
      }
      iVar3 = (int)(fVar2 * fVar4);
      uVar1 = 0x14;
    }
  }
  iVar3 = FUN_0c3ecf6c(param_1 + 4,param_4,uVar1,iVar3);
  fVar2 = extraout_s12;
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_0c3ed08a:
  if ((*param_1 != '\0') && (fVar2 == 1.3 || fVar2 < 1.3 != NAN(fVar2))) {
    return 0;
  }
  iVar3 = tRNS(param_1);
  return (uint)(iVar3 == 0) << 2;
}


