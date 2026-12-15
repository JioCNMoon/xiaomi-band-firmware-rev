// FUN_0c5651d0 @ 0xc5651d0  (thumb)

void FUN_0c5651d0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_58 [68];
  
  iVar1 = FUN_0ca4ea60(param_2,0x2cc30848);
  if (iVar1 != 0) {
    if ((param_3 != (int *)0x0) && (iVar1 = *param_3, iVar1 != 0)) {
      uVar2 = func_0x0c5975d8(iVar1);
      iVar1 = FUN_0ca4eea8(param_2,iVar1,uVar2);
      if (iVar1 == 0) {
        return;
      }
    }
    func_0x0c596e18(auStack_58,0,0x40);
    FUN_0ca46938(auStack_58,0x3f,0x2cbf3b7c,param_1,param_2);
    iVar1 = FUN_0ca46c70(auStack_58);
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc30858,0x2cc30850,auStack_58,*puVar3);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc3086c,0x2cc30850,auStack_58);
  }
  return;
}


