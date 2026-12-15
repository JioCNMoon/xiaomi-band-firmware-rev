// FUN_0c9f5b70 @ 0xc9f5b70  (thumb)

uint FUN_0c9f5b70(undefined4 param_1,int *param_2,int param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uStack_40;
  uint uStack_38;
  uint uStack_30;
  uint auStack_2c [2];
  
  if (param_4 == 0xffffffff) {
    uStack_30 = 0xffffffff;
  }
  else {
    uStack_30 = *(uint *)(param_3 + 0x30);
  }
  piVar9 = param_2 + 0x16;
  uStack_40 = param_2[5];
  iVar7 = *param_2;
  FUN_0ca42594(piVar9);
  if (*(uint *)(param_3 + 0x34) == param_4) {
    FUN_0ca42720(piVar9);
    return 0;
  }
  uStack_38 = 0;
  piVar6 = param_2 + 0x1b;
LAB_0c9f5bb0:
  do {
    uVar5 = param_4;
    auStack_2c[0] = param_4;
    for (piVar4 = (int *)param_2[0x1b]; piVar4 != piVar6; piVar4 = (int *)*piVar4) {
      if (((int *)param_3 != piVar4) && (uVar2 = piVar4[0xd], uVar2 != 0xffffffff)) {
        if (uVar2 < uVar5) {
          auStack_2c[0] = uVar2;
          uVar5 = uVar2;
        }
        if ((uint)piVar4[0xc] < uStack_30) {
          uStack_30 = piVar4[0xc];
        }
      }
    }
    iVar3 = *(int *)(iVar7 + 8);
    if (*(int *)(iVar3 + 0xc) == 0) {
      uVar2 = param_2[5];
      goto joined_r0x0c9f5cc8;
    }
    if ((uVar5 != 0xffffffff) && (param_2[0x1d] != uVar5)) {
      uStack_40 = param_2[5];
      FUN_0ca42720(piVar9);
      uStack_38 = (**(code **)(*(int *)(iVar7 + 8) + 0xc))(iVar7,param_1,auStack_2c);
      if ((int)uStack_38 < 0) {
        return uStack_38;
      }
      FUN_0ca42594(piVar9);
      param_2[0x1d] = uVar5;
      if (param_2[5] != uStack_40) goto LAB_0c9f5bb0;
      iVar3 = *(int *)(iVar7 + 8);
    }
    if (uStack_30 == 0xffffffff) {
      uStack_30 = 0;
    }
    uVar5 = auStack_2c[0];
    if (*(int *)(iVar3 + 0x10) == 0) {
      uVar2 = param_2[5];
      goto joined_r0x0c9f5cc8;
    }
    uVar8 = param_2[4];
    if (uVar8 == uStack_30) {
      uVar2 = param_2[5];
      if (uVar2 == auStack_2c[0]) {
        if (uVar2 == 0xffffffff) {
          param_2[0x1d] = -1;
        }
        goto LAB_0c9f5cac;
      }
      if (uStack_30 == 0) {
        if (auStack_2c[0] != 0xffffffff) goto LAB_0c9f5cce;
        goto LAB_0c9f5ca0;
      }
    }
    FUN_0ca42720(piVar9);
    uStack_38 = (**(code **)(*(int *)(iVar7 + 8) + 0x10))(iVar7,param_1,&uStack_30);
    FUN_0ca42594(piVar9);
  } while (uVar8 != param_2[4]);
  uVar8 = uStack_38;
  if (-1 < (int)uStack_38) {
    uVar8 = uStack_30;
  }
  uVar2 = param_2[5];
  uVar5 = auStack_2c[0];
  if (-1 < (int)uStack_38) {
    param_2[4] = uVar8;
  }
joined_r0x0c9f5cc8:
  if (uVar5 == 0xffffffff) {
LAB_0c9f5ca0:
    param_2[0x1d] = -1;
    uVar5 = 0xffffffff;
    if (uVar2 == 0xffffffff) goto LAB_0c9f5cac;
  }
  else if (uVar5 == uVar2) goto LAB_0c9f5cac;
LAB_0c9f5cce:
  if (uStack_40 != uVar5) {
    param_2[5] = uVar5;
    piVar4 = (int *)param_2[0x1b];
    if (piVar4 != piVar6) {
      do {
        bVar1 = *(byte *)(piVar4 + 3);
        while ((int)((uint)bVar1 << 0x1f) < 0) {
          *(undefined1 *)((int)piVar4 + 0xd) = 1;
          FUN_0ca28594(piVar4 + 2,1,2);
          piVar4 = (int *)*piVar4;
          if (piVar6 == piVar4) goto LAB_0c9f5cac;
          bVar1 = *(byte *)(piVar4 + 3);
        }
        piVar4 = (int *)*piVar4;
        if (piVar6 == piVar4) {
          *(uint *)(param_3 + 0x34) = param_4;
          FUN_0ca42720(piVar9);
          return uStack_38;
        }
      } while( true );
    }
  }
LAB_0c9f5cac:
  *(uint *)(param_3 + 0x34) = param_4;
  FUN_0ca42720(piVar9);
  return uStack_38;
}


