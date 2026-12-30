// FUN_0c226fc4 @ 0xc226fc4  (thumb)

undefined4 FUN_0c226fc4(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = FUN_0c25fd30(*(undefined4 *)(param_2 + 0x1c),0x2cb3effc,param_3,param_4,param_4);
    *(undefined4 *)(param_2 + 0x1c) = uVar1;
    FUN_0c25f9e4(*(undefined4 *)(param_2 + 0x18),0x2727);
    *(int *)(param_2 + 0x10) = param_3;
    FUN_0c256abc(param_1[4],0x2712,param_1);
    FUN_0c256abc(param_1[4],0x4e21,&UNK_0c2e6ac9);
    FUN_0c256abc(param_1[4],0x2715,param_1);
    FUN_0c256abc(param_1[4],0x4e24,&UNK_0c2e68c9);
    FUN_0c25f9e4(*(undefined4 *)(param_2 + 0x18),0xd5,0);
    FUN_0c25f9e4(*(undefined4 *)(param_2 + 0x18),0x34,1);
    FUN_0c25f9e4(*(undefined4 *)(param_2 + 0x18),0x4e6f,&UNK_0c2e6889);
    FUN_0c25f9e4(*(undefined4 *)(param_2 + 0x18),0x272d,param_2);
    FUN_0c25f9e4(*(undefined4 *)(param_2 + 0x18),0x2712,*(undefined4 *)(param_2 + 0xc));
    FUN_0c25f9e4(*(undefined4 *)(param_2 + 0x18),0x2777,param_2);
    *(int **)(param_2 + 0x38) = param_1;
    if ((uint)param_1[2] < 5) {
      FUN_0c130d20(7,0x2cb3f004,0x2bd,param_2);
      FUN_0c256eb0(param_1[4],*(undefined4 *)(param_2 + 0x18));
      param_1[2] = param_1[2] + 1;
    }
    else {
      FUN_0c130d20(7,0x2cb3f02c,0x2c1,param_2);
      iVar2 = param_2 + 0x20;
      *(int *)(param_2 + 0x20) = iVar2;
      *(int *)(param_2 + 0x24) = iVar2;
      *(int *)(param_2 + 0x20) = *param_1;
      *(int **)(param_2 + 0x24) = param_1;
      *(int *)(*param_1 + 4) = iVar2;
      *param_1 = iVar2;
    }
    return 0;
  }
  return 0xffffffea;
}


