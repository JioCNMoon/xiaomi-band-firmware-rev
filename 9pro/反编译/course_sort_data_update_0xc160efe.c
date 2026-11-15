// course_sort_data_update @ 0xc160efe  (thumb)

void course_sort_data_update(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  puVar2 = (undefined4 *)FUN_0c14da68(param_1,0x28);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 1;
    if (param_2 == 0) {
      uVar5 = 3;
    }
    else {
      uVar5 = 4;
    }
    puVar2[8] = 0;
    puVar2[9] = uVar5;
    puVar2[6] = puVar2 + 8;
    *(byte *)((int)puVar2 + 5) = *(byte *)((int)puVar2 + 5) | 1;
    iVar3 = *(int *)(param_1 + 0x18);
    *(undefined1 *)(puVar2 + 1) = 3;
    piVar1 = (int *)(iVar3 + 0x50);
    iVar4 = *piVar1;
    *(undefined4 **)(iVar4 + 4) = puVar2 + 2;
    puVar2[2] = iVar4;
    puVar2[3] = piVar1;
    *(undefined4 **)(iVar3 + 0x50) = puVar2 + 2;
  }
  return;
}


