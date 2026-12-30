// FUN_0c21be28 @ 0xc21be28  (thumb)

int FUN_0c21be28(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_r4;
  undefined4 uVar5;
  undefined4 uStack_14;
  
  if (param_1 < 0) {
    FUN_0c124180(0x2cb3dcc4,0x22d,0);
    do {
      FUN_0c124180(0x2cb3dcc4,0x27f,0);
LAB_0c21bee6:
      piVar3 = (int *)FUN_0c1245bc();
      iVar4 = *piVar3;
      if (iVar4 == 0) {
        return unaff_r4;
      }
LAB_0c21beac:
      iVar4 = -iVar4;
    } while (unaff_r4 < 3);
    puVar1 = (undefined4 *)FUN_0c1245bc();
    uVar5 = *puVar1;
    iVar2 = FUN_0c0f9e48(unaff_r4);
    if (iVar2 == -1) {
      FUN_0c1245bc();
      puVar1 = (undefined4 *)FUN_0c1245bc();
      *puVar1 = uVar5;
    }
  }
  else {
    do {
      unaff_r4 = FUN_0c128be0(param_1,0);
      if (unaff_r4 != -1) goto LAB_0c21be5a;
      piVar3 = (int *)FUN_0c1245bc();
    } while (*piVar3 == 4);
    piVar3 = (int *)FUN_0c1245bc();
    iVar4 = -*piVar3;
  }
  return iVar4;
  while (piVar3 = (int *)FUN_0c1245bc(), *piVar3 == 4) {
LAB_0c21be5a:
    iVar4 = FUN_0c10efdc(unaff_r4,8,1);
    if (iVar4 != -1) {
      if (iVar4 == 0) goto LAB_0c21be6a;
      break;
    }
  }
  piVar3 = (int *)FUN_0c1245bc();
  iVar4 = *piVar3;
  if (iVar4 != 0) goto LAB_0c21beac;
LAB_0c21be6a:
  uStack_14 = 1;
  while (iVar4 = FUN_0c1101a4(unaff_r4,0x30a,&uStack_14), iVar4 == -1) {
    piVar3 = (int *)FUN_0c1245bc();
    if (*piVar3 != 4) goto LAB_0c21bee6;
  }
  if (iVar4 != 0) goto LAB_0c21bee6;
  return unaff_r4;
}


