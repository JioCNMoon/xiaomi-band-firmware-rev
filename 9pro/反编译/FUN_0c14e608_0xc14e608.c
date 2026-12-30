// FUN_0c14e608 @ 0xc14e608  (thumb)

undefined4 FUN_0c14e608(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (0xffff < param_2) {
    iVar1 = FUN_0c14e5ce(param_1,(param_2 - 0x10000 >> 10) + 0xd800);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    param_2 = (param_2 & 0x3ff) + 0xdc00;
  }
  uVar2 = FUN_0c14e5ce(param_1,param_2);
  return uVar2;
}


