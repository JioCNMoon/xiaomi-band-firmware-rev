// FUN_0c1b19a8 @ 0xc1b19a8  (thumb)

undefined4 FUN_0c1b19a8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = *(int *)(param_1 + 0x10);
  iVar3 = param_2 % 0x35 + 0x26;
  puVar5 = (undefined4 *)(iVar4 + iVar3 * 8);
  iVar1 = func_0x0c597140(param_2,*(int *)(iVar4 + iVar3 * 8) + 0x10,0x35,
                          (int)((ulonglong)param_2 * 0x3521cfb3 >> 0x20),param_4);
  if (iVar1 != 0) {
    iVar1 = func_0x0c597140(param_2,puVar5[1] + 0x10);
    if (iVar1 != 0) {
      puVar5[1] = *(undefined4 *)(iVar4 + iVar3 * 8);
      uVar2 = func_0x0c5975d8(param_2);
      uVar2 = FUN_0c1b1860(param_1,param_2,uVar2);
      *(undefined4 *)(iVar4 + iVar3 * 8) = uVar2;
      return uVar2;
    }
    puVar5 = puVar5 + 1;
  }
  return *puVar5;
}


