// FUN_0c73b790 @ 0xc73b790  (thumb)

void FUN_0c73b790(undefined4 *param_1,int param_2)

{
  short sVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  
  puVar9 = (undefined4 *)*param_1;
  iVar7 = param_1[1];
  FUN_0c72ad28(*piRam2013bdb4 + 0x10,param_1);
  if (param_1[9] != 0) {
    update_train_info_bak();
    status_init();
    param_1[9] = 0;
  }
  if (puVar9 == (undefined4 *)0x0) {
LAB_0c73b956:
    cVar4 = *(char *)(param_1 + 3);
LAB_0c73b872:
    if (cVar4 != -0x3f) goto LAB_0c73b876;
LAB_0c73b8c6:
    FUN_0c7329c8(param_1,0x2cc2d6c8);
    if (iVar7 == 0) goto LAB_0c73b8e0;
  }
  else {
    if (*(short *)((int)param_1 + 10) != -1) {
      (**(code **)(puVar9[1] + 0x14))(*puVar9);
    }
    piVar8 = puVar9 + 6;
    FUN_0c72d838(puVar9,param_1,0x104);
    sVar1 = *(short *)(param_1 + 2);
    do {
      piVar5 = (int *)*piVar8;
      while (piVar5 != (int *)0x0) {
        while (piVar6 = (int *)piVar5[-2], sVar1 != *(short *)(*piVar5 + 4)) {
          piVar5 = piVar6;
          if (piVar6 == (int *)0x0) goto LAB_0c73b81c;
        }
        FUN_0c72ad28(piVar8,piVar5);
        iVar10 = *piVar5;
        if (*(char *)(iVar10 + 10) < '\0') {
          puVar2 = (undefined4 *)ctrl_data_init(4);
          *puVar2 = 0;
          *(undefined2 *)puVar2 = *(undefined2 *)(iVar10 + 6);
          *(short *)((int)puVar2 + 2) = (short)*(undefined4 *)(iVar10 + 4);
          FUN_0c736ae4(puVar9,0,puVar2,4,0x79);
        }
        status_init(iVar10);
        status_init(piVar5 + -2);
        piVar5 = piVar6;
      }
LAB_0c73b81c:
      piVar8 = piVar8 + 2;
    } while (piVar8 != puVar9 + 0x10);
    FUN_0c73ab90(puVar9);
    if (*(short *)(param_1 + 4) != 0) {
      if (*(char *)(param_1 + 3) == -0x3d) {
        uVar3 = 3;
      }
      else if (*(char *)(param_1 + 3) == -0x3e) {
        uVar3 = ((puVar9[0x23] ^ 0x1000) << 0x13) >> 0x1f;
      }
      else {
        uVar3 = puVar9[0x23] & 2;
      }
      *(short *)((int)puVar9 + uVar3 * 2 + 0xa6) =
           *(short *)(param_1 + 4) + *(short *)((int)puVar9 + uVar3 * 2 + 0xa6);
      FUN_0c73b714(puVar9,uVar3);
    }
    cVar4 = *(char *)(param_1 + 3);
    if (cVar4 != -0x3e) goto LAB_0c73b872;
    if ((int)((uint)*(byte *)((int)param_1 + 0x29) << 0x19) < 0) {
      FUN_0c738a64(puVar9);
      goto LAB_0c73b956;
    }
LAB_0c73b876:
    FUN_0c72b33c(param_1 + 8);
    while (puVar2 = (undefined4 *)FUN_0c72acd0(param_1 + 5), puVar2 != (undefined4 *)0x0) {
      status_init(*puVar2);
      status_init(puVar2 + -2);
    }
    if (*(char *)(param_1 + 3) == '\x01') {
      status_init(param_1[0xc]);
      param_1[0xc] = 0;
      *(undefined1 *)((int)param_1 + 0x2e) = 0;
      if (puVar9 == (undefined4 *)0x0) {
        FUN_0c73cc6c(param_1);
        if ((*(char *)(param_1 + 3) != '\x01') && (*(char *)(param_1 + 3) == -0x3e))
        goto LAB_0c73b95e;
        FUN_0c73b1e4(param_1,param_2 << 8 | 1);
        goto LAB_0c73b8c6;
      }
      if (puVar9[5] != 0) {
        for (puVar2 = *(undefined4 **)(*piRam2013bdb4 + 0x10); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)puVar2[-2]) {
          if ((((puVar9 == (undefined4 *)*puVar2) && (*(char *)(puVar2 + 3) == '\x01')) &&
              ((int)((uint)*(byte *)((int)puVar2 + 0x29) << 0x1e) < 0)) &&
             ((*(char *)(puVar2 + 0xb) == '\0' && (puVar2[0xc] != 0)))) goto LAB_0c73b9e0;
        }
        FUN_0c72b33c(puVar9 + 5);
      }
LAB_0c73b9e0:
      FUN_0c73cc6c(param_1);
      if ((*(char *)(param_1 + 10) != '\0') &&
         ((int)((uint)*(byte *)((int)param_1 + 0x29) << 0x1a) < 0)) {
        FUN_0c72ac34(*piRam2013bdb4 + 0x10,param_1);
        FUN_0c73b3b4(param_1);
        FUN_0c7329c8(param_1,0x2cc2d7f0);
        return;
      }
      cVar4 = *(char *)(param_1 + 3);
      if (cVar4 == '\x01') {
        for (puVar2 = *(undefined4 **)(*piRam2013bdb4 + 0x10); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)puVar2[-2]) {
          if (((puVar9 == (undefined4 *)*puVar2) && (*(char *)(puVar2 + 3) == '\x01')) &&
             (*(char *)((int)puVar2 + 0x29) == '\a')) {
            FUN_0c72a0f0(0x2cc2d7fc);
            FUN_0c73b3b4(puVar2);
            cVar4 = *(char *)(param_1 + 3);
            goto LAB_0c73b9f2;
          }
        }
LAB_0c73b9f6:
        FUN_0c73b1e4(param_1,param_2 << 8 | 1);
        goto LAB_0c73b8ba;
      }
LAB_0c73b9f2:
      if (cVar4 != -0x3e) goto LAB_0c73b9f6;
      if (-1 < (int)((uint)*(ushort *)(iVar7 + 0x24) << 0x12)) goto LAB_0c73b966;
      FUN_0c73b1e4(param_1,param_2 << 8 | 1);
      if (param_2 != 0xff) goto LAB_0c73b988;
LAB_0c73b8be:
      FUN_0c73bba4(param_1,2);
      goto LAB_0c73b8c6;
    }
    if (*(char *)(param_1 + 3) != -0x3e) {
      FUN_0c73b1e4(param_1,param_2 << 8 | 1);
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c73b8c6;
LAB_0c73b8ba:
      if (param_2 != 0xff) goto LAB_0c73b8c6;
      goto LAB_0c73b8be;
    }
LAB_0c73b95e:
    if (-1 < (int)((uint)*(ushort *)(iVar7 + 0x24) << 0x12)) {
LAB_0c73b966:
      if (*(int *)(iVar7 + 0x14) != 0) {
        status_init();
        *(undefined4 *)(iVar7 + 0x14) = 0;
      }
    }
    FUN_0c73b1e4(param_1,param_2 << 8 | 1);
    if (puVar9 != (undefined4 *)0x0) goto LAB_0c73b8ba;
LAB_0c73b988:
    FUN_0c7329c8(param_1,0x2cc2d6c8);
  }
  *(ushort *)(iVar7 + 0x50) = *(ushort *)(iVar7 + 0x50) | 0x20;
LAB_0c73b8e0:
  FUN_0c7362a0(iVar7);
  status_init(param_1 + -2);
  return;
}


