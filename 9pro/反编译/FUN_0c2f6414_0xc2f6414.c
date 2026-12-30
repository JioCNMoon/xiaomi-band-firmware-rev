// FUN_0c2f6414 @ 0xc2f6414  (thumb)

uint FUN_0c2f6414(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)*(byte *)(param_1 + 9);
  if (uVar2 != 0) {
    if (param_3 <= uVar2) {
      uVar2 = param_3;
    }
    func_0x0c4349f0(param_2,*(byte *)(param_1 + 10) + 0xc + param_1,uVar2);
    *(char *)(param_1 + 9) = *(char *)(param_1 + 9) - (char)uVar2;
    param_2 = param_2 + uVar2;
    param_3 = param_3 - uVar2;
    *(char *)(param_1 + 10) = (char)uVar2 + *(char *)(param_1 + 10);
  }
  while ((param_3 != 0 && ((int)(uint)*(byte *)(param_1 + 8) < param_5))) {
    bVar1 = (**(code **)(param_4 + (uint)*(byte *)(param_1 + 8) * 4))(param_1);
    uVar3 = (uint)bVar1;
    if (param_3 <= bVar1) {
      uVar3 = param_3;
    }
    *(byte *)(param_1 + 9) = bVar1;
    *(char *)(param_1 + 8) = *(char *)(param_1 + 8) + '\x01';
    *(undefined1 *)(param_1 + 10) = 0;
    func_0x0c4349f0(param_2,param_1 + 0xc,uVar3);
    *(char *)(param_1 + 9) = *(char *)(param_1 + 9) - (char)uVar3;
    param_2 = param_2 + uVar3;
    param_3 = param_3 - uVar3;
    *(char *)(param_1 + 10) = (char)uVar3 + *(char *)(param_1 + 10);
    uVar2 = uVar2 + uVar3;
  }
  return uVar2;
}


