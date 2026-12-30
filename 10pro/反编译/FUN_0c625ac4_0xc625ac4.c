// FUN_0c625ac4 @ 0xc625ac4  (thumb)

undefined4 FUN_0c625ac4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)draw_detail_description(param_1,8,0,param_4,param_4);
  piVar1[1] = 0;
  FUN_0c60c0e4(param_1,0x2cc05b94);
  *piVar1 = 0;
  piVar1[1] = (int)&UNK_0c6e57ed;
  iVar2 = d2K();
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    return 1;
  }
  uVar3 = FUN_0c60bfd0(param_1,0,0);
  return uVar3;
}


