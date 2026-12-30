// FUN_0c73bba4 @ 0xc73bba4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c73bba4(undefined4 *param_1,int param_2)

{
  byte bVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  
  bVar1 = *(byte *)((int)param_1 + 0x29);
  if (bVar1 == 0x41) {
    if (*(char *)(param_1 + 3) == '\x01') {
      puVar3 = (undefined4 *)ctrl_data_init(6);
      uVar5 = _FUN_0c73bcb0;
      iVar6 = param_1[1];
      *puVar3 = *(undefined4 *)(iVar6 + 0x38);
      *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(iVar6 + 0x3c);
    }
    else {
      puVar3 = (undefined4 *)0x0;
      uVar5 = 0x882200e;
    }
    uVar7 = *param_1;
    if (-1 < param_2 << 0x1e) {
      uVar5 = FUN_0c72db64(puVar3,param_1,uVar5);
      FUN_0c72dba8(uVar7,uVar5);
      *(undefined2 *)(param_1 + 10) = 0x6500;
      return 1;
    }
    FUN_0c72d220(uVar7,puVar3);
    return 1;
  }
  if (bVar1 < 0x42) {
    if (bVar1 != 2) {
      if (bVar1 != 6) {
        return 1;
      }
      if (param_2 << 0x1e < 0) {
        return 1;
      }
      FUN_0c73b790(param_1,0x16);
      return 1;
    }
  }
  else if (bVar1 != 0x83) {
    return 1;
  }
  if (param_2 == 0) {
    if (param_1[8] == 0) {
      piVar4 = (int *)ctrl_data_init(4);
      *piVar4 = (int)param_1;
      uVar5 = FUN_0c72b270(uRam2013bdb4,1000,1,&UNK_0c7fab1d,piVar4,0x2cc2d830,1);
      param_1[8] = uVar5;
    }
  }
  else {
    if (param_1[8] != 0) {
      FUN_0c72b33c(param_1 + 8);
      param_1[8] = 0;
    }
    puVar2 = (undefined2 *)ctrl_data_init(4);
    *puVar2 = *(undefined2 *)(param_1 + 2);
    *(undefined1 *)(puVar2 + 1) = 0x13;
    if (param_2 << 0x1e < 0) {
      FUN_0c72d220(*param_1,puVar2,0x8222c406);
    }
    else {
      uVar7 = *param_1;
      uVar5 = FUN_0c72db64(puVar2,param_1,0x8222c406);
      FUN_0c72dba8(uVar7,uVar5);
      *(undefined2 *)(param_1 + 10) = 0xa400;
    }
  }
  return 1;
}


