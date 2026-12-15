// FUN_0c177684 @ 0xc177684  (thumb)

undefined4 FUN_0c177684(uint *param_1,uint *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  puVar1 = (uint *)param_2[1];
  puVar4 = (uint *)param_2[2];
  puVar3 = (uint *)*param_2;
  if (puVar1 == (uint *)0x0) {
    puVar2 = (undefined4 *)(uint)(byte)param_2[3];
    if (puVar4 != (uint *)0x0) {
      *puVar4 = (uint)puVar3;
    }
LAB_0c1776fc:
    if (puVar3 == (uint *)0x0) {
      *param_1 = (uint)puVar4;
    }
    else {
      puVar1 = (uint *)puVar3[1];
      if (param_2 == puVar1) {
        puVar3[1] = (uint)puVar4;
      }
      if (param_2 != puVar1) {
        puVar3[2] = (uint)puVar4;
      }
    }
    if (puVar2 != (undefined4 *)0x1) {
LAB_0c17770c:
      uVar5 = param_2[4];
      FUN_0c17a334(param_2,puVar2,puVar3);
      goto joined_r0x0c177716;
    }
  }
  else {
    if (puVar4 == (uint *)0x0) {
      puVar2 = (undefined4 *)(uint)(byte)param_2[3];
      *puVar1 = (uint)puVar3;
      puVar4 = puVar1;
      goto LAB_0c1776fc;
    }
    do {
      puVar1 = puVar4;
      puVar4 = (uint *)puVar1[1];
    } while ((uint *)puVar1[1] != (uint *)0x0);
    if (puVar3 == (uint *)0x0) {
      *param_1 = (uint)puVar1;
    }
    else {
      puVar4 = (uint *)puVar3[1];
      if (param_2 == puVar4) {
        puVar3[1] = (uint)puVar1;
      }
      if (param_2 != puVar4) {
        puVar3[2] = (uint)puVar1;
      }
    }
    puVar4 = (uint *)*puVar1;
    puVar2 = (undefined4 *)puVar1[2];
    uVar5 = puVar1[3];
    puVar3 = puVar1;
    if (param_2 != puVar4) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = puVar4;
      }
      puVar4[1] = (uint)puVar2;
      puVar3 = (uint *)param_2[2];
      puVar1[2] = (uint)puVar3;
      *puVar3 = (uint)puVar1;
      puVar3 = puVar4;
    }
    *puVar1 = *param_2;
    *(char *)(puVar1 + 3) = (char)param_2[3];
    puVar4 = (uint *)param_2[1];
    puVar1[1] = (uint)puVar4;
    *puVar4 = (uint)puVar1;
    puVar4 = puVar2;
    if ((char)uVar5 != '\x01') goto LAB_0c17770c;
  }
  FUN_0c17718c(param_1,puVar4);
  uVar5 = param_2[4];
  FUN_0c17a334(param_2);
joined_r0x0c177716:
  if (uVar5 == 0) {
    return 0;
  }
  FUN_0c17a334(uVar5);
  return 1;
}


