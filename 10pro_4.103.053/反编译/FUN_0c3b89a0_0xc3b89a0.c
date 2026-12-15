// FUN_0c3b89a0 @ 0xc3b89a0  (thumb)

ushort * FUN_0c3b89a0(ushort *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined1 *puStack_24;
  
  uVar6 = param_4 - param_3;
  if (0xffffffef < uVar6) {
    puVar3 = (ushort *)FUN_0ca47fd4();
    piVar7 = *(int **)(puVar3 + 0x14);
    puVar3[0] = 0x4b88;
    puVar3[1] = 0x2cda;
    if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
      if (*(code **)(*piVar7 + 8) == (code *)0xc3b83c1) {
        if ((int *)piVar7[3] != (int *)0x0) {
          (**(code **)(*(int *)piVar7[3] + 4))();
        }
      }
      else {
        (**(code **)(*piVar7 + 8))(piVar7);
      }
      FUN_0c9c1c5c(piVar7);
    }
    FUN_0c9b60ec(puVar3 + 4);
    puVar3[0] = 0x4a4c;
    puVar3[1] = 0x2cda;
    if (*(int **)(puVar3 + 2) != (int *)0x0) {
      (**(code **)(**(int **)(puVar3 + 2) + 4))();
    }
    return puVar3;
  }
  if (uVar6 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar6 * '\x02');
    puVar4 = (undefined1 *)((int)&uStack_2c + 1);
  }
  else {
    uVar8 = uVar6 + 0x10 & 0xfffffff0;
    puVar4 = (undefined1 *)FUN_0c9c1e5c(uVar8);
    uStack_2c = uVar8 | 1;
    uStack_28 = uVar6;
    puStack_24 = puVar4;
  }
  if (param_3 != param_4) {
    iVar2 = func_0x0c595e30(puVar4,param_3,uVar6);
    puVar4 = (undefined1 *)(iVar2 + uVar6);
  }
  *puVar4 = 0;
  puVar4 = puStack_24;
  uVar6 = uStack_28;
  if (-1 < (int)(uStack_2c << 0x1f)) {
    puVar4 = (undefined1 *)((int)&uStack_2c + 1);
    uVar6 = uStack_2c >> 1 & 0x7f;
  }
  (**(code **)(**(int **)(param_2 + 8) + 0x10))
            (param_1,*(int **)(param_2 + 8),puVar4,puVar4 + uVar6);
  bVar1 = (byte)*param_1;
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 == 1) goto joined_r0x0c3b8a2c;
    if (bVar1 >> 1 != 0xc) {
      *param_1 = bVar1 & 1;
      goto joined_r0x0c3b8a2c;
    }
    pbVar5 = (byte *)((int)param_1 + 1);
  }
  else {
    if (*(int *)(param_1 + 2) == 1) goto joined_r0x0c3b8a2c;
    if (*(int *)(param_1 + 2) != 0xc) {
      **(undefined1 **)(param_1 + 4) = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      goto joined_r0x0c3b8a2c;
    }
    pbVar5 = *(byte **)(param_1 + 4);
  }
  pbVar5[0xb] = pbVar5[3];
joined_r0x0c3b8a2c:
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_24,uStack_2c & 0xfffffffe);
    return param_1;
  }
  return param_1;
}


