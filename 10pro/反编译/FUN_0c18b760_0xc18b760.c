// FUN_0c18b760 @ 0xc18b760  (thumb)

void FUN_0c18b760(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_4 <= param_5) {
    param_2 = param_2 + param_4;
    do {
      uVar5 = ~(-(param_3 ^ param_4) | param_3 ^ param_4);
      bVar2 = (byte)((int)uVar5 >> 0x1f);
      if (param_6 < 4) {
        uVar3 = 0;
      }
      else {
        uVar4 = 4;
        do {
          uVar3 = uVar4;
          uVar4 = *(uint *)(param_1 + -4 + uVar3);
          *(uint *)(param_1 + -4 + uVar3) =
               (*(uint *)(param_2 + uVar3 + -4) ^ uVar4) & (int)uVar5 >> 0x1f ^ uVar4;
          uVar4 = uVar3 + 4;
        } while (uVar3 + 4 <= param_6);
      }
      if (uVar3 < param_6) {
        bVar1 = ~bVar2;
        uVar5 = uVar3 + 1;
        *(byte *)(param_1 + uVar3) =
             bVar2 & *(byte *)(param_2 + uVar3) | bVar1 & *(byte *)(param_1 + uVar3);
        if (uVar5 < param_6) {
          *(byte *)(param_1 + uVar5) =
               bVar2 & *(byte *)(param_2 + uVar5) | bVar1 & *(byte *)(param_1 + uVar5);
          uVar5 = uVar3 + 2;
          if (uVar5 < param_6) {
            uVar3 = uVar3 + 3;
            *(byte *)(param_1 + uVar5) =
                 bVar2 & *(byte *)(param_2 + uVar5) | bVar1 & *(byte *)(param_1 + uVar5);
            if (uVar3 < param_6) {
              *(byte *)(param_1 + uVar3) =
                   bVar2 & *(byte *)(param_2 + uVar3) | bVar1 & *(byte *)(param_1 + uVar3);
            }
          }
        }
      }
      param_4 = param_4 + 1;
      param_2 = param_2 + 1;
    } while (param_4 <= param_5);
  }
  return;
}


