// FUN_0c2c703c @ 0xc2c703c  (thumb)

undefined4 FUN_0c2c703c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x2c0) == 0) {
    uVar2 = *(uint *)(param_1 + 0x2b4);
  }
  else {
    FUN_0c2bea8c();
    uVar2 = *(uint *)(param_1 + 0x2b4);
    *(undefined4 *)(param_1 + 0x2c0) = 0;
  }
  if ((uVar2 != 0) && (uVar2 < param_2)) {
LAB_0c2c7092:
    FUN_0c2c6f60(param_1,param_2);
    FUN_0c2be6bc(param_1,0x2cb4fd2c);
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x148);
  uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  *(uint *)(param_1 + 0x2b8) = uVar2;
  *(uint *)(param_1 + 0x2c4) = param_2;
  *(char *)(param_1 + 0x2c8) = (char)*(undefined4 *)(param_1 + 0xa0);
  *(undefined1 *)(param_1 + 700) = 0;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x2c0) = 0;
  }
  else {
    iVar1 = FUN_0c2bea58(param_1,param_2,0,uVar2,param_4);
    *(int *)(param_1 + 0x2c0) = iVar1;
    if (iVar1 == 0) goto LAB_0c2c7092;
    FUN_0c2c215c(param_1,iVar1,param_2);
    FUN_0c2bb694(param_1,iVar1,param_2);
  }
  FUN_0c2c6ae0(param_1);
  return 1;
}


