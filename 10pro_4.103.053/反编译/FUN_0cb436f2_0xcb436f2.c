// FUN_0cb436f2 @ 0xcb436f2  (thumb)

void FUN_0cb436f2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 auStack_30 [2];
  undefined1 auStack_28 [12];
  
  uVar4 = 0x15ca8f29;
  puVar6 = auStack_28;
  do {
    while( true ) {
      while( true ) {
        while (uVar4 == 0xb0738a46) {
          puVar5 = (undefined4 *)0x2014c2d8;
          *(undefined4 **)(puVar6 + -8) = param_1;
          puVar3 = param_1;
          do {
            uVar1 = *puVar5;
            uVar2 = puVar5[1];
            puVar5 = puVar5 + 2;
            *puVar3 = uVar1;
            puVar3[1] = uVar2;
            puVar3 = puVar3 + 2;
          } while (puVar5 != (undefined4 *)0x2014c2e8);
          *puVar3 = uRam2014c2e8;
          puVar6 = puVar6 + -8;
          uVar4 = 0xdd23e1c5;
        }
        if (uVar4 < 0xb0738a47) break;
        if (uVar4 == 0xdd23e1c5) {
          puVar5 = (undefined4 *)0x2014c2d8;
          *(undefined4 **)(puVar6 + -8) = param_1;
          puVar3 = param_1;
          do {
            uVar1 = *puVar5;
            uVar2 = puVar5[1];
            puVar5 = puVar5 + 2;
            *puVar3 = uVar1;
            puVar3[1] = uVar2;
            puVar3 = puVar3 + 2;
          } while (puVar5 != (undefined4 *)0x2014c2e8);
          *puVar3 = uRam2014c2e8;
          uVar4 = 0x3760186e;
          puVar6 = puVar6 + -8;
        }
      }
      if (uVar4 != 0x15ca8f29) break;
      if ((param_4 & 1) == 0) {
        uVar4 = 0xb0738a46;
      }
      else {
        uVar4 = 0xdd23e1c5;
      }
    }
  } while (uVar4 != 0x3760186e);
  return;
}


