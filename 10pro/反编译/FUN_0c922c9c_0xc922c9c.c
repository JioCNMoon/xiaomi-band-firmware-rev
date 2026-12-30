// FUN_0c922c9c @ 0xc922c9c  (thumb)

void FUN_0c922c9c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = param_5;
  FUN_0c8d17f8();
  uVar1 = (((param_4 - *(int *)(param_1 + 0x94)) - *(int *)(param_1 + 0x98)) -
          *(int *)(param_1 + 0x84)) - *(int *)(param_1 + 0x88);
  uVar3 = (((param_5 - *(int *)(param_1 + 0x9c)) - *(int *)(param_1 + 0xa0)) -
          *(int *)(param_1 + 0x8c)) - *(int *)(param_1 + 0x90);
  uVar4 = *(undefined4 *)(param_1 + 0x270);
  uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  if (*(char *)(param_1 + 0x265) == '\x02') {
    if ((int)uVar3 <= (int)uVar1) {
      uVar1 = uVar3;
    }
    func_0x0ca003b0(uVar4,uVar1,uVar1,2,iVar5);
  }
  else if (*(char *)(param_1 + 0x265) == '\x03') {
    iVar2 = (int)*(short *)(param_1 + 0x262);
    if (iVar2 == 0x7fff) {
      if ((int)uVar1 <= (int)uVar3) {
        uVar3 = uVar1;
      }
    }
    else {
      uVar3 = iVar2 << 1;
    }
    func_0x0ca003b0(uVar4,uVar3,uVar3,iVar2,iVar5);
    if ((*(short *)(param_1 + 0x25e) != 0x7fff) && (*(short *)(param_1 + 0x260) != 0x7fff)) {
      func_0x0ca000e8(uVar4,1,(int)*(short *)(param_1 + 0x25e) - (int)uVar3 / 2,
                      (int)*(short *)(param_1 + 0x260) - (int)uVar3 / 2);
      return;
    }
  }
  else {
    func_0x0ca00a58(uVar4);
  }
  func_0x0ca000e8(uVar4,9,0);
  return;
}


