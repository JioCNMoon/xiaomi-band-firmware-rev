// FUN_0c0e9250 @ 0xc0e9250  (thumb)

code * FUN_0c0e9250(undefined4 param_1,int *param_2,int *param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  code *pcVar8;
  int *piVar9;
  uint uVar10;
  code *unaff_r10;
  int iVar11;
  uint uStack_30;
  code *apcStack_2c [2];
  
  if (param_4 == 0xffffffff) {
    unaff_r10 = (code *)0xffffffff;
  }
  if (param_4 != 0xffffffff) {
    unaff_r10 = (code *)param_3[0xb];
  }
  iVar11 = *param_2;
  if (param_3[0xc] == param_4) {
    return (code *)0x0;
  }
  piVar6 = (int *)param_2[0x1c];
  piVar9 = param_2 + 0x1b;
  uStack_30 = param_4;
  apcStack_2c[0] = unaff_r10;
  if (piVar6 != piVar9) {
    bVar1 = false;
    bVar2 = false;
    pcVar7 = unaff_r10;
    uVar10 = param_4;
    do {
      uStack_30 = uVar10;
      if ((piVar6 != param_3) && (uVar4 = piVar6[0xc], uVar4 != 0xffffffff)) {
        if (uVar4 < uVar10) {
          uStack_30 = uVar4;
        }
        if (uVar4 < uVar10) {
          bVar2 = true;
        }
        if ((code *)piVar6[0xb] < pcVar7) {
          bVar1 = true;
          pcVar7 = (code *)piVar6[0xb];
        }
      }
      piVar6 = (int *)piVar6[1];
      uVar10 = uStack_30;
    } while (piVar9 != piVar6);
    if (bVar1) {
      apcStack_2c[0] = pcVar7;
    }
    if (!bVar2) {
      iVar5 = *(int *)(iVar11 + 0xc);
      pcVar7 = *(code **)(iVar5 + 0xc);
      uVar10 = param_4;
      goto joined_r0x0c0e92d2;
    }
  }
  iVar5 = *(int *)(iVar11 + 0xc);
  pcVar7 = *(code **)(iVar5 + 0xc);
  uVar10 = uStack_30;
joined_r0x0c0e92d2:
  uStack_30 = uVar10;
  if (pcVar7 != (code *)0x0) {
    if ((uVar10 == 0xffffffff) || (param_2[5] == uVar10)) {
      pcVar7 = (code *)0x0;
    }
    else {
      pcVar7 = (code *)(*pcVar7)(iVar11,param_1,&uStack_30);
      if ((int)pcVar7 < 0) {
        return pcVar7;
      }
      if (uVar10 < uStack_30) {
        return (code *)0xffffffea;
      }
      iVar5 = *(int *)(iVar11 + 0xc);
    }
    pcVar3 = apcStack_2c[0];
    if (apcStack_2c[0] == (code *)0xffffffff) {
      pcVar3 = (code *)0x0;
    }
    pcVar8 = *(code **)(iVar5 + 0x10);
    if (apcStack_2c[0] == (code *)0xffffffff) {
      apcStack_2c[0] = pcVar3;
    }
    if ((pcVar8 != (code *)0x0) &&
       (((code *)param_2[4] != pcVar3 || ((param_2[5] != uStack_30 && (pcVar3 != (code *)0x0)))))) {
      pcVar7 = (code *)(*pcVar8)(iVar11,param_1,apcStack_2c);
      if (-1 < (int)pcVar7) {
        pcVar8 = apcStack_2c[0];
      }
      if (-1 < (int)pcVar7) {
        param_2[4] = (int)pcVar8;
      }
    }
  }
  param_2[5] = uStack_30;
  param_3[0xc] = param_4;
  piVar6 = (int *)param_2[0x1c];
  do {
    if (piVar6 == piVar9) {
      return pcVar7;
    }
    while (-1 < (int)((uint)*(byte *)(piVar6 + 3) << 0x1f)) {
      piVar6 = (int *)piVar6[1];
      if (piVar6 == piVar9) {
        return pcVar7;
      }
    }
    *(undefined1 *)((int)piVar6 + 0xd) = 1;
    FUN_0c110b44(piVar6 + 2,1,2);
    piVar6 = (int *)piVar6[1];
  } while( true );
}


