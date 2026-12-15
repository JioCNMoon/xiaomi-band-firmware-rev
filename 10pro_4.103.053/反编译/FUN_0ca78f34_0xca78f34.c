// FUN_0ca78f34 @ 0xca78f34  (thumb)

void FUN_0ca78f34(int param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = ~(-(param_4 ^ param_5) | param_4 ^ param_5);
  bVar2 = (byte)((int)uVar3 >> 0x1f);
  if (param_3 < 4) {
    uVar4 = 0;
  }
  else {
    uVar5 = 4;
    do {
      uVar4 = uVar5;
      uVar5 = *(uint *)(param_1 + -4 + uVar4);
      *(uint *)(param_1 + -4 + uVar4) =
           (*(uint *)(param_2 + uVar4 + -4) ^ uVar5) & (int)uVar3 >> 0x1f ^ uVar5;
      uVar5 = uVar4 + 4;
    } while (uVar4 + 4 <= param_3);
  }
  if (uVar4 < param_3) {
    bVar1 = ~bVar2;
    uVar3 = uVar4 + 1;
    *(byte *)(param_1 + uVar4) =
         *(byte *)(param_2 + uVar4) & bVar2 | bVar1 & *(byte *)(param_1 + uVar4);
    if (uVar3 < param_3) {
      *(byte *)(param_1 + uVar3) =
           *(byte *)(param_2 + uVar3) & bVar2 | bVar1 & *(byte *)(param_1 + uVar3);
      uVar3 = uVar4 + 2;
      if (uVar3 < param_3) {
        uVar4 = uVar4 + 3;
        *(byte *)(param_1 + uVar3) =
             *(byte *)(param_2 + uVar3) & bVar2 | bVar1 & *(byte *)(param_1 + uVar3);
        if (uVar4 < param_3) {
          *(byte *)(param_1 + uVar4) =
               bVar2 & *(byte *)(param_2 + uVar4) | bVar1 & *(byte *)(param_1 + uVar4);
        }
      }
    }
  }
  return;
}


