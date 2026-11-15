// tv_detail_create @ 0xc0eacd4  (thumb)

void tv_detail_create(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = func_0x0c3451e0(param_2);
  uVar2 = param_3;
  func_0x0c06b0e8(6,0x2c64266a,0x2c7439c5,0x2c646355,uVar1,param_3);
  switch(param_3) {
  case 0:
    iVar3 = FUN_0c0e86e4(0x200a0924,param_2);
    if (iVar3 != 0) {
code_r0x0c0ead3e:
      insert_message(0x200a0924,param_2);
      func_0x0c06b0e8(6,0x2c642681,0x2c7439c5,0x2c646355,uVar1,uVar2);
      return;
    }
    func_0x0c0efaf0(param_2,0);
    uVar2 = 0xd;
    break;
  default:
    goto LAB_0c0ead52;
  case 2:
    func_0x0c0efaf0(param_2,1);
    uVar2 = 0xb;
    break;
  case 4:
    iVar3 = FUN_0c0e86e4(0x200a0924,param_2);
    if (iVar3 != 0) goto code_r0x0c0ead3e;
    func_0x0c0efaf0(param_2,0);
    uVar2 = 10;
    break;
  case 6:
    func_0x0c0efaf0(param_2,1);
    uVar2 = 9;
    break;
  case 7:
    func_0x0c0efaf0(param_2,1);
    uVar2 = 0xc;
  }
  FUN_0c0ea0cc(uVar2,param_2);
LAB_0c0ead52:
  return;
}


