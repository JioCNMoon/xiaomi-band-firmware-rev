// FUN_0c13ce40 @ 0xc13ce40  (thumb)

uint FUN_0c13ce40(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)*(byte *)(param_1 + 9);
  if (uVar3 != 0) {
    if (param_3 <= uVar3) {
      uVar3 = param_3;
    }
    func_0x0c4c8db0(param_2,*(byte *)(param_1 + 10) + 0xc + param_1,uVar3);
    param_2 = param_2 + uVar3;
    param_3 = param_3 - uVar3;
    *(char *)(param_1 + 9) = *(char *)(param_1 + 9) - (char)uVar3;
    *(char *)(param_1 + 10) = (char)uVar3 + *(char *)(param_1 + 10);
  }
  if (param_3 != 0) {
    do {
      if (param_5 <= (int)(uint)*(byte *)(param_1 + 8)) {
        return uVar3;
      }
      bVar1 = (**(code **)(param_4 + (uint)*(byte *)(param_1 + 8) * 4))(param_1);
      *(char *)(param_1 + 8) = *(char *)(param_1 + 8) + '\x01';
      uVar2 = (uint)bVar1;
      if (param_3 <= bVar1) {
        uVar2 = param_3;
      }
      *(byte *)(param_1 + 9) = bVar1;
      *(undefined1 *)(param_1 + 10) = 0;
      func_0x0c4c8db0(param_2,param_1 + 0xc);
      param_3 = param_3 - uVar2;
      *(char *)(param_1 + 9) = *(char *)(param_1 + 9) - (char)uVar2;
      *(char *)(param_1 + 10) = (char)uVar2 + *(char *)(param_1 + 10);
      param_2 = param_2 + uVar2;
      uVar3 = uVar3 + uVar2;
    } while (param_3 != 0);
  }
  return uVar3;
}


