// FUN_0c360478 @ 0xc360478  (thumb)

undefined4
FUN_0c360478(undefined4 param_1,int param_2,ushort param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  ushort uStack_1a;
  
  if ((param_2 == 0) || (param_4 == 0)) {
    return 7;
  }
  FUN_0ca4584c(0x200d34c4);
  uStack_1a = param_3;
  iVar1 = FUN_0c348094(uRam20102c7c,0xc35fcd9,&uStack_1a);
  if (iVar1 != 0) {
    puVar2 = (uint *)(iVar1 + 8);
    if (0 < *(int *)(iVar1 + 4)) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        if (*puVar2 == (uint)uStack_1a) {
          FUN_0ca458a8(0x200d34c4);
          iVar1 = FUN_0cb90204(param_2,puVar2,param_4,param_5);
          if (iVar1 == 0) {
            return 0;
          }
          iVar3 = FUN_0c367338(3);
          if (iVar3 == 0) {
            return 1;
          }
          FUN_0ca4ef40(3,0,0x2cbfef50,0x2cda0e44,iVar1);
          return 1;
        }
        puVar2 = puVar2 + 8;
      } while (*(int *)(iVar1 + 4) != iVar3);
    }
  }
  FUN_0ca458a8(0x200d34c4);
  return 1;
}


