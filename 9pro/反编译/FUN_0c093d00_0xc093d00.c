// FUN_0c093d00 @ 0xc093d00  (thumb)

undefined4 FUN_0c093d00(uint param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar3 = (int *)(uint)*(byte *)(param_2 + 8);
  iVar6 = param_4;
  if (((uint)piVar3 & 0xfd) == 0xc) goto LAB_0c093d28;
  if (piVar3 == (int *)0x7) goto LAB_0c093d28;
  uVar1 = 0x57f;
  while( true ) {
    FUN_0c064b8a(0x2c62468a,uVar1,0,piVar3,iVar6);
LAB_0c093d28:
    if (*(int *)(param_2 + 0x68) < 0) {
      return 0xfffffff7;
    }
    if (-1 < *(int *)(param_2 + 0x2c) << 0x10) {
      return 0xffffffe0;
    }
    iVar4 = *(int *)(param_2 + 0x30);
    *(undefined1 *)(param_1 + 4) = 3;
    iVar5 = param_1 + 0x2c;
    *(int *)(*(int *)(param_2 + 4) + 0x10) = *(int *)(*(int *)(param_2 + 4) + 0x10) + 1;
    *(undefined4 *)(param_1 + 0x20) = param_5;
    *(int *)(param_1 + 0x2c) = iVar5;
    *(int *)(param_1 + 0x30) = iVar5;
    *(int *)(param_1 + 0x28) = param_2;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(uint *)(param_1 + 0x38) = param_1 + 0x44;
    func_0x0c4349f0(param_1 + 0x44,param_3,param_4 << 3);
    *(int *)(param_1 + 0x3c) = param_4;
    *(undefined4 *)(param_1 + 0x34) = 0;
    iVar2 = *(int *)(param_3 + 4);
    if (param_4 == 2) {
      iVar2 = iVar2 + *(int *)(param_3 + 0xc);
    }
    *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + iVar2;
    *(int *)(param_1 + 0x2c) = param_2 + 0x6c;
    piVar3 = *(int **)(param_2 + 0x70);
    *(int **)(param_1 + 0x30) = piVar3;
    *piVar3 = iVar5;
    *(int *)(param_2 + 0x70) = iVar5;
    if (*(int *)(param_2 + 0x3c) != 0) break;
    if (iVar4 == 0) {
      FUN_0c093590(param_2);
      return 0;
    }
    param_1 = *(uint *)(param_2 + 0x2c) & 0x100000;
    if (param_1 == 0) {
      FUN_0c092a44(*(undefined4 *)(param_2 + 4),param_2 + 0x44,4);
      return 0;
    }
    uVar1 = 0x5dd;
  }
  return 0;
}


