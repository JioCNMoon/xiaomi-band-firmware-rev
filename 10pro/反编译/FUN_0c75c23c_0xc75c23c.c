// FUN_0c75c23c @ 0xc75c23c  (thumb)

void FUN_0c75c23c(undefined4 *param_1)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = (undefined4 *)ctrl_data_init(0x18);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  if (((char *)*param_1 != (char *)0x0) && (*(char *)*param_1 != '\0')) {
    iVar5 = func_0x0c4c85b0();
    uVar4 = ctrl_data_init(iVar5 + 1);
    *puVar2 = uVar4;
    func_0x0c4c7f10(uVar4,*param_1);
  }
  if (((char *)param_1[1] != (char *)0x0) && (*(char *)param_1[1] != '\0')) {
    iVar5 = func_0x0c4c85b0();
    uVar4 = ctrl_data_init(iVar5 + 1);
    puVar2[1] = uVar4;
    func_0x0c4c7f10(uVar4,param_1[1]);
  }
  if (((char *)param_1[2] != (char *)0x0) && (*(char *)param_1[2] != '\0')) {
    iVar5 = func_0x0c4c85b0();
    uVar4 = ctrl_data_init(iVar5 + 1);
    puVar2[2] = uVar4;
    func_0x0c4c7f10(uVar4,param_1[2]);
  }
  puVar3 = (undefined4 *)ctrl_data_init(0x18);
  puVar2[3] = puVar3;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  *(undefined2 *)puVar2[3] = 0x18;
  *(undefined2 *)(puVar2[3] + 2) = 4;
  *(undefined2 *)(puVar2[3] + 8) = 0x103;
  *(undefined2 *)(puVar2[3] + 10) = *(undefined2 *)((int)param_1 + 0x12);
  *(undefined2 *)(puVar2[3] + 0xc) = *(undefined2 *)(param_1 + 5);
  *(undefined2 *)(puVar2[3] + 0x10) = 1;
  *(undefined2 *)(puVar2[3] + 0xe) = *(undefined2 *)((int)param_1 + 0x16);
  uVar4 = ctrl_data_init(*(ushort *)((int)param_1 + 0x1e) + 0x1c);
  puVar2[4] = uVar4;
  func_0x0c4c8980(uVar4,0,*(ushort *)((int)param_1 + 0x1e) + 0x1c);
  *(short *)puVar2[4] = *(short *)((int)param_1 + 0x1e) + 0x1c;
  *(short *)(puVar2[4] + 2) = (short)param_1[3];
  *(ushort *)(puVar2[4] + 2) = *(ushort *)(puVar2[4] + 2) & 0xfffb;
  *(undefined1 *)(puVar2[4] + 0xd) = *(undefined1 *)((int)param_1 + 0x11);
  *(undefined1 *)(puVar2[4] + 0xc) = *(undefined1 *)(param_1 + 4);
  *(undefined2 *)(puVar2[4] + 0xe) = *(undefined2 *)(param_1 + 6);
  *(undefined2 *)(puVar2[4] + 10) = 0x111;
  *(undefined2 *)(puVar2[4] + 0x12) = *(undefined2 *)((int)param_1 + 0x1a);
  *(undefined2 *)(puVar2[4] + 0x14) = *(undefined2 *)(param_1 + 7);
  sVar1 = *(short *)((int)param_1 + 0x1e);
  *(short *)(puVar2[4] + 0x16) = sVar1;
  if (sVar1 != 0) {
    func_0x0c4c8db0(puVar2[4] + 0x18,param_1[8]);
  }
  *(undefined1 *)(puVar2 + 5) = *(undefined1 *)(param_1 + 9);
  *(undefined1 *)((int)puVar2 + 0x15) = *(undefined1 *)((int)param_1 + 0x25);
  FUN_0c752288(1,&UNK_0c81bc29,puVar2);
  return;
}


