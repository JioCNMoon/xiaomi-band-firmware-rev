// FUN_0cacd270 @ 0xcacd270  (thumb)

undefined4 FUN_0cacd270(ushort *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 2);
  if ((char)param_1[1] == '\0') {
    if (*param_1 != 0) {
      uVar3 = 0;
      do {
        uVar1 = uVar3 & 0x7fff;
        *(undefined4 *)(iVar2 + uVar1 * 8) = *param_2;
        uVar3 = uVar3 + 1;
        *(undefined4 *)(*(int *)(param_1 + 2) + uVar1 * 8 + 4) = 0;
        iVar2 = *(int *)(param_1 + 2);
        param_2 = param_2 + 1;
      } while ((uVar3 & 0xffff) < (uint)*param_1);
    }
    FUN_0cb066b8(*(undefined4 *)(param_1 + 0xc),iVar2,0,1);
    return *(undefined4 *)(param_1 + 2);
  }
  FUN_0c561478(iVar2,param_2,(uint)*param_1 << 3,param_4,param_4);
  FUN_0cb066b8(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 2),1);
  return *(undefined4 *)(param_1 + 2);
}


