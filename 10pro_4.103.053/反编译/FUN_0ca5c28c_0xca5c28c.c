// FUN_0ca5c28c @ 0xca5c28c  (thumb)

uint FUN_0ca5c28c(int param_1,code *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  uVar1 = FUN_0ca5c314(param_1,0);
  if (uVar1 != 0) {
    return uVar1;
  }
  uVar1 = FUN_0ca5491c(*(undefined4 *)(param_1 + 0x44),uVar2,*(undefined2 *)(param_1 + 0x50),0,0);
  if (*(ushort *)(param_1 + 0x50) == uVar1) {
    *(uint *)(param_1 + 0x48) =
         *(int *)(param_1 + 0x44) + *(byte *)(*(int *)(param_1 + 0x44) + 5) + 0x10;
    uVar1 = (*param_2)(param_1);
    if ((((*(int *)(param_1 + 0x44) != 0) && (param_3 != 0)) && (uVar1 == 0)) &&
       (*(short *)(param_1 + 0x50) != 0)) {
      FUN_0ca54934(uVar2,*(int *)(param_1 + 0x44),*(short *)(param_1 + 0x50),0);
    }
  }
  FUN_0ca5c394(param_1);
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  return uVar1;
}


