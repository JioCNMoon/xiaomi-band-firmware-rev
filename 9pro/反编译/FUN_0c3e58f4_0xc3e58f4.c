//  @ 0xc3e58f4  (thumb)

void FUN_0c3e58f4(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *param_1;
  uVar1 = func_0x0c0ffd04(uVar3);
  iVar2 = param_1[0x16];
  if ((iVar2 == -2) || (param_1[0x15] == -2)) {
    func_0x0c100968(uVar3,0x2c759620);
  }
  else {
    func_0x0c108fc0(uVar3,0xfff0b9d8,iVar2,iVar2 >> 0x1f);
    func_0x0c108fc0(uVar3,0xfff0b9d8,param_1[0x15],(int)param_1[0x15] >> 0x1f);
    func_0x0c107540(uVar3,extraout_r1,param_2,param_2 >> 0x1f);
    func_0x0c45d642(uVar3,2);
    func_0x0c0ffd16(uVar3,uVar1);
  }
  return;
}


