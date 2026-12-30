// FUN_0c60ac00 @ 0xc60ac00  (thumb)

undefined4
FUN_0c60ac00(int param_1,uint param_2,int *param_3,int param_4,undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iStack_28;
  int *piStack_24;
  
  if (param_4 != 0) {
    piVar2 = param_3;
    if (0 < param_4) {
      piVar2 = *(int **)(param_1 + 0x14);
    }
    iVar3 = *(int *)(param_1 + 0xc);
    if (0 < param_4) {
      iVar3 = *piVar2;
    }
    param_4 = (param_4 * 0x10 + iVar3) - *(int *)(param_1 + 0x20);
  }
  iStack_28 = *(int *)(param_1 + 0xc) + ~param_2 * 0x10;
  if ((param_6 == 0) || (0xffff < *(uint *)(param_1 + 0x60))) {
    piStack_24 = param_3;
    uVar1 = FUN_0c613390(param_1,&UNK_0c6c8f8d,&iStack_28,iStack_28 - *(int *)(param_1 + 0x20),
                         param_4);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(iVar3 + 0x10) = param_6;
    *(undefined4 *)(iVar3 + 0x18) = param_5;
    *(int *)(iVar3 + 0x1c) = iStack_28 - *(int *)(param_1 + 0x20);
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(param_1 + 0x5c);
    *(int *)(param_1 + 0x5c) = param_4;
    *(ushort *)(iVar3 + 0x22) =
         (ushort)*(byte *)(param_1 + 7) | *(ushort *)(iVar3 + 0x22) & 0xfffe | 8;
    FUN_0c612d2c(param_1,iStack_28,param_3);
    *(ushort *)(iVar3 + 0x22) = *(ushort *)(iVar3 + 0x22) & 0xfff7;
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar3 + 0x14);
  }
  if ((int)param_3 < 0) {
    if (*(uint *)(*(int *)(param_1 + 0x14) + 4) < *(uint *)(param_1 + 0xc)) {
      *(uint *)(*(int *)(param_1 + 0x14) + 4) = *(uint *)(param_1 + 0xc);
    }
  }
  return uVar1;
}


