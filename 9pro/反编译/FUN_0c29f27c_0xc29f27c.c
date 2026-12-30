// FUN_0c29f27c @ 0xc29f27c  (thumb)

void FUN_0c29f27c(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 in_r3;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar5;
  
code_r0x0c29f27c:
  uVar3 = 0x2c6cd3c6;
LAB_0c29f27e:
  do {
    ingore_call_or_msg(in_r3,uVar3);
    do {
      while( true ) {
        unaff_r9 = unaff_r9 + 1;
        *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 2;
        if ((int)(uint)*(byte *)(unaff_r7 + 0x10) <= unaff_r9) {
          func_0x0c4349c0(unaff_r7 + 0x34,0,0x2c);
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          *(undefined4 *)(unaff_r7 + 0x28) = 0;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          uVar5 = num_connects(0);
          *(undefined8 *)(unaff_r7 + 0x18) = uVar5;
          FUN_0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
          uVar3 = FUN_0c0645e0(0x2c6cd695);
          FUN_0c068350(unaff_r7 + 0x24,0x10,uVar3,*(int *)(unaff_r7 + 0x44) + 1);
          vibrate_custom_timer_cb();
          uVar4 = *(uint *)(unaff_r7 + 0x18);
          *(uint *)(unaff_r7 + 0x18) = uVar4 - 0x54600;
          *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) - (uint)(uVar4 < 0x54600);
          FUN_0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
          uVar3 = FUN_0c0645e0(0x2c6cd695);
          FUN_0c068350(unaff_r7 + 0x24,0x10,uVar3,*(int *)(unaff_r7 + 0x44) + 1);
          vibrate_custom_timer_cb();
          uVar4 = *(uint *)(unaff_r7 + 0x18);
          *(uint *)(unaff_r7 + 0x18) = uVar4 + 0xa8c00;
          *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + (uint)(0xfff573ff < uVar4);
          FUN_0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
          uVar3 = FUN_0c0645e0(0x2c6cd695);
          FUN_0c068350(unaff_r7 + 0x24,0x10,uVar3,*(int *)(unaff_r7 + 0x44) + 1);
          vibrate_custom_timer_cb();
          iVar2 = watch_stress();
          if (iVar2 == 1) {
            FUN_0c1bafe2();
          }
          else {
            FUN_0c1bafe2();
          }
          FUN_0c1bafe2();
          return;
        }
        uVar3 = FUN_0c1c073c();
        uVar4 = *(int *)(unaff_r7 + 0xc) + unaff_r9;
        if (uVar4 < 0x5b) break;
        FUN_0c1bba44(uVar3,1);
      }
      *(uint *)(unaff_r7 + 4) = uVar4;
      *(undefined4 *)(unaff_r7 + 8) = uVar3;
      FUN_0c1bbaba(uVar3,1);
      in_r3 = *(undefined4 *)(unaff_r7 + 8);
      if (*(int *)(unaff_r7 + 4) != 0x2d) {
        if ((unaff_r10 != 0) && (unaff_r11 != 0)) {
          cVar1 = *(char *)(*(int *)(unaff_r7 + 0x14) + 0x51);
          if (cVar1 == '\x01') {
            if (*(char *)(*(int *)(unaff_r7 + 0x14) + 0x52) == '\0') {
              uVar3 = 0x2c6cd557;
            }
            else {
              uVar3 = 0x2c6cd58b;
            }
            goto LAB_0c29f27e;
          }
          if (cVar1 == '\x02') {
            uVar3 = 0x2c6cd5be;
            goto LAB_0c29f27e;
          }
          if (cVar1 == '\x03') {
            uVar3 = 0x2c6cd5f3;
            goto LAB_0c29f27e;
          }
          if (unaff_r11 == 2) {
            uVar3 = 0x2c6cd626;
            goto LAB_0c29f27e;
          }
          if (unaff_r11 == 3) {
            uVar3 = 0x2c6cd663;
            goto LAB_0c29f27e;
          }
        }
        uVar3 = 0x2c6cd518;
        goto LAB_0c29f27e;
      }
      if ((unaff_r10 == 0) || (unaff_r11 == 0)) goto code_r0x0c29f27c;
      cVar1 = *(char *)(unaff_r10 + 0xab);
      if (cVar1 == '\x01') {
        if (*(char *)(unaff_r10 + 0xac) == '\0') {
          uVar3 = 0x2c6cd408;
        }
        else {
          uVar3 = 0x2c6cd43f;
        }
        goto LAB_0c29f27e;
      }
      if (cVar1 == '\x02') {
        uVar3 = 0x2c6cd475;
        goto LAB_0c29f27e;
      }
      if (cVar1 == '\x03') {
        uVar3 = 0x2c6cd4ad;
        goto LAB_0c29f27e;
      }
    } while (unaff_r11 != 3);
    uVar3 = 0x2c6cd4e3;
  } while( true );
}


