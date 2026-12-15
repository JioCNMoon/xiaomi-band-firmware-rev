// FUN_0c8d43d0 @ 0xc8d43d0  (thumb)

int FUN_0c8d43d0(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [64];
  
  if (param_1 == 0) {
    return 0;
  }
  if ((((((param_3 != (undefined4 *)0x0) && (param_4 != (undefined4 *)0x0)) && (param_3 != param_4))
       && ((iVar3 = *(int *)(param_1 + 0x40), iVar3 != 0 && (*(int *)(iVar3 + 0xb0) != 0)))) &&
      ((0 < *(int *)(iVar3 + 0xac) &&
       ((param_2 < *(uint *)(iVar3 + 0x9c) &&
        (iVar1 = FUN_0c8d2258(*(undefined4 *)(param_1 + 0x48),param_2,auStack_58,0x10), 0 < iVar1)))
       ))) && ((iVar2 = FUN_0c8c0b78(*(undefined4 *)(iVar3 + 0xb0),*(undefined4 *)(iVar3 + 0xac),
                                     auStack_58,iVar1,0,&uStack_60), iVar2 != 0 &&
               (iVar3 = FUN_0c8c0b78(*(undefined4 *)(iVar3 + 0xb0),*(undefined4 *)(iVar3 + 0xac),
                                     auStack_58,iVar1,1,&uStack_5c), iVar3 != 0)))) {
    *param_3 = uStack_60;
    *param_4 = uStack_5c;
    return iVar3;
  }
  return 0;
}


