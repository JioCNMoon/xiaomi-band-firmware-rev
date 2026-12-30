// FUN_0c29f05c @ 0xc29f05c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c29f370) */
/* WARNING: Removing unreachable block (ram,0x0c29f376) */
/* WARNING: Removing unreachable block (ram,0x0c29f092) */
/* WARNING: Removing unreachable block (ram,0x0c29f2b2) */

void FUN_0c29f05c(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r7;
  int unaff_r10;
  int unaff_s16;
  undefined8 uVar7;
  
  FUN_0c1c303a(param_1,0xff15b9ff,*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c1c303a();
  FUN_0c1c303a();
  FUN_0c0645e0(0x2c6cb750);
  vibrate_custom_timer_cb();
  if (unaff_r10 != 0) {
    FUN_0c29ac08();
  }
  iVar3 = iRam200cf018;
  if (unaff_s16 == 0) {
    FUN_0c06b0e8(3,0x2c6cd3ab,0x2c6cd2ea,0x2c6cefb3);
  }
  else {
    iVar4 = interconnect_state_clear();
    iVar6 = 0x2d - ((uint)(iVar4 << 0x18) >> 0x19);
    *(int *)(unaff_r7 + 0xc) = iVar6;
    *(int *)(unaff_r7 + 0x10) = iVar4;
    *(int *)(unaff_r7 + 0x14) = iVar3 + iVar6 * 2;
    for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(unaff_r7 + 0x10); iVar4 = iVar4 + 1) {
      uVar2 = FUN_0c1c073c();
      uVar5 = *(int *)(unaff_r7 + 0xc) + iVar4;
      if (uVar5 < 0x5b) {
        *(uint *)(unaff_r7 + 4) = uVar5;
        *(undefined4 *)(unaff_r7 + 8) = uVar2;
        FUN_0c1bbaba(uVar2,1);
        if (*(int *)(unaff_r7 + 4) == 0x2d) {
          if (iVar3 == 0) {
            uVar2 = 0x2c6cd3c6;
          }
          else {
            cVar1 = *(char *)(iVar3 + 0xab);
            if (cVar1 == '\x01') {
              if (*(char *)(iVar3 + 0xac) == '\0') {
                uVar2 = 0x2c6cd408;
              }
              else {
                uVar2 = 0x2c6cd43f;
              }
            }
            else if (cVar1 == '\x02') {
              uVar2 = 0x2c6cd475;
            }
            else {
              if (cVar1 != '\x03') goto LAB_0c29f252;
              uVar2 = 0x2c6cd4ad;
            }
          }
        }
        else if (iVar3 == 0) {
          uVar2 = 0x2c6cd518;
        }
        else {
          cVar1 = *(char *)(*(int *)(unaff_r7 + 0x14) + 0x51);
          if (cVar1 == '\x01') {
            if (*(char *)(*(int *)(unaff_r7 + 0x14) + 0x52) == '\0') {
              uVar2 = 0x2c6cd557;
            }
            else {
              uVar2 = 0x2c6cd58b;
            }
          }
          else if (cVar1 == '\x02') {
            uVar2 = 0x2c6cd5be;
          }
          else if (cVar1 == '\x03') {
            uVar2 = 0x2c6cd5f3;
          }
          else {
            uVar2 = 0x2c6cd626;
          }
        }
        ingore_call_or_msg(*(undefined4 *)(unaff_r7 + 8),uVar2);
      }
      else {
        FUN_0c1bba44(uVar2,1);
      }
LAB_0c29f252:
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 2;
    }
  }
  func_0x0c4349c0(unaff_r7 + 0x34,0,0x2c);
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  uVar7 = num_connects(0);
  *(undefined8 *)(unaff_r7 + 0x18) = uVar7;
  FUN_0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
  uVar2 = FUN_0c0645e0(0x2c6cd695);
  FUN_0c068350(unaff_r7 + 0x24,0x10,uVar2,*(int *)(unaff_r7 + 0x44) + 1);
  vibrate_custom_timer_cb();
  uVar5 = *(uint *)(unaff_r7 + 0x18);
  *(uint *)(unaff_r7 + 0x18) = uVar5 - 0x54600;
  *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) - (uint)(uVar5 < 0x54600);
  FUN_0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
  uVar2 = FUN_0c0645e0(0x2c6cd695);
  FUN_0c068350(unaff_r7 + 0x24,0x10,uVar2,*(int *)(unaff_r7 + 0x44) + 1);
  vibrate_custom_timer_cb();
  uVar5 = *(uint *)(unaff_r7 + 0x18);
  *(uint *)(unaff_r7 + 0x18) = uVar5 + 0xa8c00;
  *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + (uint)(0xfff573ff < uVar5);
  FUN_0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
  uVar2 = FUN_0c0645e0(0x2c6cd695);
  FUN_0c068350(unaff_r7 + 0x24,0x10,uVar2,*(int *)(unaff_r7 + 0x44) + 1);
  vibrate_custom_timer_cb();
  iVar3 = watch_stress();
  if (iVar3 == 1) {
    FUN_0c1bafe2();
  }
  else {
    FUN_0c1bafe2();
  }
  FUN_0c1bafe2();
  return;
}


