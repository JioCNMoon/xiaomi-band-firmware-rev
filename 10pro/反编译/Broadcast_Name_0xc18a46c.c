// Broadcast_Name @ 0xc18a46c  (FUN_0c3a2658)

void Broadcast_Name(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_2 - param_3;
  if (1 < uVar3) {
    uVar2 = 1;
    do {
      uVar1 = uVar2 + 1 & 0xff;
      *(undefined1 *)(uVar2 + param_1 + param_3 + -1) = 0;
      uVar2 = uVar1;
    } while (uVar1 < uVar3);
  }
  *(char *)(param_1 + param_2 + -1) = (char)uVar3;
  return;
}


