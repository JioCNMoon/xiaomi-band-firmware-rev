// FUN_0c140998 @ 0xc140998  (thumb)

undefined4 FUN_0c140998(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_80 [48];
  undefined1 auStack_50 [52];
  
  FUN_0c141b40();
  if (param_2 == 0x306) {
    iVar5 = *(int *)(param_1 + 0x94);
    if (iVar5 != 0) {
      *param_3 = *(int *)(iVar5 + 8);
      goto LAB_0c1409d8;
    }
  }
  else {
    if (param_2 != 0x308) {
      if (param_2 != 0x303) {
        truncated();
        return 0xffffffe7;
      }
      uVar1 = Disposition(2,param_1 + 0x28,auStack_50,0x2e);
      uVar2 = FUN_0c12893c(*(undefined2 *)(param_1 + 0x74));
      uVar3 = Disposition(2,param_1 + 0x2c,auStack_80,0x2e);
      uVar4 = FUN_0c12893c(*(undefined2 *)(param_1 + 0x76));
      FUN_0c12a8bc(param_3,0x100,0x2cb2b378,uVar1,uVar2,uVar3,uVar4,*(undefined1 *)(param_1 + 0x40),
         *(undefined1 *)(param_1 + 0x24));
      goto LAB_0c1409d8;
    }
    iVar5 = 0x5c6;
  }
  *param_3 = iVar5;
LAB_0c1409d8:
  truncated();
  return 0;
}


