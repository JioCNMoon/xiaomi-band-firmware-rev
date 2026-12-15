// FUN_0c97e8a4 @ 0xc97e8a4  (thumb)

void FUN_0c97e8a4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 auStack_a8 [136];
  
  switch(param_2) {
  case 0:
    uVar1 = 0x2ccef384;
    bVar2 = *(byte *)(param_1 + 0x87) & 0xf9 | 2;
    break;
  case 1:
    FUN_0c97d694(param_1,2);
    uVar1 = 0x2ccef47c;
    bVar2 = *(byte *)(param_1 + 0x87) & 0xf9;
    break;
  case 2:
    uVar1 = 0x2ccef48c;
    bVar2 = *(byte *)(param_1 + 0x87) & 0xf9;
    break;
  case 3:
    FUN_0c97fb38();
    uVar1 = 0x2ccef4a0;
    bVar2 = *(byte *)(param_1 + 0x87) & 0xf9 | 4;
    break;
  case 4:
    FUN_0c97fcac();
    uVar1 = 0x2ccef4c4;
    bVar2 = *(byte *)(param_1 + 0x87) & 0xf9 | 2;
    break;
  case 5:
    FUN_0c97fc34();
    uVar1 = 0x2ccef4b0;
    bVar2 = *(byte *)(param_1 + 0x87) & 0xf9 | 4;
    break;
  default:
    return;
  }
  *(byte *)(param_1 + 0x87) = bVar2;
  func_0x0c596e18(auStack_a8,0,0x80);
  FUN_0ca46ac0(auStack_a8,0x7f,uVar1,&stack0xfffffff8);
  FUN_0ca4ef40(6,0,0x2ccefb80,0x2ce0f254,auStack_a8);
  return;
}


