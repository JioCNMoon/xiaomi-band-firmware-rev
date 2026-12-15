// FUN_0c554eb0 @ 0xc554eb0  (thumb)

undefined4
FUN_0c554eb0(int *param_1,int *param_2,int param_3,uint param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 *param_8)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  bool bVar8;
  
  piVar7 = (int *)param_1[10];
joined_r0x0c554eca:
  if (piVar7 != param_1 + 0xb) {
    puVar4 = (undefined4 *)piVar7[4];
    if (((*param_2 == puVar4[1]) && (param_2[1] == puVar4[2])) && (param_3 == puVar4[3]))
    goto LAB_0c554ef4;
    piVar5 = (int *)piVar7[1];
    if ((int *)piVar7[1] == (int *)0x0) {
      do {
        piVar5 = (int *)piVar7[2];
        bVar8 = piVar7 == (int *)*piVar5;
        piVar7 = piVar5;
        if (bVar8) break;
        piVar7 = (int *)piVar5[2];
      } while (piVar5 != (int *)*piVar7);
    }
    else {
      do {
        piVar7 = piVar5;
        piVar5 = (int *)*piVar7;
      } while (piVar5 != (int *)0x0);
    }
    goto joined_r0x0c554eca;
  }
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x54))(param_1,param_2,param_3);
  if (puVar4 == (undefined4 *)0x0) {
    return 0;
  }
LAB_0c554ef4:
  puVar1 = (undefined4 *)puVar4[0x23];
  puVar6 = puVar4 + 0x22;
  if (puVar1 != puVar6) {
    piVar7 = (int *)0x0;
    do {
      while (puVar1[2] == 0) {
        piVar7 = puVar1 + 2;
        puVar1 = (undefined4 *)puVar1[1];
        if (puVar1 == puVar6) goto LAB_0c554f64;
      }
      if ((puVar1[2] == param_5) && (puVar1[3] == param_6)) {
        if (puVar1[4] != param_4) {
          FUN_0ca4ef40(4,0,0x2cc2f01c,0x2cc2ee20);
          return 0;
        }
        goto joined_r0x0c554f26;
      }
      puVar1 = (undefined4 *)puVar1[1];
    } while (puVar1 != puVar6);
LAB_0c554f64:
    if (piVar7 != (int *)0x0) {
      *piVar7 = param_5;
      piVar7[1] = param_6;
      piVar7[2] = param_4;
      goto LAB_0c554f7a;
    }
  }
  piVar7 = (int *)FUN_0c9c1e5c(0x14);
  piVar7[2] = param_5;
  piVar7[3] = param_6;
  piVar7[4] = param_4;
  piVar7[1] = (int)puVar6;
  iVar2 = puVar4[0x22];
  *piVar7 = iVar2;
  *(int **)(iVar2 + 4) = piVar7;
  puVar4[0x22] = piVar7;
  puVar4[0x24] = puVar4[0x24] + 1;
LAB_0c554f7a:
  if (param_4 < (uint)puVar4[4]) {
    FUN_0ca4ef40(6,0,0x2cc2eecc,0x2cc2ee20,*(undefined4 *)puVar4[1],puVar4[4],param_4);
    puVar4[4] = param_4;
    FUN_0c287704(*puVar4,param_4);
  }
  if ((param_4 == 0) || (param_3 == 0)) {
    iVar2 = 1;
  }
  else {
    iVar2 = (param_4 * param_3) / 1000000 + 1;
  }
  uVar3 = (uint)*(ushort *)(puVar4 + 5) * iVar2;
  if ((uint)param_1[0x2b] <= uVar3 && uVar3 - param_1[0x2b] != 0) {
    param_1[0x2b] = uVar3;
  }
joined_r0x0c554f26:
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = *puVar4;
  }
  return 1;
}


