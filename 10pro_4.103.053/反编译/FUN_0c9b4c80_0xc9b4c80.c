// FUN_0c9b4c80 @ 0xc9b4c80  (thumb)

undefined4 *
FUN_0c9b4c80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  puVar4 = (undefined4 *)param_1[2];
  puVar2 = (undefined4 *)param_1[3];
  *param_1 = 0x2ce12fd4;
  if (puVar2 != puVar4) {
    uVar6 = 0;
    do {
      while( true ) {
        piVar1 = (int *)puVar4[uVar6];
        if (piVar1 != (int *)0x0) break;
LAB_0c9b4c9c:
        uVar6 = uVar6 + 1;
        if ((uint)((int)puVar2 - (int)puVar4 >> 2) <= uVar6) goto LAB_0c9b4cde;
      }
      iVar5 = piVar1[1];
      piVar1[1] = iVar5 + -1;
      if (iVar5 != 0) {
LAB_0c9b4c98:
        puVar4 = (undefined4 *)param_1[2];
        puVar2 = (undefined4 *)param_1[3];
        goto LAB_0c9b4c9c;
      }
      pcVar3 = *(code **)(*piVar1 + 8);
      if (pcVar3 != (code *)0xc9b37f9) {
        (*pcVar3)();
        goto LAB_0c9b4c98;
      }
      (**(code **)(*piVar1 + 4))();
      puVar4 = (undefined4 *)param_1[2];
      puVar2 = (undefined4 *)param_1[3];
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((int)puVar2 - (int)puVar4 >> 2));
  }
LAB_0c9b4cde:
  if ((int)((uint)*(byte *)(param_1 + 0x26) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x28],param_1[0x26] & 0xfffffffe,(uint)*(byte *)(param_1 + 0x26) << 0x1f,
                 puVar4,param_4);
    puVar4 = (undefined4 *)param_1[2];
  }
  if (puVar4 != (undefined4 *)0x0) {
    param_1[3] = puVar4;
    if (puVar4 != param_1 + 6) {
      FUN_0c9c1eac(puVar4,param_1[4] - (int)puVar4,param_1 + 6,puVar4,param_4);
    }
  }
  *param_1 = 0x2ce12cac;
  FUN_0c9c1c44(param_1);
  return param_1;
}


