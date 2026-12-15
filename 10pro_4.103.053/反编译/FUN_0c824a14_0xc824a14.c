// FUN_0c824a14 @ 0xc824a14  (thumb)

void FUN_0c824a14(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (param_1 != 0) {
    if ((*(char *)(param_1 + 0x44) != '\0') && (*(int *)(param_1 + 0x50) == param_2)) {
      uVar3 = *(undefined4 *)(param_1 + 0x4c);
      uVar1 = *(undefined4 *)(param_1 + 0x50);
      uVar2 = *(undefined4 *)(param_1 + 0x54);
      *param_3 = *(undefined4 *)(param_1 + 0x48);
      param_3[1] = uVar3;
      param_3[2] = uVar1;
      param_3[3] = uVar2;
      return;
    }
    if ((*(char *)(param_1 + 0x58) != '\0') && (param_2 == *(int *)(param_1 + 100))) {
      uVar3 = *(undefined4 *)(param_1 + 0x60);
      uVar1 = *(undefined4 *)(param_1 + 100);
      uVar2 = *(undefined4 *)(param_1 + 0x68);
      *param_3 = *(undefined4 *)(param_1 + 0x5c);
      param_3[1] = uVar3;
      param_3[2] = uVar1;
      param_3[3] = uVar2;
      return;
    }
    puVar4 = *(undefined4 **)(param_1 + 0x70);
    if (*(int *)(param_1 + 0x6c) != 0) {
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        if (param_2 == puVar4[2]) {
          uVar1 = puVar4[1];
          uVar2 = puVar4[2];
          uVar3 = puVar4[3];
          *param_3 = *puVar4;
          param_3[1] = uVar1;
          param_3[2] = uVar2;
          param_3[3] = uVar3;
          return;
        }
        puVar4 = puVar4 + 4;
      } while (iVar5 != *(int *)(param_1 + 0x6c));
    }
    puVar4 = *(undefined4 **)(param_1 + 0x78);
    if (*(int *)(param_1 + 0x74) != 0) {
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        if (param_2 == puVar4[2]) {
          uVar3 = puVar4[1];
          uVar1 = puVar4[2];
          uVar2 = puVar4[3];
          *param_3 = *puVar4;
          param_3[1] = uVar3;
          param_3[2] = uVar1;
          param_3[3] = uVar2;
          return;
        }
        puVar4 = puVar4 + 4;
      } while (*(int *)(param_1 + 0x74) != iVar5);
    }
  }
  param_3[2] = param_2;
  param_3[3] = param_4;
  *(undefined1 *)param_3 = 0;
  param_3[1] = 0;
  return;
}


