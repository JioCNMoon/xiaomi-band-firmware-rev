// FUN_0c74a048 @ 0xc74a048  (thumb)

void FUN_0c74a048(undefined2 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0c72a26c(0x18,0x2cd9fb4c);
  if (param_1[1] == 0) {
    param_1[1] = 0xe1;
  }
  FUN_0c780c98(uRam2013bd98);
  iVar2 = FUN_0c72ad7c(uRam2013c110,0,2,param_1);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 4) != 0)) {
    FUN_0c780ca8(uRam2013bd98);
    uVar3 = 8;
    cVar1 = FUN_0c72bee0(*param_1,4,0x2013c110,8,param_1);
    if (cVar1 < '\x01') {
      uVar4 = *(undefined4 *)(param_1 + 2);
    }
    else {
      uVar4 = 0;
      uVar3 = uVar4;
    }
    if ('\0' < cVar1) {
      *(undefined4 *)(param_1 + 2) = uVar3;
    }
  }
  else {
    FUN_0c72ad28(uRam2013c110,iVar2);
    FUN_0c780ca8(uRam2013bd98);
    if (param_1[1] == 1) {
      param_1[1] = 0;
    }
    (**(code **)(iVar2 + 0xc))
              (param_1,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x10),
               *(undefined4 *)(iVar2 + 0x14));
    *(undefined4 *)(param_1 + 2) = 0;
    status_init(iVar2 + -8);
    uVar4 = *(undefined4 *)(param_1 + 2);
  }
  status_init(uVar4);
  FUN_0c72a308(0x18,0x2cd9fb4c);
  return;
}


