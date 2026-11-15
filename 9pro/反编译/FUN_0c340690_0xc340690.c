//  @ 0xc340690  (thumb)

void FUN_0c340690(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r5;
  undefined4 unaff_r7;
  uint uVar5;
  
  *param_2 = param_1;
  param_2[1] = param_4;
  param_2[2] = unaff_r7;
  uVar5 = (uint)*(ushort *)(unaff_r5 + 2);
  iVar1 = FUN_0c33e1e0((uVar5 << 0x1a) >> 0x1b,param_2 + 3);
  if (iVar1 != 0) {
    iVar2 = func_0x0c339340(unaff_r5 + 0xc,(int)*(short *)(iVar1 + 8),*(undefined2 *)(iVar1 + 10),1)
    ;
    if (iVar2 == 0) {
      iVar1 = func_0x0c3413d0(4);
      if (iVar1 != 0) {
        func_0x0c06b0e8(4,0x2c6fc1fd,uVar5);
      }
      uVar4 = 1;
    }
    else {
      iVar3 = func_0x0c3413d0(7);
      if (iVar3 != 0) {
        func_0x0c06b0e8(7,0x2c6fc1bc,*(undefined2 *)(iVar1 + 8),*(undefined2 *)(iVar1 + 10));
      }
      uVar4 = 2;
      uVar5 = (uint)*(ushort *)(iVar2 + 0x26);
      *(int *)(iVar2 + 8) = iVar1;
    }
    func_0x0c32416e(unaff_r5 + 0xc,0,uVar5,uVar4);
  }
  func_0x0c03cc28(0x200d54c4);
  func_0x0c070790();
  return;
}


