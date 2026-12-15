// FUN_0c5a237c @ 0xc5a237c  (thumb)

void FUN_0c5a237c(int param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc4);
  iVar2 = func_0x0c5975d8((int)param_2 + 10);
  puVar4 = *(undefined8 **)(param_1 + 0x10);
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0c9c1e5c(0x1a8);
    if (puVar4 == (undefined8 *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_0ca4ef40(3,0,0x2cc36ed0,0x2cd68e90,*(undefined1 *)(param_2 + 1));
      return;
    }
    func_0x0c596e18(puVar4,0,0x1a8);
    iVar6 = (int)puVar4 + 10;
    *(undefined8 **)(param_1 + 0x10) = puVar4;
  }
  else {
    iVar6 = (int)puVar4 + 10;
    if ((0x17f < (uint)(iVar2 + *(int *)(puVar4 + 0x34))) && (*(int *)(puVar4 + 0x34) != 0)) {
      *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_2 + 1);
      *puVar4 = *param_2;
      uVar1 = uRam2ce0a75c;
      *(undefined1 *)((int)puVar4 + 9) = *(undefined1 *)((int)param_2 + 9);
      FUN_0c287554(uVar5,puVar4,uVar1);
      func_0x0c596e18(iVar6,0,400);
      *(undefined4 *)(puVar4 + 0x34) = 0;
    }
  }
  iVar2 = *(int *)(param_1 + 0x18) + 1;
  *(int *)(param_1 + 0x18) = iVar2;
  iVar2 = FUN_0ca46938(*(int *)(puVar4 + 0x34) + iVar6,399 - *(int *)(puVar4 + 0x34),0x2cc36eec,
                       iVar2,(int)param_2 + 10);
  if ((-1 < iVar2) && (iVar2 + *(int *)(puVar4 + 0x34) != 0)) {
    *(int *)(puVar4 + 0x34) = iVar2 + *(int *)(puVar4 + 0x34);
    if (*(char *)((int)param_2 + 9) == '\0') {
      return;
    }
    *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_2 + 1);
    uVar3 = *(undefined4 *)((int)param_2 + 4);
    *(undefined4 *)puVar4 = *(undefined4 *)param_2;
    *(undefined4 *)((int)puVar4 + 4) = uVar3;
    *(undefined1 *)((int)puVar4 + 9) = *(undefined1 *)((int)param_2 + 9);
    FUN_0c287554(uVar5,puVar4,uRam2ce0a75c);
    func_0x0c596e18(iVar6,0,400);
    *(undefined4 *)(puVar4 + 0x34) = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc36ef4,0x2cd68e90,iVar2);
  *(undefined4 *)(puVar4 + 0x34) = 0;
  return;
}


