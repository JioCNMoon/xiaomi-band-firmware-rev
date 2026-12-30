// FUN_0c78b104 @ 0xc78b104  (thumb)

void FUN_0c78b104(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    aod_alarm_cb();
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = puVar2;
    puVar5 = (undefined4 *)*puVar2;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        if (puVar1 == puVar2) {
          *(undefined4 **)(param_1 + 8) = puVar5;
          if (*(undefined4 **)(param_1 + 0xc) == puVar1) {
            *(undefined4 *)(param_1 + 0xc) = 0;
          }
        }
        else {
          do {
            do {
              while (puVar3 = puVar2, puVar2 = (undefined4 *)*puVar3, puVar2 != puVar1) {
                if (puVar2 == (undefined4 *)0x0) goto LAB_0c78b12e;
              }
            } while (*(int *)(param_1 + 8) == 0);
            bVar6 = puVar1 == *(undefined4 **)(param_1 + 0xc);
            if (bVar6) {
              uVar4 = 0;
            }
            else {
              uVar4 = *puVar1;
            }
            if (bVar6) {
              *(undefined4 **)(param_1 + 0xc) = puVar3;
            }
            *puVar3 = uVar4;
            *puVar1 = 0;
            puVar2 = (undefined4 *)*puVar3;
          } while ((undefined4 *)*puVar3 != (undefined4 *)0x0);
        }
      }
LAB_0c78b12e:
      aod_alarm_cb();
      if (puVar5 == (undefined4 *)0x0) break;
      puVar2 = *(undefined4 **)(param_1 + 8);
      puVar1 = puVar5;
      puVar5 = (undefined4 *)*puVar5;
    } while( true );
  }
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = puVar2;
    puVar5 = (undefined4 *)*puVar2;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        if (puVar1 == puVar2) {
          *(undefined4 **)(param_1 + 0x10) = puVar5;
          if (*(undefined4 **)(param_1 + 0x14) == puVar1) {
            *(undefined4 *)(param_1 + 0x14) = 0;
          }
        }
        else {
          do {
            do {
              while (puVar3 = puVar2, puVar2 = (undefined4 *)*puVar3, puVar2 != puVar1) {
                if (puVar2 == (undefined4 *)0x0) goto LAB_0c78b17c;
              }
            } while (*(int *)(param_1 + 0x10) == 0);
            bVar6 = puVar1 == *(undefined4 **)(param_1 + 0x14);
            if (bVar6) {
              uVar4 = 0;
            }
            else {
              uVar4 = *puVar1;
            }
            if (bVar6) {
              *(undefined4 **)(param_1 + 0x14) = puVar3;
            }
            *puVar3 = uVar4;
            *puVar1 = 0;
            puVar2 = (undefined4 *)*puVar3;
          } while ((undefined4 *)*puVar3 != (undefined4 *)0x0);
        }
      }
LAB_0c78b17c:
      aod_alarm_cb();
      if (puVar5 == (undefined4 *)0x0) break;
      puVar2 = *(undefined4 **)(param_1 + 0x10);
      puVar1 = puVar5;
      puVar5 = (undefined4 *)*puVar5;
    } while( true );
  }
  aod_alarm_cb(param_1);
  return;
}


