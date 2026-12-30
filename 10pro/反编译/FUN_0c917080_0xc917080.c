// FUN_0c917080 @ 0xc917080  (thumb)

void FUN_0c917080(uint param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  int in_r12;
  
  if (param_4 != (int *)0x0) {
    if (in_r12 == 0) {
      do {
        if (param_4[1] == 0x73e1cb56) {
          if (param_4[2] == 0x2000 && param_4[3] == 0) goto LAB_0c9170ba;
        }
        else if (param_1 != (unaff_r6 & param_4[1])) break;
        param_4 = (int *)*param_4;
      } while (param_4 != (int *)0x0);
    }
    else {
      do {
        uVar2 = param_4[1];
        if (uVar2 == 0x73e1cb56) {
          if (param_4[2] == 0x2000 && param_4[3] == 0) goto LAB_0c9170ba;
        }
        else {
          if (param_2 <= uVar2) {
            uVar2 = uVar2 - param_2 * (uVar2 / param_2);
          }
          if (param_1 != uVar2) break;
        }
        param_4 = (int *)*param_4;
      } while (param_4 != (int *)0x0);
    }
  }
LAB_0c9170f8:
  aod_alarm_cb();
  return;
LAB_0c9170ba:
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4;
  iVar1 = func_0x0ca00c88();
  *(undefined4 *)(unaff_r7 + 0x24) = 1;
  *(int *)(unaff_r7 + 0x20) = iVar1 + 1;
  *(undefined8 *)(unaff_r7 + 8) = 0x2000;
  *(int *)(unaff_r7 + 0x10) = unaff_r7 + 0x18;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  pcVar3 = (code *)param_4[6];
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 4;
  (*pcVar3)();
  goto LAB_0c9170f8;
}


