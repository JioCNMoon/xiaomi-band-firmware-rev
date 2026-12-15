// FUN_0c3b6f0c @ 0xc3b6f0c  (thumb)

undefined4 * FUN_0c3b6f0c(undefined4 *param_1,int param_2,int *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  *param_1 = 0x2cda4a14;
  param_1[1] = 0x2cda4a30;
  param_1[2] = param_2;
  param_1[6] = 0;
  if (param_2 == 0) {
    FUN_0c3b6c74(3,0x2cc0a8e4,0x2cc101b8,0x39,0x2cc1026c,0x2cc101e0,0x2cd054b0,0x2cc101c8);
    param_2 = param_1[2];
  }
  uVar10 = FUN_0c3a00f0(*(undefined4 *)(param_2 + 0x14));
  uVar2 = (undefined4)uVar10;
  if (*param_3 == 0) {
    iVar8 = param_3[2];
    iVar9 = param_3[3];
    iVar7 = param_3[4];
    iVar5 = param_3[5];
    if (iVar7 == 0) {
      uVar11 = FUN_0c270130(uVar2,iVar8,iVar9,0xc3b6bfd,0,0);
    }
    else if (iVar5 == 0) {
      uVar11 = FUN_0c270130(uVar2,iVar8,iVar9,0xc3b6be1,iVar7,0);
    }
    else {
      piVar3 = (int *)FUN_0c9c1e5c(8);
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar7;
        piVar3[1] = iVar5;
      }
      uVar11 = FUN_0c270130(uVar2,iVar8,iVar9,0xc3b6c19,piVar3,0);
    }
  }
  else if (*param_3 == 1) {
    uVar11 = FUN_0c270294(uVar2,param_3[2],param_3[3]);
  }
  else {
    piVar3 = param_3 + 2;
    piVar6 = (int *)*piVar3;
    uVar1 = *(undefined8 *)piVar3;
    uVar11 = *(undefined8 *)piVar3;
    if (0xfffffff4 < (uint)param_3[3]) {
      FUN_0c271450(uVar2,(int)((ulonglong)uVar10 >> 0x20),piVar6,param_3[3]);
      *piVar6 = *piVar6 + 1;
      uVar11 = uVar1;
    }
  }
  *(undefined8 *)(param_1 + 4) = uVar11;
  iVar5 = param_1[2];
  puVar4 = (undefined4 *)FUN_0c9c1e5c(0xc);
  puVar4[2] = param_1 + 1;
  *(undefined4 **)(*(int *)(iVar5 + 0x98) + 4) = puVar4;
  *puVar4 = *(undefined4 *)(iVar5 + 0x98);
  *(int *)(iVar5 + 0x98) = (int)puVar4;
  puVar4[1] = (int *)(iVar5 + 0x98);
  *(int *)(iVar5 + 0xa0) = *(int *)(iVar5 + 0xa0) + 1;
  param_1[6] = puVar4;
  return param_1;
}


