// FUN_0c3097fc @ 0xc3097fc  (thumb)

ushort * FUN_0c3097fc(ushort *param_1,int param_2,int param_3,int param_4)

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
    puVar3 = (ushort *)heapcheck();
    piVar7 = *(int **)(puVar3 + 0x14);
    puVar3[0] = 2000;
    puVar3[1] = 0x2cd0;
    if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
      if (*(code **)(*piVar7 + 8) == (code *)&UNK_0c3c9229) {
        if ((int *)piVar7[3] != (int *)0x0) {
          (**(code **)(*(int *)piVar7[3] + 4))();
        }
      }
      else {
        (**(code **)(*piVar7 + 8))(piVar7);
      }
      FUN_0c15ca60(piVar7);
    }
    FUN_0c150fa0(puVar3 + 4);
    puVar3[0] = 0x694;
    puVar3[1] = 0x2cd0;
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
    puVar4 = (undefined1 *)FUN_0c689664(uVar8);
    uStack_2c = uVar8 | 1;
    uStack_28 = uVar6;
    puStack_24 = puVar4;
  }
  if (param_3 != param_4) {
    iVar2 = func_0x0c4c8db0(puVar4,param_3,uVar6);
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
    if (bVar1 >> 1 == 1) goto joined_r0x0c309888;
    if (bVar1 >> 1 != 0xc) {
      *param_1 = bVar1 & 1;
      goto joined_r0x0c309888;
    }
    pbVar5 = (byte *)((int)param_1 + 1);
  }
  else {
    if (*(int *)(param_1 + 2) == 1) goto joined_r0x0c309888;
    if (*(int *)(param_1 + 2) != 0xc) {
      **(undefined1 **)(param_1 + 4) = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      goto joined_r0x0c309888;
    }
    pbVar5 = *(byte **)(param_1 + 4);
  }
  pbVar5[0xb] = pbVar5[3];
joined_r0x0c309888:
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(puStack_24,uStack_2c & 0xfffffffe);
    return param_1;
  }
  return param_1;
}


