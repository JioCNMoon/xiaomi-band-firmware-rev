// FUN_0c6526ec @ 0xc6526ec  (thumb)

void FUN_0c6526ec(int param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  char acStack_28 [8];
  char cStack_20;
  char cStack_1f;
  
  cVar5 = *param_2;
  cVar1 = param_2[1];
  iVar3 = FUN_0c652440();
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0xc6526b5;
  *(undefined4 *)(param_1 + 0x14) = 0xc65268d;
  *(undefined4 *)(param_1 + 0x18) = 0xc65267d;
  *(undefined4 *)(param_1 + 0x1c) = 0xc65266d;
  *(char *)(param_1 + 0x24) = cVar5;
  *(char *)(param_1 + 0x25) = cVar1;
  *(undefined4 *)(param_1 + 0xc) = 0xc652511;
  *(int *)(param_1 + 0x20) = iVar3;
  if (cVar5 == '\x01') {
    uVar2 = (**(code **)(iVar3 + 0x20))();
    *(undefined1 *)(param_1 + 0x33) = uVar2;
  }
  else {
    FUN_0c9005fc(acStack_28,2);
    FUN_0c9005fc(&cStack_20,1);
    *(bool *)(param_1 + 0x31) = acStack_28[0] == '\x02';
    *(bool *)(param_1 + 0x32) = cStack_20 == '\x02';
  }
  func_0x0c596b90(param_1 + 0x34,0);
  if (*(char *)(param_1 + 0x24) == '\x01') {
    cVar5 = *(char *)(param_1 + 0x33);
  }
  else {
    cVar5 = *(char *)(param_1 + 0x31);
    if (cVar5 != '\0') {
      cVar5 = *(char *)(param_1 + 0x32);
    }
  }
  func_0x0c596b90(param_1 + 0x54,cVar5);
  FUN_0c8da45c(0x2cc55b44,0xe);
  uVar4 = FUN_0c8ee498(0x2ce0a810,0xc652811,param_1);
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  if (*(char *)(param_1 + 0x24) == '\x01') {
    FUN_0c652454(*(undefined4 *)(param_1 + 0x20),0xc652605,param_1);
  }
  else {
    uVar4 = FUN_0c8ee498(0x2ce0684c,&UNK_0c652879);
    *(undefined4 *)(param_1 + 0x2c) = uVar4;
  }
  cStack_1f = *(char *)(param_1 + 0x24);
  if (cStack_1f != '\0') {
    cStack_1f = '\x01';
  }
  cStack_20 = '\0';
  (**(code **)(*(int *)(param_1 + 0x20) + 0x1c))(&cStack_20);
  return;
}


