// FUN_0c6f9bd4 @ 0xc6f9bd4  (thumb)

undefined4 FUN_0c6f9bd4(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  int *piVar7;
  int *piVar8;
  int *unaff_r5;
  uint unaff_r8;
  uint uVar9;
  int unaff_r10;
  uint unaff_r11;
  uint in_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  uint *in_stack_00000014;
  int *in_stack_00000018;
  uint *in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  char *in_stack_00000028;
  char in_stack_0000002c;
  uint in_stack_00000034;
  undefined4 *in_stack_00000038;
  int in_stack_0000003c;
  
  do {
    if (!(bool)in_CY || (bool)in_ZR) {
      param_2 = param_2 & param_1;
    }
    do {
      if (((((int)param_2 <= in_stack_0000003c) || ((int)param_4 <= (int)param_2)) ||
          (-1 < (int)(param_2 << 0x1f))) ||
         (((param_1 = param_1 - param_2, param_1 != 0 && (in_lr != param_1)) && (param_4 != param_1)
          ))) {
LAB_0c6f9bf0:
        FUN_0c6f9ea0();
        piVar7 = (int *)0x0;
        *unaff_r5 = 0;
        goto LAB_0c6f99bc;
      }
      do {
        while( true ) {
          uVar6 = unaff_r8;
          in_stack_00000028 = in_stack_00000028 + 1;
          *in_stack_00000028 = in_stack_0000002c * (char)param_2;
          iVar3 = FUN_0c6f90e4();
          param_1 = (iVar3 << (unaff_r11 & 0xff)) + ((int)param_1 >> 1);
          unaff_r8 = uVar6 + 1;
          if ((int)in_lr < (int)param_1) goto LAB_0c6f9bf0;
          if (param_1 != 0) break;
          param_2 = param_1;
          if (in_stack_00000020 <= unaff_r11 + unaff_r8) {
            if (in_stack_00000024 < uVar6) goto LAB_0c6f9bf0;
            *in_stack_0000001c = uVar6;
            *unaff_r5 = unaff_r4;
            uVar6 = *in_stack_0000001c;
            piVar7 = (int *)FUN_0c6f9e94(((1 << (unaff_r10 - 1U & 0xff)) + 1) * 4);
            if (piVar7 != (int *)0x0) {
              iVar3 = 4 << (unaff_r10 - 1U & 0xff);
              uVar9 = 0;
              *(undefined4 *)((int)piVar7 + iVar3) = 0;
              *in_stack_00000018 = (int)piVar7;
              piVar8 = piVar7;
              goto LAB_0c6f9ad0;
            }
            piVar7 = (int *)0x0;
            goto LAB_0c6f99bc;
          }
        }
        param_2 = param_1 & 1;
      } while ((param_1 & 1) == 0);
      param_2 = param_1;
    } while ((param_4 & param_1) == 0);
    in_CY = unaff_r11 + unaff_r8 <= in_stack_00000020;
    in_ZR = in_stack_00000020 == unaff_r11 + unaff_r8;
    param_2 = in_stack_00000034;
    if ((bool)in_CY && !(bool)in_ZR) {
      param_2 = param_1 - in_lr;
    }
  } while( true );
LAB_0c6f9ad0:
  if ((uint)(1 << (*in_stack_00000014 - 1 & 0xff)) <= uVar9) {
    if ((int *)((int)piVar7 + iVar3) == piVar8) {
      FUN_0c6f937e(*(undefined4 *)*in_stack_00000018,*in_stack_00000038);
      if (1 < *in_stack_00000014) {
        FUN_0c6f9572();
        for (uVar9 = 1; uVar9 < (uint)(1 << (*in_stack_00000014 - 1 & 0xff)); uVar9 = uVar9 + 1) {
          FUN_0c6f96d2();
        }
      }
      bVar1 = true;
      uVar9 = 0;
      while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
        if (!bVar1) {
          FUN_0c6f9572();
        }
        if ((uVar6 < *in_stack_0000001c) && (uVar5 = (uint)*(char *)(*unaff_r5 + uVar6), uVar5 != 0)
           ) {
          uVar2 = uVar5 >> 0x1f;
          if (uVar9 != -((int)uVar5 >> 0x1f)) {
            if (!bVar1) {
              FUN_0c6f9486();
            }
            uVar2 = (uint)(uVar9 == 0);
          }
          uVar9 = uVar2;
          if (!bVar1) {
            FUN_0c6f96d2();
          }
          FUN_0c6f937e();
          bVar1 = false;
        }
      }
      if (bVar1) {
        FUN_0c6f93dc();
      }
      else if (uVar9 != 0) {
        FUN_0c6f9486();
      }
    }
LAB_0c6f99bc:
    FUN_0c6f9330(&stack0x00000048);
    if (in_stack_00000014 != (uint *)0x0) {
      FUN_0c6f9ea0(in_stack_00000014);
    }
    if (in_stack_0000001c != (uint *)0x0) {
      FUN_0c6f9ea0(in_stack_0000001c);
    }
    if (unaff_r5 != (int *)0x0) {
      piVar8 = unaff_r5 + -1;
      while (piVar8 = piVar8 + 1, *piVar8 != 0) {
        FUN_0c6f9ea0();
      }
      FUN_0c6f9ea0();
    }
    if (piVar7 != (int *)0x0) {
      piVar8 = piVar7 + -1;
      while (piVar8 = piVar8 + 1, *piVar8 != 0) {
        FUN_0c6f9330();
        FUN_0c6f9ea0(*piVar8);
      }
      FUN_0c6f9ea0(piVar7);
    }
    if (in_stack_00000018 != (int *)0x0) {
      FUN_0c6f9ea0(in_stack_00000018);
    }
    return 0;
  }
  iVar4 = FUN_0c6f9e94(0x30);
  FUN_0c6f9256();
  *piVar8 = iVar4;
  if (iVar4 == 0) goto LAB_0c6f99bc;
  uVar9 = uVar9 + 1;
  piVar8 = piVar8 + 1;
  goto LAB_0c6f9ad0;
}


