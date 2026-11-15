// todolist_reminder_start @ 0xc746bec  (FUN_0c3a2658)

void todolist_reminder_start(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  int iVar4;
  
  func_0x0c72ad28(*puRam2013c038,param_1);
  if (*param_1 != 0) {
    func_0x0c72b33c(param_1);
  }
  iVar4 = param_1[1];
LAB_0c746c10:
  if (iVar4 != 0) {
    do {
      iVar4 = func_0x0c72acd0(param_1 + 1);
      if (iVar4 != 0) {
        func_0x0c746b74(iVar4,0x15);
        if (*param_1 != 0) {
          func_0x0c72b33c(param_1);
        }
        func_0x0c780c60(param_1[3]);
        param_1[3] = 0;
        param_1[4] = 0;
        iVar1 = func_0x0c72abf0(*puRam2013c038,param_1);
        iVar4 = param_1[1];
        if (iVar1 == 0) goto LAB_0c746c10;
        if (iVar4 == 0) goto LAB_0c746c8a;
        func_0x0c7460cc(param_1);
      }
      if (param_1[1] == 0) break;
    } while( true );
  }
LAB_0c746c54:
  func_0x0c780c60(param_1[3]);
  if ((short)param_1[7] != 0) {
    puVar3 = (undefined2 *)func_0x0c780c54(4);
    iVar4 = param_1[7];
    puVar3[1] = 1;
    *puVar3 = (short)iVar4;
    FUN_0c745bbc();
  }
  piVar2 = (int *)func_0x0c780c54(8);
  *piVar2 = param_1[9];
  *(short *)(piVar2 + 1) = (short)param_1[10];
  *(short *)((int)piVar2 + 6) = (short)param_1[7];
  if ((code *)param_1[5] != (code *)0x0) {
    (*(code *)param_1[5])(6);
    func_0x0c780c60(param_1 + -2);
    return;
  }
  func_0x0c780c60(piVar2,param_1[6],piVar2);
  func_0x0c780c60(param_1 + -2);
  return;
LAB_0c746c8a:
  if ((int)((uint)*(byte *)((int)param_1 + 0x2a) << 0x1e) < 0) goto LAB_0c746c54;
  puVar3 = (undefined2 *)func_0x0c780c54(2);
  *puVar3 = (short)param_1[7];
  iVar1 = func_0x0c72b270(puRam2013c038,5000,2,&UNK_0c806f21,puVar3,0x2cc80ff0,2);
  iVar4 = param_1[1];
  *param_1 = iVar1;
  goto LAB_0c746c10;
}


