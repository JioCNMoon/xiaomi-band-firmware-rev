// FUN_0c31b7b0 @ 0xc31b7b0  (FUN_0c3a2658)

void FUN_0c31b7b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  
  uVar2 = (uint)*(byte *)(param_1 + 4);
  switch(uVar2) {
  case 1:
  case 7:
    *(undefined1 *)(param_1 + 5) = 0x84;
    *(undefined1 *)(param_1 + 6) = 4;
    return;
  case 2:
    bVar3 = 0x14;
    bVar1 = bVar3;
    break;
  default:
    func_0x0c130d20(3,0x2cb5f6a8,uVar2,uVar2 - 1,param_4);
    bVar3 = 0x84;
    bVar1 = 0x84;
    break;
  case 4:
    bVar3 = 0xc;
    bVar1 = *(byte *)(param_1 + 4);
    break;
  case 5:
    bVar3 = 8;
    bVar1 = 4;
    break;
  case 8:
  case 10:
    *(undefined1 *)(param_1 + 5) = 9;
    *(undefined1 *)(param_1 + 6) = 4;
    return;
  case 9:
  case 0xb:
    *(undefined1 *)(param_1 + 5) = 8;
    *(undefined1 *)(param_1 + 6) = 0xc;
    return;
  case 0xc:
    bVar3 = 8;
    bVar1 = 0x28;
    break;
  case 0xd:
    bVar3 = 0x28;
    bVar1 = 4;
    break;
  case 0x11:
    bVar3 = 0x6c;
    bVar1 = 0x68;
  }
  *(byte *)(param_1 + 5) = bVar3;
  *(byte *)(param_1 + 6) = bVar1;
  return;
}


