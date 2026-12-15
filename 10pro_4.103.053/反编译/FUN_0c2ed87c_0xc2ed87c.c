// FUN_0c2ed87c @ 0xc2ed87c  (thumb)

void FUN_0c2ed87c(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1[7] != -1) {
    uVar4 = param_1[9];
    uVar2 = param_1[7] + 1;
    if (uVar4 < (uint)param_1[10]) {
      puVar3 = (uint *)(param_1[4] + uVar4 * 0xc + 0x10);
      do {
        uVar5 = *puVar3;
        uVar6 = puVar3[1];
        uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
        if (uVar2 < uVar5) {
          uVar2 = uVar5;
        }
        uVar1 = puVar3[2];
        uVar7 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18;
        uVar6 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                uVar1 >> 0x18;
        if ((uVar2 <= uVar7) && (uVar6 <= (uVar5 - 1) - uVar2)) {
          uVar1 = (uVar2 - uVar5) + uVar6;
          if (uVar1 == 0) {
            if (uVar2 == 0xffffffff) break;
            uVar1 = (uVar6 + 1 + uVar2) - uVar5;
            while( true ) {
              uVar2 = uVar2 + 1;
              if ((uVar7 < uVar2) || ((uVar5 - 1) - uVar2 < uVar6)) break;
              if (uVar1 != 0) goto LAB_0c2ed904;
              uVar1 = 1;
              if (uVar2 == 0xffffffff) goto LAB_0c2ed8fc;
            }
          }
          else {
LAB_0c2ed904:
            if (uVar1 < *(uint *)(*param_1 + 0x10)) {
              param_1[7] = uVar2;
              param_1[8] = uVar1;
              param_1[9] = uVar4;
              return;
            }
          }
        }
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 3;
      } while (uVar4 != param_1[10]);
    }
  }
LAB_0c2ed8fc:
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}


