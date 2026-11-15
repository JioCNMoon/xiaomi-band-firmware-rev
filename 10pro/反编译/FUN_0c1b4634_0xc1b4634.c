// FUN_0c1b4634 @ 0xc1b4634  (FUN_0c3a2658)

void FUN_0c1b4634(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  func_0x0c130d20(6,0x2cb3a420,param_1,*param_1,param_4);
  uVar1 = *(byte *)(param_1 + 1) & 0xf;
  iVar2 = uVar1 - 1;
  switch(uVar1) {
  case 1:
    func_0x0c130d20(6,0x2cb3a42c,uVar1,iVar2,param_4);
    func_0x0c130d20(6,0x2cb32300);
    return;
  case 2:
    func_0x0c130d20(6,0x2cb3a440,uVar1,iVar2,param_4);
    func_0x0c130d20(6,0x2cb32300);
    return;
  case 3:
    func_0x0c130d20(6,0x2cb3a448,uVar1,iVar2,param_4);
    func_0x0c130d20(6,0x2cb32300);
    return;
  case 4:
    func_0x0c130d20(6,0x2cb3a454,uVar1,iVar2,param_4);
    func_0x0c130d20(6,0x2cb32300);
    return;
  case 5:
    func_0x0c130d20(6,0x2cb3a468,uVar1,iVar2,param_4);
    break;
  default:
    func_0x0c130d20(6,0x2cb3a478,uVar1,iVar2,param_4);
  }
  func_0x0c130d20(6,0x2cb32300);
  return;
}


