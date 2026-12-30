// FUN_0c98881c @ 0xc98881c  (thumb)

void FUN_0c98881c(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar3 = *(uint *)(param_1 + 0x54);
  if ((param_2 <= *(uint *)(param_1 + 0x54)) &&
     (uVar3 = *(uint *)(param_1 + 0x50), *(uint *)(param_1 + 0x50) < param_2)) {
    uVar3 = param_2;
  }
  *(uint *)(param_1 + 0x4c) = uVar3;
  uVar1 = func_0x0ca00260(param_1,0);
  uVar3 = *(uint *)(param_1 + 0x4c) / *(uint *)(param_1 + 0x5c);
  switch(*(undefined1 *)(param_1 + 0x48)) {
  case 1:
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0c67ddfc((float)*(uint *)(param_1 + 0x4c) / (float)*(uint *)(param_1 + 0x5c));
    FUN_0c12a8bc(&uStack_2c,0xc,0x2cc1ff78);
    func_0x0ca01328(uVar1,&uStack_2c);
    break;
  case 2:
    func_0x0ca00708(uVar1,0x2cbb030c,uVar3 / 0x3c & 0xff,uVar3 % 0x3c);
    break;
  case 3:
    func_0x0ca00708(uVar1,0x2cbb030c,uVar3 / 0xe10 & 0xff,(uVar3 % 0xe10) / 0x3c);
    iVar2 = *(int *)(param_1 + 0x4c);
    if (iVar2 == *(int *)(param_1 + 0x54)) goto LAB_0c9888da;
    goto code_r0x0c988892;
  case 4:
    func_0x0ca00708(uVar1,0x2ccaad4c,(uVar3 % 0xe10) / 0x3c,uVar3 % 0x3c);
    break;
  default:
    func_0x0ca00708(uVar1,0x2cb75ab0,uVar3);
  }
  iVar2 = *(int *)(param_1 + 0x4c);
  if (iVar2 == *(int *)(param_1 + 0x54)) {
LAB_0c9888da:
    func_0x0ca000d8(*(undefined4 *)(param_1 + 0x38),0x80);
    func_0x0ca004e0(*(undefined4 *)(param_1 + 0x34),0x80);
    return;
  }
code_r0x0c988892:
  if (iVar2 == *(int *)(param_1 + 0x50)) {
    func_0x0ca000d8(*(undefined4 *)(param_1 + 0x34),0x80);
    func_0x0ca004e0(*(undefined4 *)(param_1 + 0x38),0x80);
    return;
  }
  func_0x0ca000d8(*(undefined4 *)(param_1 + 0x34),0x80);
  func_0x0ca000d8(*(undefined4 *)(param_1 + 0x38),0x80);
  return;
}


