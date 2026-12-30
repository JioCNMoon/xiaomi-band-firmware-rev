// FUN_0c074c88 @ 0xc074c88  (thumb)

int * FUN_0c074c88(int *param_1,int *param_2,int param_3,undefined4 param_4,char param_5)

{
  int *piVar1;
  uint uVar2;
  code *pcVar3;
  uint *puVar4;
  uint *puVar5;
  uint uStack_24;
  uint uStack_20;
  uint *puStack_1c;
  
  if (*(int *)(param_3 + 4) << 0x1f < 0) {
    uStack_24 = *(uint *)(param_3 + 0x1c);
    FUN_0c076d6a();
    piVar1 = (int *)FUN_0c0735ec(&uStack_24,0x200b7944);
    FUN_0c06f082(&uStack_24);
    if (param_5 == '\0') {
      pcVar3 = *(code **)(*piVar1 + 0x1c);
    }
    else {
      pcVar3 = *(code **)(*piVar1 + 0x18);
    }
    (*pcVar3)(&uStack_24);
    puVar5 = puStack_1c;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      puVar5 = &uStack_20;
    }
LAB_0c074cee:
    puVar4 = puStack_1c;
    uVar2 = uStack_20;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      puVar4 = &uStack_20;
      uVar2 = uStack_24 >> 1 & 0x7f;
    }
    if (puVar5 != puVar4 + uVar2) {
      puVar4 = puVar5 + 1;
      uVar2 = *puVar5;
      puVar5 = puVar4;
      if (param_2 != (int *)0x0) goto LAB_0c074d18;
      goto LAB_0c074d14;
    }
    FUN_0c076980(&uStack_24);
  }
  else {
    param_2 = (int *)(**(code **)(*param_1 + 0x18))();
  }
  return param_2;
LAB_0c074d18:
  puVar4 = (uint *)param_2[6];
  if (puVar4 == (uint *)param_2[7]) {
    uVar2 = (**(code **)(*param_2 + 0x34))(param_2);
  }
  else {
    param_2[6] = (int)(puVar4 + 1);
    *puVar4 = uVar2;
  }
  if (uVar2 == 0xffffffff) {
LAB_0c074d14:
    param_2 = (int *)0x0;
  }
  goto LAB_0c074cee;
}


