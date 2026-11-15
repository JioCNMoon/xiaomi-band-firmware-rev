//  @ 0xc3e595c  (thumb)

void FUN_0c3e595c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  param_1 = (undefined4 *)*param_1;
  uVar3 = *param_1;
  param_1[1] = 0;
  uVar1 = func_0x0c0ffd04(uVar3);
  iVar2 = param_1[0x17];
  if (iVar2 != -2) {
    func_0x0c108fc0(uVar3,0xfff0b9d8,iVar2,iVar2 >> 0x1f,param_4);
    func_0x0c108fc0(uVar3,0xfff0b9d8,param_1[0x18],(int)param_1[0x18] >> 0x1f);
    func_0x0c108fc0(uVar3,0xfff0b9d8,param_1[0x15],(int)param_1[0x15] >> 0x1f);
    func_0x0c45d642(uVar3,2);
  }
  func_0x0c0ffcbc(uVar3,0xfff0b9d8,param_1[0x18]);
  param_1[0x18] = 0xfffffffe;
  func_0x0c0ffd16(uVar3,uVar1);
  return;
}


