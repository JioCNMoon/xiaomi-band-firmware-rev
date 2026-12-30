// FUN_0c1f02fc @ 0xc1f02fc  (thumb)

undefined8 FUN_0c1f02fc(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  puVar5 = *(undefined4 **)(param_1 + 0x10);
  if ((uint)puVar5[0x1b] < puVar5[5] + 0x30) {
    FUN_0c1bae5c(puVar5);
    puVar5[0x1b] = puVar5[5] + ((uint)puVar5[5] >> 1);
    puVar5 = *(undefined4 **)(param_1 + 0x10);
  }
  puVar5 = (undefined4 *)(*(code *)*puVar5)(puVar5 + 4,0x30);
  if (puVar5 == (undefined4 *)0x0) {
    iVar4 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar4 + 0x88) == '\0') {
      *(undefined1 *)(iVar4 + 0x88) = 1;
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar4 + 0x88) = 0;
      if (*(code **)(iVar4 + 0xdc) == (code *)0x0) goto LAB_0c1f03ea;
      (**(code **)(iVar4 + 0xdc))(param_1);
      iVar4 = *(int *)(param_1 + 0x10);
    }
  }
  else {
    puVar5[4] = param_2;
    puVar5[6] = 0;
    *(undefined1 *)((int)puVar5 + 5) = 1;
    *(undefined2 *)((int)puVar5 + 6) = 2;
    puVar5[8] = 0;
    puVar2 = (undefined4 *)
             (*(code *)**(undefined4 **)(param_1 + 0x10))
                       (*(undefined4 **)(param_1 + 0x10) + 4,param_2[7] << 3);
    if (puVar2 != (undefined4 *)0x0) {
      puVar5[9] = 0;
      puVar5[10] = 0;
      puVar5[5] = puVar2;
      *(byte *)((int)puVar5 + 5) = *(byte *)((int)puVar5 + 5) & 0xf3 | 0xc;
      puVar5[8] = 0;
      if (param_2 != *(int **)(param_1 + 0x24)) {
        puVar2 = (undefined4 *)FUN_0c1de954(param_1,puVar5,0x32,10);
      }
      *puVar2 = 0;
      puVar2[1] = 0;
      *puVar5 = 1;
      iVar4 = *(int *)(param_1 + 0x10);
      uVar3 = 0xffffffff;
      *(undefined1 *)(puVar5 + 1) = 0;
      piVar1 = (int *)(iVar4 + 0x50);
      iVar6 = *piVar1;
      *(undefined4 **)(iVar6 + 4) = puVar5 + 2;
      puVar5[2] = iVar6;
      puVar5[3] = piVar1;
      *(undefined4 **)(iVar4 + 0x50) = puVar5 + 2;
      goto LAB_0c1f039c;
    }
    iVar4 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar4 + 0x88) == '\0') {
      *(undefined1 *)(iVar4 + 0x88) = 1;
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar4 + 0x88) = 0;
      if (*(code **)(iVar4 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar4 + 0xdc))(param_1);
      }
    }
    puVar5[5] = 0;
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,puVar5);
LAB_0c1f03ea:
    iVar4 = *(int *)(param_1 + 0x10);
  }
  iVar6 = *param_2;
  *param_2 = iVar6 + -1;
  if (iVar6 + -1 < 1) {
    FUN_0c1b9394(iVar4,param_2);
  }
  puVar5 = (undefined4 *)0x0;
  uVar3 = 6;
LAB_0c1f039c:
  return CONCAT44(uVar3,puVar5);
}


