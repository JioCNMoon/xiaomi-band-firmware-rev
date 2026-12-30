// FUN_0c79a828 @ 0xc79a828  (thumb)

void FUN_0c79a828(int param_1,undefined2 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float fVar6;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    puVar1 = *(undefined4 **)(param_1 + 0x20);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_0c689664(0x38);
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[9] = 0xbf800000;
        puVar1[10] = 0;
        puVar1[0xb] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        *puVar1 = 0x2cda1ae4;
        puVar1[7] = 0;
        puVar1[0xc] = 0;
        *(undefined2 *)(puVar1 + 5) = 0;
        puVar1[8] = 0x3f800000;
        puVar1[6] = 5000;
        puVar1[4] = 0x20000;
      }
      *(undefined4 **)(param_1 + 0x20) = puVar1;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_0c689664(0x38);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[10] = 0;
      puVar1[0xb] = 0;
      puVar1[7] = 0;
      puVar1[0xc] = 0;
      *(undefined2 *)(puVar1 + 5) = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      *puVar1 = 0x2cda1ae4;
      puVar1[8] = 0x3f800000;
      puVar1[6] = 5000;
      puVar1[9] = 0xbf800000;
      puVar1[4] = 0x20000;
    }
    *(undefined4 **)(param_1 + 0x20) = puVar1;
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  if (param_2 != (undefined2 *)0x0) {
    *(undefined2 *)(puVar1 + 4) = *param_2;
    puVar1[7] = *(undefined4 *)(param_2 + 0xe);
    *(undefined1 *)((int)puVar1 + 0x13) = *(undefined1 *)(param_2 + 10);
    puVar1[6] = *(undefined4 *)(param_2 + 0xc);
    *(undefined2 *)(puVar1 + 5) = param_2[0xb];
    fVar6 = *(float *)(param_2 + 0x10);
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      puVar1[8] = fVar6;
    }
    FUN_0c79a308(puVar1,param_2);
  }
  if (*(char *)(param_1 + 0x12) != '\0') {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - *(int *)(*(int *)(param_1 + 0x20) + 0x1c);
    *(undefined2 *)(param_1 + 0x1c) = param_2[0xb];
  }
  puVar5 = *(undefined4 **)(param_1 + 0x3c);
  puVar1 = *(undefined4 **)(param_1 + 0x38);
  do {
    if (puVar5 == puVar1) {
      return;
    }
    while( true ) {
      puVar4 = puVar1 + 1;
      piVar3 = (int *)*puVar1;
      iVar2 = (**(code **)(*piVar3 + 0x24))(piVar3);
      if (*(short *)(iVar2 + 0x10) != *(short *)(*(int *)(param_1 + 0x20) + 0x10)) {
        (**(code **)(*piVar3 + 0x20))(piVar3);
      }
      piVar3 = (int *)(**(code **)(*piVar3 + 0x24))(piVar3);
      puVar1 = puVar4;
      if (*(code **)(*piVar3 + 0x10) == (code *)&UNK_0c853971) break;
      (**(code **)(*piVar3 + 0x10))(piVar3,*(int *)(param_1 + 0x20) + 0x28);
      if (puVar5 == puVar4) {
        return;
      }
    }
  } while( true );
}


