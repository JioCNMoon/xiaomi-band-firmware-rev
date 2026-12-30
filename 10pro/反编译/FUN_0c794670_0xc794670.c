// FUN_0c794670 @ 0xc794670  (thumb)

void FUN_0c794670(undefined4 param_1,int *param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *unaff_r5;
  undefined4 *puVar6;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  
  pcVar1 = (char *)0x2ccaf18c;
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  if (*(short *)((int)param_2 + 0xe) != 3) {
    FUN_0c124180(0x2cc8eadc,0x483,0);
    pcVar5 = (char *)0x0;
    goto LAB_0c794732;
  }
  unaff_r5 = (undefined4 *)param_2[2];
  unaff_r11 = unaff_r5 + *param_2 * 8;
  if (unaff_r5 != unaff_r11) {
    pcVar5 = pcVar5 + -0x2ccaf18b;
    unaff_r10 = unaff_r5;
    do {
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15)) goto LAB_0c794716;
      puVar6 = unaff_r5;
      if ((int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13) < 0) {
        puVar4 = unaff_r10;
        if (pcVar5 == (char *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))) goto LAB_0c7946ca;
      }
      else if (pcVar5 == (char *)*unaff_r5) {
        while( true ) {
          unaff_r5 = (undefined4 *)puVar6[2];
          puVar4 = unaff_r10;
LAB_0c7946ca:
          if ((unaff_r5 != (undefined4 *)0x2ccaf18c) &&
             (iVar2 = FUN_0c130b48(0x2ccaf18c,unaff_r5,pcVar5), unaff_r5 = puVar6,
             unaff_r10 = puVar4, iVar2 != 0)) break;
          if (unaff_r11 == puVar6) {
            return;
          }
          pcVar1 = (char *)0x2ccaf18c;
          do {
            pcVar5 = pcVar1;
            pcVar1 = pcVar5 + 1;
          } while (*pcVar1 != '\0');
          pcVar5 = pcVar5 + -0x2ccaf18b;
          unaff_r5 = puVar6;
          do {
            unaff_r10 = puVar4;
            if (-1 < (int)((uint)*(ushort *)((int)puVar4 + 0xe) << 0x15)) goto LAB_0c794716;
            if ((int)((uint)*(ushort *)((int)puVar4 + 0xe) << 0x13) < 0) {
              if (pcVar5 == (char *)(0xd - (uint)*(byte *)((int)puVar4 + 0xd))) {
LAB_0c79473e:
                if ((puVar4 == (undefined4 *)0x2ccaf18c) ||
                   (iVar2 = FUN_0c130b48(0x2ccaf18c,puVar4,pcVar5), iVar2 == 0)) {
                  if (unaff_r11 != unaff_r10) {
                    if (*(short *)((int)unaff_r10 + 0x1e) == 3) {
                      uVar3 = (**(code **)(*param_3 + 0x20))(param_3);
                      FUN_0c793dd8(param_1,unaff_r10 + 4,uVar3);
                      return;
                    }
                    FUN_0c130d20(4,0x2cc8728c,0x2cc87280,0x2cc8727c,0x2ccaf18c);
                    return;
                  }
                  break;
                }
              }
            }
            else {
LAB_0c794732:
              if (pcVar5 == (char *)*unaff_r10) {
                puVar4 = (undefined4 *)unaff_r10[2];
                goto LAB_0c79473e;
              }
            }
            puVar4 = unaff_r10 + 8;
            unaff_r10 = puVar4;
          } while (unaff_r11 != puVar4);
          FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c794716:
          FUN_0c124180(0x2cc8eadc,0x7ca,0);
          puVar6 = unaff_r5;
        }
      }
      unaff_r5 = unaff_r5 + 8;
    } while (unaff_r5 != unaff_r11);
  }
  return;
}


