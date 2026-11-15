//  @ 0xc091b74  (thumb)

undefined4 FUN_0c091b74(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = func_0x0c12428c(*(undefined4 *)(param_2 + 0x1c),0x2c6244e2,param_3,param_4,param_4);
    *(undefined4 *)(param_2 + 0x1c) = uVar1;
    func_0x0c138714(*(undefined4 *)(param_2 + 0x18),0x2727,uVar1);
    *(undefined4 *)(param_2 + 0x10) = param_3;
    func_0x0c124ea4(param_1[4],0x2712,param_1);
    func_0x0c124ea4(param_1[4],0x4e21,&UNK_0c1163f9);
    func_0x0c124ea4(param_1[4],0x2715,param_1);
    func_0x0c124ea4(param_1[4],0x4e24,&UNK_0c1103fd);
    func_0x0c138714(*(undefined4 *)(param_2 + 0x18),0x34,1);
    func_0x0c138714(*(undefined4 *)(param_2 + 0x18),0x4e6f,&UNK_0c11037b);
    func_0x0c138714(*(undefined4 *)(param_2 + 0x18),0x272d,param_2);
    func_0x0c138714(*(undefined4 *)(param_2 + 0x18),0x2712,*(undefined4 *)(param_2 + 0xc));
    func_0x0c138714(*(undefined4 *)(param_2 + 0x18),0x2777,param_2);
    func_0x0c138714(*(undefined4 *)(param_2 + 0x18),0x2776,0x2c65649a);
    *(int **)(param_2 + 0x38) = param_1;
    if ((uint)param_1[2] < 5) {
      func_0x0c06b0e8(6,0x2c6244ea,0x289,param_2);
      func_0x0c12533c(param_1[4],*(undefined4 *)(param_2 + 0x18));
      param_1[2] = param_1[2] + 1;
    }
    else {
      func_0x0c06b0e8(6,0x2c62450f,0x28d,param_2);
      iVar2 = param_2 + 0x20;
      *(int *)(param_2 + 0x20) = iVar2;
      *(int *)(param_2 + 0x24) = iVar2;
      *(int *)(param_2 + 0x20) = *param_1;
      *(int **)(param_2 + 0x24) = param_1;
      *(int *)(*param_1 + 4) = iVar2;
      *param_1 = iVar2;
    }
    uVar1 = 0;
  }
  return uVar1;
}


