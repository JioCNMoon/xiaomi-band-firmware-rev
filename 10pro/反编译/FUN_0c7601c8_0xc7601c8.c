// FUN_0c7601c8 @ 0xc7601c8  (thumb)

void FUN_0c7601c8(undefined4 *param_1,int param_2,int param_3,undefined1 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  
  FUN_0c72af30(*piRam2013c3bc + 0x20,param_1);
  if ((int)((uint)*(byte *)((int)param_1 + 10) << 0x1f) < 0) {
    FUN_0c779b24();
  }
  iVar2 = *piRam2013c3bc;
  puVar4 = *(undefined4 **)(iVar2 + 0x28);
  while (puVar4 != (undefined4 *)0x0) {
    while (*(short *)((int)puVar4 + 6) != *(short *)((int)param_1 + 6)) {
      puVar4 = (undefined4 *)puVar4[-1];
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c760236;
    }
    FUN_0c72af30(iVar2 + 0x28,puVar4);
    if ((int)((uint)*(byte *)((int)puVar4 + 10) << 0x1f) < 0) {
      status_init(*puVar4);
    }
    else {
      FUN_0c72b3ac(puVar4);
    }
    FUN_0c72c0bc(puVar4);
    status_init(puVar4 + -1);
    iVar2 = *piRam2013c3bc;
    puVar4 = *(undefined4 **)(iVar2 + 0x28);
  }
LAB_0c760236:
  uVar1 = FUN_0c760140(param_1);
  puVar3 = (undefined2 *)ctrl_data_init(4);
  if (param_3 != 0) {
    uVar1 = (undefined2)param_3;
  }
  *(undefined1 *)((int)puVar3 + 3) = 0;
  *puVar3 = uVar1;
  *(undefined1 *)(puVar3 + 1) = param_4;
  if ((code *)*param_1 == (code *)0x0) {
    status_init();
    status_init(param_1 + -1);
    return;
  }
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(param_2 + 2);
  }
  (*(code *)*param_1)(*(undefined2 *)(param_1 + 1),uVar1,
                      (*(ushort *)(param_1 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 2) >> 8)
                      | 0x20000);
  status_init(param_1 + -1);
  return;
}


