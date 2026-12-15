// FUN_0c284768 @ 0xc284768  (thumb)

undefined4 FUN_0c284768(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if ((param_2 == 0) || (param_3 == 0)) {
      uVar1 = 0xffffffea;
    }
    else {
      uVar1 = FUN_0c2bcf8c(*(undefined4 *)(param_2 + 0x1c),0x2cbe6424);
      *(undefined4 *)(param_2 + 0x1c) = uVar1;
      FUN_0c2bcc38(*(undefined4 *)(param_2 + 0x18),0x2727);
      *(int *)(param_2 + 0x10) = param_3;
      FUN_0c2b3e00(*(undefined4 *)(param_1 + 0x10),0x2712,param_1);
      FUN_0c2b3e00(*(undefined4 *)(param_1 + 0x10),0x4e21,0xc284005);
      FUN_0c2b3e00(*(undefined4 *)(param_1 + 0x10),0x2715,param_1);
      FUN_0c2b3e00(*(undefined4 *)(param_1 + 0x10),0x4e24,0xc283fc1);
      FUN_0c2bcc38(*(undefined4 *)(param_2 + 0x18),0xd5,0);
      FUN_0c2bcc38(*(undefined4 *)(param_2 + 0x18),0x34,1);
      FUN_0c2bcc38(*(undefined4 *)(param_2 + 0x18),0x4e6f,0xc283ead);
      FUN_0c2bcc38(*(undefined4 *)(param_2 + 0x18),0x272d,param_2);
      FUN_0c2bcc38(*(undefined4 *)(param_2 + 0x18),0x2712,*(undefined4 *)(param_2 + 0xc));
      FUN_0c2bcc38(*(undefined4 *)(param_2 + 0x18),0x2777,param_2);
      *(int *)(param_2 + 0x38) = param_1;
      if (*(uint *)(param_1 + 8) < 5) {
        FUN_0ca4ef40(7,0,0x2cbe642c,0x339,param_2);
        FUN_0c2b41f0(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_2 + 0x18));
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      }
      else {
        FUN_0ca4ef40(7,0,0x2cbe6454,0x33d,param_2);
        iVar2 = param_2 + 0x20;
        *(int *)(param_2 + 0x20) = iVar2;
        *(int *)(param_2 + 0x24) = iVar2;
        uVar1 = *(undefined4 *)(param_1 + 4);
        *(int *)(param_2 + 0x20) = param_1;
        *(undefined4 *)(param_2 + 0x24) = uVar1;
        **(int **)(param_1 + 4) = iVar2;
        *(int *)(param_1 + 4) = iVar2;
      }
      uVar1 = 0;
    }
    return uVar1;
  }
  return 0xffffffea;
}


