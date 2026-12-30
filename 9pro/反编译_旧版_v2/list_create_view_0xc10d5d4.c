// list_create_view @ 0xc10d5d4  (thumb)

undefined4 list_create_view(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  FUN_0c0ffec8(param_1,1,6,param_4,param_4);
  iVar4 = *(int *)(param_1 + 0x10);
  if (0 < *(int *)(iVar4 + 0xc)) {
    func_0x0c0f9e4e(param_1);
  }
  iVar1 = func_0x0c0f9d40(param_1,0x78,8);
  *(byte *)(iVar1 + 9) = *(byte *)(iVar4 + 0x4c) & 0x18;
  *(undefined1 *)(iVar1 + 8) = 8;
  iVar5 = iVar1 + 4;
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar4 + 0x58);
  *(int *)(iVar4 + 0x58) = iVar5;
  piVar2 = *(int **)(param_1 + 0xc);
  *piVar2 = iVar5;
  *(undefined1 *)(piVar2 + 2) = 0x48;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  *(int *)(iVar1 + 0x30) = iVar5;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(undefined4 *)(iVar1 + 0x6c) = 0;
  *(undefined4 *)(iVar1 + 0x70) = 0;
  *(undefined4 *)(iVar1 + 0x5c) = 0;
  *(int *)(iVar1 + 0x14) = iVar4;
  *(undefined4 *)(iVar1 + 0x74) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined2 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x68) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined2 *)(iVar1 + 10) = 0x100;
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *(uint *)(iVar1 + 100) = (uint)*(ushort *)(param_1 + 0x60);
  *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(param_1 + 0x70);
  uVar3 = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(iVar1 + 0x6c) = uVar3;
  *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(iVar1 + 0x70) = uVar3;
  func_0x0c4349f0(iVar1,*(int *)(iVar4 + 0xa0) + -4,4);
  func_0x0c0f9d80(iVar5,param_1);
  FUN_0c0ffe22(param_1,1);
  FUN_0c0ffc58(param_1,iVar5,1);
  return 1;
}


