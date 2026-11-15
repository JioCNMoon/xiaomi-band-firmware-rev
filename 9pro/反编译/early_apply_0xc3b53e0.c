// early_apply @ 0xc3b53e0  (thumb)

int early_apply(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x22);
  func_0x0c06b0e8(6,0x2c74ac71,0x2c6eea2e,0x2c74c51f,*param_1,param_1[1],uVar2);
  func_0x0c094de8(uRam200c8d8c);
  uVar4 = 0;
  uVar5 = 0;
  iVar1 = func_0x0c099a74(param_1 + 2,&UNK_0c435845,param_3,param_4,0,0);
  if (iVar1 == 0) {
    param_1[0x20] = param_3;
    param_1[0x21] = param_4;
    param_1[0x1c] = param_2;
  }
  else {
    func_0x0c06b0e8(3,0x2c74acb0,0x2c6eea2e,0x2c74c51f,uVar4,uVar5,uVar2);
    iVar3 = param_1[0x18];
    *(int *)param_1[0x19] = iVar3;
    *(undefined4 *)(iVar3 + 4) = param_1[0x19];
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    repeat_delay(param_1);
  }
  return iVar1;
}


