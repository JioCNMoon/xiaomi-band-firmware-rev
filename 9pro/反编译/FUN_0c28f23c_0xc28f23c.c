// FUN_0c28f23c @ 0xc28f23c  (thumb)

undefined4 FUN_0c28f23c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_4 == 0) {
    uVar3 = 0x2c6c5083;
  }
  else {
    if (*(char *)(param_3 + 2) != '\x02') {
      return 0;
    }
    *(uint *)(param_4 + 0xc) = (uint)*(byte *)(param_2 + 4);
    iVar1 = FUN_0c28e4b8(param_1,*param_3);
    *(int *)(param_4 + 0x28) = iVar1;
    if (iVar1 != 0) {
      FUN_0c28e548(param_1,*param_2,*param_3,param_4 + 8);
      uVar3 = *param_2;
      uVar2 = *param_3;
      *(undefined4 *)(param_4 + 0x24) =
           *(undefined4 *)(*(int *)(*(int *)(param_4 + 0x28) + 0x10) + *(int *)(param_4 + 0xc) * 4);
      *(undefined4 *)(param_4 + 0x1c) = uVar3;
      *(undefined4 *)(param_4 + 0x20) = uVar2;
      *(undefined1 *)(param_4 + 0x14) = 0;
      *(undefined4 *)(param_4 + 0x18) = 0;
      FUN_0c28f14c(param_4,param_1,param_4 + 0x14);
      return 0;
    }
    uVar3 = 0x2c6c4f18;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c60d0,uVar3);
  return 0;
}


