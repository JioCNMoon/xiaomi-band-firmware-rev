// FUN_0c7b3d64 @ 0xc7b3d64  (thumb)

void FUN_0c7b3d64(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (((iRam20112094 != 0) && (param_3 != 0)) && (*(int *)(iRam20112094 + 4) != 0)) {
    FUN_0c7b391c(param_2);
    if ((*(int *)(iRam20112094 + 8) != 0) && (iVar1 = func_0x0c597068(), iVar1 != 0)) {
      iVar1 = *(int *)(iRam20112094 + 8);
      uVar2 = (uint)*(byte *)(*(int *)(iRam20112094 + 4) + 2);
      if (uVar2 == 0) {
        FUN_0c875458(iVar1,0x2cc9b91c);
      }
      else {
        FUN_0c875458(iVar1,0x2cc9b8e8);
      }
      *(uint *)(iVar1 + 0x18) = uVar2;
      return;
    }
  }
  return;
}


