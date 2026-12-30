// FUN_0c72d28c @ 0xc72d28c  (thumb)

void FUN_0c72d28c(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 0x60);
joined_r0x0c72d29a:
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0c731b2c(param_1,0,1,0,0);
    return;
  }
  if (*(char *)(param_1 + 0x149) == '\0') {
    FUN_0c731b2c(param_1,puVar4,1,0,0);
    return;
  }
  iVar3 = FUN_0c72d094(param_1,puVar4[2],*(undefined1 *)((int)puVar4 + 0x16),
                       *(undefined2 *)(puVar4 + 5));
  if (iVar3 != 0) {
    FUN_0c731b2c(param_1,puVar4,2,0,0);
    return;
  }
  iVar3 = *(int *)(param_1 + 0x48);
  if (iVar3 != 0) {
    do {
      if (*(int *)(param_1 + 0x60) == iVar3) break;
      if (*(short *)(iVar3 + 0x14) == 0xc03) {
        FUN_0c731b2c(param_1,puVar4,3,0,0);
        return;
      }
      iVar3 = *(int *)(iVar3 + -8);
    } while (iVar3 != 0);
  }
  FUN_0c731b2c(param_1,puVar4,0,0,0);
  puVar5 = *(undefined4 **)(param_1 + 0x60);
  if ((*(byte *)((int)puVar5 + 0x17) & 6) == 0) goto code_r0x0c72d2f0;
  goto LAB_0c72d2fc;
code_r0x0c72d2f0:
  FUN_0c738e14(param_1);
  puVar4 = *(undefined4 **)(param_1 + 0x60);
  if (puVar4 == puVar5) {
LAB_0c72d2fc:
    *(undefined4 *)(param_1 + 0x60) = puVar5[-2];
    puVar1 = (undefined1 *)ctrl_data_init(4);
    *puVar1 = 0;
    *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(puVar5 + 5);
    uVar2 = FUN_0c72b270(uRam2013bdb4,0xdac,1,&UNK_0c7ed87d,puVar1,0x2cc2b7f0,1);
    *puVar5 = uVar2;
    FUN_0c72c56c(param_1,puVar5);
    puVar4 = *(undefined4 **)(param_1 + 0x60);
    *(char *)(param_1 + 0x149) = *(char *)(param_1 + 0x149) + -1;
  }
  goto joined_r0x0c72d29a;
}


