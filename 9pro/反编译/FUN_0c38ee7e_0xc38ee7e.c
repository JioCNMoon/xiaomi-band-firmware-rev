//  @ 0xc38ee7e  (thumb)

void FUN_0c38ee7e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  
  cVar1 = *(char *)(param_1 + 0x48);
  if (cVar1 == '\0') {
    return;
  }
  if (cVar1 == '\x03') {
    func_0x0c1c2c40(*(undefined4 *)(param_1 + 0x14),0,param_3,3,param_4);
  }
  else if (cVar1 != '\x04') {
    if (cVar1 == '\x01') {
      func_0x0c1bc880(*(undefined4 *)(param_1 + 0x14));
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      sVar2 = func_0x0c1bbd02(uVar4);
      sVar3 = func_0x0c1c1d68(uVar4);
      func_0x0c1c25d8(*(undefined4 *)(param_1 + 0x14),0,
                      (int)(short)-(sVar2 + sVar3 & ~((short)(sVar2 + sVar3) >> 0xf)));
    }
    goto LAB_0c38eec2;
  }
  func_0x0c1c2c68(*(undefined4 *)(param_1 + 0x14),0);
LAB_0c38eec2:
  *(undefined1 *)(param_1 + 0x48) = 0;
  return;
}


