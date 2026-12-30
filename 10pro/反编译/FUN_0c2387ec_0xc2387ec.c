// FUN_0c2387ec @ 0xc2387ec  (thumb)

int FUN_0c2387ec(int *param_1,int param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_120 [256];
  
  piVar5 = (int *)param_1[2];
  if ((*(byte *)(param_1 + 5) & 1) != 0) {
    *param_4 = 1;
    return 0;
  }
  *param_4 = *(byte *)(param_1 + 5) & 1;
  if (piVar5[0x25] != -1) {
    return 7;
  }
  iVar1 = FUN_0c2384c0();
  if (iVar1 != 0) {
    if (param_2 == 0) {
      return iVar1;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
      if (0 < *(int *)(*param_1 + 8)) {
        FUN_0c23f8c4(param_2,param_1,0x2cb41020,iVar1);
        return iVar1;
      }
      return iVar1;
    }
    return iVar1;
  }
  if (*piVar5 == 5) {
    piVar4 = (int *)param_1[2];
    iVar1 = FUN_0c13d228(piVar4[0x25],piVar4 + 5,piVar4[4]);
    if (iVar1 == -1) {
      piVar2 = (int *)FUN_0c1245bc();
      iVar1 = *piVar2;
      if ((iVar1 != 0xb) && (iVar1 != 0x73)) {
        if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
          uVar3 = FUN_0c2613d4(iVar1,auStack_120,0x100);
          FUN_0c23f820(param_2,0x2cb41044,piVar4 + 0x2e,uVar3);
        }
        *(int *)(param_2 + 0x8ac) = iVar1;
        return 7;
      }
      if (param_2 == 0) goto LAB_0c238850;
    }
    else {
      FUN_0c238394(param_1[2],param_2);
      if (param_2 == 0) {
        FUN_0c259708(piVar4[0x25],1);
        goto LAB_0c238850;
      }
      if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
        uVar3 = 0x2cb4101c;
        if (*piVar4 == 5) {
          uVar3 = 0x2cb41014;
        }
        FUN_0c23f8c4(param_2,param_1,0x2cb41068,uVar3,piVar4[0x25],piVar4 + 0x3b,piVar4[0x47],
                     piVar4 + 0x2e,piVar4[0x3a]);
        FUN_0c259708(piVar4[0x25],1);
      }
      else {
        FUN_0c259708(piVar4[0x25],1);
      }
    }
    if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
      FUN_0c23f8c4(param_2,param_1,0x2cb41094,piVar5[0x25],piVar5 + 0x3b,piVar5[0x47]);
    }
  }
  else if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
          (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cb410c0,piVar5[0x25]);
  }
LAB_0c238850:
  *param_4 = 1;
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
  return 0;
}


