// FUN_0c329314 @ 0xc329314  (thumb)

undefined4 FUN_0c329314(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  uVar3 = param_4;
  do {
    iVar2 = FUN_0c32719c(iVar2,param_1,param_3,param_4,uVar3);
    if (iVar2 == 0) {
      return 0;
    }
    param_4 = (uint)*(byte *)(iVar2 + 8);
  } while ((param_4 != param_2) || (param_4 = (uint)*(byte *)(iVar2 + 10) << 0x1f, (int)param_4 < 0)
          );
  uVar1 = FUN_0c3271e4(*(undefined2 *)(iVar2 + 6));
  FUN_0c3292b4(iVar2);
  return uVar1;
}


