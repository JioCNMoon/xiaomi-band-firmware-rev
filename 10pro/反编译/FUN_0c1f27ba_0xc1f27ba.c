// FUN_0c1f27ba @ 0xc1f27ba  (thumb)

undefined8
FUN_0c1f27ba(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined8 *param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uStack_20;
  
  uVar9 = CONCAT44(param_4,param_3);
  uVar8 = 0x88;
  uStack_20 = *param_6;
  uVar7 = FUN_0c1c7794();
  iVar3 = (int)(uVar7 >> 0x20);
  piVar6 = (int *)uVar7;
  if (iVar3 == 6) {
LAB_0c1f28f2:
    uVar8 = 0;
    uVar2 = 6;
  }
  else {
    if (iVar3 == -1) {
      uVar4 = (uint)*(ushort *)((int)piVar6 + 6);
      if (uVar4 != 0xd) {
        if (uVar4 == 0x29) {
          if (*(char *)(piVar6[8] + 0x10) != '\0') goto LAB_0c1f286a;
        }
        else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar4 * 0x18 + 0x10) != 0)
        goto LAB_0c1f286a;
LAB_0c1f2842:
        iVar5 = *piVar6;
        *piVar6 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar6,iVar3,uVar8);
        }
        goto LAB_0c1f27f2;
      }
LAB_0c1f286a:
      uVar7 = FUN_0c1bf0a8(param_1,1,piVar6,0xffffffff,param_3,param_4,0x300000000,1,&uStack_20,2);
      iVar3 = (int)(uVar7 >> 0x20);
      piVar1 = (int *)uVar7;
      iVar5 = *piVar6;
      *piVar6 = iVar5 + -1;
      if (iVar5 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar6,0xffffffff);
      }
      if (iVar3 == 6) goto LAB_0c1f28f2;
      if (iVar3 != -1) {
        if (iVar3 != 2) {
          if ((0xfffffff4ffffffff < uVar7) &&
             (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar1,iVar3);
          }
          uVar7 = ActResBP(param_1,0x2cb3b89c);
          goto LAB_0c1f2808;
        }
        goto LAB_0c1f285c;
      }
LAB_0c1f2812:
      uVar8 = (undefined4)(uVar7 >> 0x20);
      piVar6 = (int *)uVar7;
      iVar3 = *piVar6;
      *piVar6 = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar8,piVar6,uVar8);
      }
    }
    else {
      if (0xfffffff4ffffffff < uVar7) goto LAB_0c1f2842;
LAB_0c1f27f2:
      uVar7 = FUN_0c1f1e14(param_1,1,param_3,param_4,1,&uStack_20,uVar9,param_2);
LAB_0c1f2808:
      uVar4 = (uint)(uVar7 >> 0x20);
      if (uVar4 == 6) goto LAB_0c1f28f2;
      if (0xfffffff4 < uVar4) goto LAB_0c1f2812;
      if (uVar4 == 2) {
LAB_0c1f285c:
        uVar8 = 0;
        uVar2 = 1;
        goto LAB_0c1f2820;
      }
    }
    uVar8 = 1;
    uVar2 = 1;
  }
LAB_0c1f2820:
  return CONCAT44(uVar2,uVar8);
}


