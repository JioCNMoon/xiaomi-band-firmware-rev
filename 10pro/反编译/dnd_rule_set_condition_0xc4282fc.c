// dnd_rule_set_condition @ 0xc4282fc  (FUN_0c3a2658)

void dnd_rule_set_condition(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = func_0x0c4c8d58(param_1,0);
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  func_0x0c4c7fa0(uVar2,0x2cb93800);
  func_0x0c4c9448(uRam2010ed48,0,0x27);
  uVar3 = 8;
  func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x3c));
  uVar2 = func_0x0c4c8f30(param_1);
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  func_0x0c3ff898(uVar2,0x2010ce5c,0x66,0,uVar3);
  func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x40),1);
  func_0x0c4c8628(*(undefined4 *)(param_1 + 0x40),0x105,0x25);
  cVar1 = func_0x0c4c9448(uRam2010ed48,0,0x27);
  uVar2 = *(undefined4 *)(param_1 + 0x40);
  uVar3 = *(undefined4 *)(param_1 + 0x44);
  if (cVar1 != '\x01') {
    if (cRam2010ed28 != '\0') {
      func_0x0c4c8ef0(uVar2,uVar3,0x14,3,0);
      dnd_rule_condition_dump(param_1,param_2);
      return;
    }
    func_0x0c4c8ef0(uVar2,uVar3,0x14,3,4);
    dnd_rule_condition_dump(param_1,param_2);
    return;
  }
  if (cRam2010ed28 == '\0') {
    func_0x0c4c8ef0(uVar2,uVar3,0x11,0xfffffffd,4);
    dnd_rule_condition_dump(param_1,param_2);
    return;
  }
  func_0x0c4c8ef0(uVar2,uVar3,0x11,0xfffffffd,0);
  dnd_rule_condition_dump(param_1,param_2);
  return;
}


