// FUN_0c1e167c @ 0xc1e167c  (thumb)

undefined8 FUN_0c1e167c(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (param_4 == -1) {
    uVar2 = param_3 * -0x61c8ffff + 0x9e370001;
  }
  else {
    param_3 = 0;
    uVar2 = 0x9e370001;
  }
  for (piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0xd4) +
                         (uVar2 >> (0x20U - *(int *)(*(int *)(param_1 + 0x10) + 200) & 0xff)) * 4);
      piVar4 != (int *)0x0; piVar4 = (int *)piVar4[10]) {
    if (((piVar4[5] == uVar2) && (param_3 == piVar4[0xb])) && (piVar4[8] == 0)) {
      *piVar4 = *piVar4 + 1;
      goto LAB_0c1e16ce;
    }
  }
  piVar4 = (int *)FUN_0c1e1500(param_1,param_3,2);
  if (piVar4 == (int *)0x0) {
    return 0x600000000;
  }
LAB_0c1e16ce:
  puVar5 = *(undefined4 **)(param_1 + 0x10);
  if ((uint)puVar5[0x1b] < puVar5[5] + 0x30) {
    FUN_0c1bae5c(puVar5);
    puVar5[0x1b] = puVar5[5] + ((uint)puVar5[5] >> 1);
    puVar5 = *(undefined4 **)(param_1 + 0x10);
  }
  puVar5 = (undefined4 *)(*(code *)*puVar5)(puVar5 + 4,0x30);
  if (puVar5 == (undefined4 *)0x0) {
    iVar3 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar3 + 0x88) != '\0') goto LAB_0c1e1814;
    *(undefined1 *)(iVar3 + 0x88) = 1;
    FUN_0c1cfd50(param_1,0x2cb4f760);
    *(undefined1 *)(iVar3 + 0x88) = 0;
    if (*(code **)(iVar3 + 0xdc) != (code *)0x0) {
      (**(code **)(iVar3 + 0xdc))(param_1);
      iVar3 = *(int *)(param_1 + 0x10);
      goto LAB_0c1e1814;
    }
LAB_0c1e1844:
    iVar3 = *(int *)(param_1 + 0x10);
LAB_0c1e1814:
    iVar6 = *piVar4;
    *piVar4 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      FUN_0c1b9394(iVar3,piVar4);
    }
    return 0x600000000;
  }
  *(short *)((int)puVar5 + 6) = (short)param_5;
  puVar5[4] = piVar4;
  puVar5[6] = 0;
  *(undefined1 *)((int)puVar5 + 5) = 1;
  puVar5[8] = 0;
  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 0x10))
                     (*(undefined4 **)(param_1 + 0x10) + 4,piVar4[7] << 3);
  if (puVar1 == (undefined4 *)0x0) {
    iVar3 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar3 + 0x88) == '\0') {
      *(undefined1 *)(iVar3 + 0x88) = 1;
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar3 + 0x88) = 0;
      if (*(code **)(iVar3 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar3 + 0xdc))(param_1);
      }
    }
    puVar5[5] = 0;
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,puVar5);
    goto LAB_0c1e1844;
  }
  puVar5[5] = puVar1;
  switch(param_5) {
  case 1:
    break;
  case 2:
    puVar5[9] = 0;
    puVar5[10] = 0;
    *(byte *)((int)puVar5 + 5) = *(byte *)((int)puVar5 + 5) & 0xf3 | 0xc;
    puVar5[8] = 0;
    if (piVar4 != *(int **)(param_1 + 0x24)) {
      puVar1 = (undefined4 *)FUN_0c1de954(param_1,puVar5,0x32,10);
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    break;
  default:
    goto LAB_0c1e1746;
  case 4:
  case 5:
  case 6:
  case 7:
  case 10:
    puVar5[8] = 0;
    puVar5[9] = 3;
    goto LAB_0c1e1746;
  case 8:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
    puVar5[9] = 0;
    puVar5[10] = 0;
    *(byte *)((int)puVar5 + 5) = *(byte *)((int)puVar5 + 5) & 0xf3 | 0xc;
    break;
  case 0xc:
    *puVar1 = 0;
    puVar1[1] = 3;
    break;
  case 0x12:
    puVar5[8] = 0;
    puVar5[9] = 0;
LAB_0c1e1746:
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + param_5 * 0x18 + 0x14) != 0) {
      *(byte *)((int)puVar5 + 5) = *(byte *)((int)puVar5 + 5) | 4;
    }
    break;
  case 0x1e:
    puVar5[9] = 0;
    puVar5[10] = 0;
  }
  *puVar5 = 1;
  iVar3 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(puVar5 + 1) = 0;
  piVar4 = (int *)(iVar3 + 0x50);
  iVar6 = *piVar4;
  *(undefined4 **)(iVar6 + 4) = puVar5 + 2;
  puVar5[2] = iVar6;
  puVar5[3] = piVar4;
  *(undefined4 **)(iVar3 + 0x50) = puVar5 + 2;
  return CONCAT44(0xffffffff,puVar5);
}


