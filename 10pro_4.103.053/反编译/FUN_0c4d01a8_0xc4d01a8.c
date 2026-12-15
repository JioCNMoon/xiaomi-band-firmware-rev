// FUN_0c4d01a8 @ 0xc4d01a8  (thumb)

undefined8 FUN_0c4d01a8(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 unaff_r4;
  int iVar6;
  undefined4 unaff_r5;
  
  FUN_0ca4ef40(6,0,0x2cc20650,0x2cc2063c,0x442);
  piVar3 = *(int **)(param_1 + 0x24);
  *piVar3 = *piVar3 + 1;
  puVar5 = *(undefined4 **)(param_1 + 0x10);
  if ((uint)puVar5[0x1b] < puVar5[5] + 0x30) {
    FUN_0c2176f8(puVar5);
    puVar5[0x1b] = puVar5[5] + ((uint)puVar5[5] >> 1);
    puVar5 = *(undefined4 **)(param_1 + 0x10);
  }
  puVar5 = (undefined4 *)(*(code *)*puVar5)(puVar5 + 4,0x30);
  if (puVar5 == (undefined4 *)0x0) {
    iVar4 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar4 + 0x88) == '\0') {
      *(undefined1 *)(iVar4 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar4 + 0x88) = 0;
      if (*(code **)(iVar4 + 0xdc) == (code *)0x0) goto LAB_0c2474de;
      (**(code **)(iVar4 + 0xdc))(param_1);
      iVar4 = *(int *)(param_1 + 0x10);
    }
  }
  else {
    puVar5[4] = piVar3;
    puVar5[6] = 0;
    *(undefined1 *)((int)puVar5 + 5) = 1;
    *(undefined2 *)((int)puVar5 + 6) = 2;
    puVar5[8] = 0;
    puVar1 = (undefined4 *)
             (*(code *)**(undefined4 **)(param_1 + 0x10))
                       (*(undefined4 **)(param_1 + 0x10) + 4,piVar3[7] << 3);
    if (puVar1 != (undefined4 *)0x0) {
      puVar5[9] = 0;
      puVar5[10] = 0;
      puVar5[5] = puVar1;
      *(byte *)((int)puVar5 + 5) = *(byte *)((int)puVar5 + 5) & 0xf3 | 0xc;
      puVar5[8] = 0;
      if (piVar3 != *(int **)(param_1 + 0x24)) {
        puVar1 = (undefined4 *)FUN_0c23a698(param_1,puVar5,0x32,10,unaff_r4,unaff_r5);
      }
      *puVar1 = 0;
      puVar1[1] = 0;
      *puVar5 = 1;
      iVar4 = *(int *)(param_1 + 0x10);
      uVar2 = 0xffffffff;
      *(undefined1 *)(puVar5 + 1) = 0;
      piVar3 = (int *)(iVar4 + 0x50);
      iVar6 = *piVar3;
      *(undefined4 **)(iVar6 + 4) = puVar5 + 2;
      puVar5[2] = iVar6;
      puVar5[3] = piVar3;
      *(undefined4 **)(iVar4 + 0x50) = puVar5 + 2;
      goto LAB_0c247490;
    }
    iVar4 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar4 + 0x88) == '\0') {
      *(undefined1 *)(iVar4 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar4 + 0x88) = 0;
      if (*(code **)(iVar4 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar4 + 0xdc))(param_1);
      }
    }
    puVar5[5] = 0;
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,puVar5);
LAB_0c2474de:
    iVar4 = *(int *)(param_1 + 0x10);
  }
  iVar6 = *piVar3;
  *piVar3 = iVar6 + -1;
  if (iVar6 + -1 < 1) {
    FUN_0c215bc4(iVar4,piVar3);
  }
  puVar5 = (undefined4 *)0x0;
  uVar2 = 6;
LAB_0c247490:
  return CONCAT44(uVar2,puVar5);
}


