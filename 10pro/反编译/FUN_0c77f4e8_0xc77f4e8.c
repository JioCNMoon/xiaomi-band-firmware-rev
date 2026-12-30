// FUN_0c77f4e8 @ 0xc77f4e8  (thumb)

void FUN_0c77f4e8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c780230(*(undefined2 *)(param_3 + 8));
  if (((iVar1 != 0) && (iVar2 = FUN_0c780288(iVar1,*(undefined1 *)(param_3 + 10)), iVar2 != 0)) &&
     (*(char *)(iVar2 + 0xf) == '\x03')) {
    if (*(int *)(param_3 + 0xc) == 0) {
      FUN_0c780874(iVar2,*(undefined2 *)(iVar1 + 0x10));
    }
    else {
      FUN_0c780334(iVar1,0x1f,*(undefined1 *)(iVar2 + 0xe),3,param_4);
      FUN_0c77eec8(iVar1,iVar2,0xc);
    }
  }
  status_init(param_3);
  return;
}


