// FUN_0c9e2844 @ 0xc9e2844  (thumb)

void FUN_0c9e2844(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = 0x200ed800;
  pcVar3 = pcRam200ed8b4;
  if ((*pcRam200ed8b4 != '\x01') &&
     (iVar4 = 0x200ed560, pcVar3 = pcRam200ed614, *pcRam200ed614 != '\x01')) {
LAB_0c9e28ea:
                    /* WARNING: Does not return */
    UNRECOVERED_JUMPTABLE = (code *)software_udf(0xff,0xc9e28f0);
    (*UNRECOVERED_JUMPTABLE)();
  }
  if (param_2 != 0) {
    FUN_0ca4ef40(2,0,0x2ccf5b0c,param_2,param_4);
  }
  pcVar3[0x3c] = '\0';
  uVar5 = FUN_0ca61c6c();
  *(undefined8 *)(pcVar3 + 0x40) = uVar5;
  piVar1 = (int *)(pcVar3 + 0x48);
  pcVar3[0x3d] = '\x01';
  if (1 < *piVar1) goto LAB_0c9e2880;
  iVar2 = *piVar1;
  if (*(int *)(pcVar3 + 0x4c) << 0x1d < 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0c9e28ea;
  }
  if (-1 < iVar2) {
    if (iVar2 == 0x7fffffff) goto LAB_0c9e2880;
    ExclusiveAccess(piVar1);
    if (*piVar1 == iVar2) {
      *piVar1 = iVar2 + 1;
      goto LAB_0c9e2880;
    }
  }
  FUN_0ca67ffc();
LAB_0c9e2880:
  iVar2 = FUN_0c9f3714(pcVar3 + 0x60);
  if (0 < iVar2) {
    FUN_0c9f2ce4(pcVar3 + 0x60);
  }
  FUN_0c9fa02c(iVar4);
  if (*(short *)(iVar4 + 0x60) == *(short *)(iVar4 + 0x62)) {
    return;
  }
  iVar2 = *(int *)(iVar4 + 0x68);
  if (*(short *)(iVar4 + 0x62) < *(short *)(iVar4 + 0x60)) {
    *(int *)(iVar4 + 0x90) = (int)*(short *)(iVar4 + 0x60) - (int)*(short *)(iVar4 + 0x62);
    *(int *)(iVar4 + 0x88) = *(short *)(iVar4 + 0x62) + iVar2;
    *(undefined4 *)(iVar4 + 0x8c) = 0;
    *(undefined4 *)(iVar4 + 0x94) = 0;
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar4 + 0xb0) + 0x20);
  }
  else {
    *(int *)(iVar4 + 0x8c) = iVar2;
    *(int *)(iVar4 + 0x90) = (int)*(short *)(iVar4 + 100) - (int)*(short *)(iVar4 + 0x62);
    *(int *)(iVar4 + 0x88) = *(short *)(iVar4 + 0x62) + iVar2;
    *(int *)(iVar4 + 0x94) = (int)*(short *)(iVar4 + 0x60);
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar4 + 0xb0) + 0x20);
  }
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9f9fec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


