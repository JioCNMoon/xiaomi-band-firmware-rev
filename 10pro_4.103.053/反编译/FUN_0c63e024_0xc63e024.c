// FUN_0c63e024 @ 0xc63e024  (thumb)

void FUN_0c63e024(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x58) != 0) && (iVar3 = FUN_0c8a651c(), iVar3 != 0)) {
    FUN_0c8a64dc(*(undefined4 *)(param_1 + 0x58));
  }
  (**(code **)(*(int *)(param_1 + 0x50) + 0x24))(*(undefined1 *)(param_1 + 0x54));
  uVar2 = uRam2cc51f58;
  uVar1 = uRam2cc51f50;
  *(undefined4 *)(param_1 + 0x17d) = uRam2cc51f54;
  *(undefined4 *)(param_1 + 0x179) = uVar1;
  *(undefined1 *)(param_1 + 0x181) = uVar2;
  (*(code *)0x1c065865)(param_1 + 0x80,param_1 + 0x179,uVar2,param_4);
  return;
}


