// todo_list_refresh @ 0xc746680  (FUN_0c3a2658)

void todo_list_refresh(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  piVar2 = (int *)func_0x0c7469dc(param_3);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)func_0x0c746a10(param_3);
    piVar2[5] = param_3[2];
    piVar2[6] = param_3[3];
    iVar4 = func_0x0c780c54(0x44);
    func_0x0c4c8980(iVar4,0,0x44);
    *(undefined4 *)(iVar4 + 0x10) = *param_3;
    uVar1 = *(undefined2 *)(param_3 + 1);
    *(undefined2 *)(iVar4 + 2) = 1;
    *(undefined2 *)(iVar4 + 0x14) = uVar1;
    *(undefined **)(iVar4 + 0xc) = &UNK_0c806ac9;
    func_0x0c746aac(iVar4 + 0x18);
    W1X(iVar4);
  }
  else if ((piVar2[1] == 0) && (*piVar2 != 0)) {
    func_0x0c72b33c();
  }
  if (*(char *)((int)param_3 + 6) == '\0') {
    *(byte *)((int)piVar2 + 0x2a) = *(byte *)((int)piVar2 + 0x2a) | 2;
    if (param_3[2] != 0) {
      piVar2[5] = param_3[2];
    }
  }
  else {
    puVar3 = (undefined4 *)func_0x0c72ac14(0x10);
    func_0x0c72ac34(piVar2 + 1,puVar3);
    *(char *)((int)puVar3 + 0xe) = *(char *)((int)param_3 + 6) + '\x01';
    puVar3[2] = param_3[4];
    *puVar3 = param_3[2];
    puVar3[1] = param_3[3];
    if (((int)((uint)*(byte *)((int)piVar2 + 0x2a) << 0x1f) < 0) && (*piVar2 == 0)) {
      func_0x0c7460cc(piVar2);
    }
  }
  func_0x0c780c60(param_3);
  return;
}


