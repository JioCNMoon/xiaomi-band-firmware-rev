// FUN_0c2f9524 @ 0xc2f9524  (thumb)

void FUN_0c2f9524(int param_1,uint *param_2,uint *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined8 uVar7;
  
  FUN_0c46a920();
  puVar1 = (undefined4 *)0x200af888;
  uVar2 = uRam200af888;
  uVar4 = uRam200af888;
  do {
    uVar7 = CONCAT44(uVar2,puVar1);
    if (uVar2 == 0) {
      if (param_1 != 0) {
        uVar2 = 0;
        for (uVar5 = *(uint *)(param_1 + 0x88); uVar5 != 0; uVar5 = *(uint *)(uVar5 + 8)) {
          if (param_2 == (uint *)uVar5) {
            if (uVar2 == 0) {
              *(uint *)(param_1 + 0x88) = param_2[2];
            }
            else {
              *(uint *)(uVar2 + 8) = param_2[2];
            }
            break;
          }
          uVar2 = uVar5;
        }
      }
      if (param_3 == (uint *)0x0) goto LAB_0c2f9594;
      uVar2 = *param_2;
      puVar6 = (uint *)param_2[1];
      if (puVar6 == (uint *)0x0) {
        *param_3 = uVar2;
      }
      else {
        *puVar6 = uVar2;
      }
      if (uVar2 != 0) {
        *(uint **)(uVar2 + 4) = puVar6;
      }
      if (*param_2 != 0) goto LAB_0c2f9594;
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = puVar6;
LAB_0c2f9594:
        if ((param_2 < (uint *)0x200af88c) || ((uint *)0x200afa0b < param_2)) {
          FUN_0c0707a4(param_2);
        }
        else {
          *param_2 = uVar4;
          param_2[2] = 0;
          *puVar1 = param_2;
        }
        FUN_0c2f76e4();
        return;
      }
      uVar3 = 0xa3;
LAB_0c2f955c:
      uVar4 = 0;
      uVar7 = FUN_0c064b8a(0x2c6f02f0,uVar3);
    }
    else if ((uint *)uVar2 == param_2) {
      uVar3 = 0x56;
      goto LAB_0c2f955c;
    }
    puVar1 = (undefined4 *)uVar7;
    uVar2 = *(uint *)((ulonglong)uVar7 >> 0x20);
  } while( true );
}


