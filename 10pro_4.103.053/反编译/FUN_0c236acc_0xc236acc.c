// FUN_0c236acc @ 0xc236acc  (thumb)

int FUN_0c236acc(int *param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,uint param_5)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  undefined8 uVar9;
  byte *pbStack_ac;
  byte abStack_a8 [132];
  
  pbVar7 = (byte *)*param_2;
  if (param_5 != 0) {
    param_5 = 1;
    abStack_a8[0] = 0x23;
  }
  pbVar5 = abStack_a8;
  uVar6 = 0x80;
LAB_0c236afa:
  pbVar1 = pbVar5 + param_5;
  pbStack_ac = pbVar7;
  if (0x7f < (int)param_4) goto LAB_0c236be8;
LAB_0c236b04:
  param_5 = param_5 + 1;
  *pbVar1 = (byte)param_4;
  pbVar7 = pbStack_ac;
  pbVar1 = pbVar5;
  uVar8 = uVar6;
  do {
    pbVar5 = pbStack_ac + 1;
    param_4 = (uint)*pbStack_ac;
    if (param_4 != 0x5c) {
      pbStack_ac = pbVar5;
      if (0x7f < param_4) {
        param_4 = FUN_0c277048(pbVar7,6,&pbStack_ac);
        goto LAB_0c236b26;
      }
LAB_0c236b94:
      iVar2 = (int)param_4 >> 5;
      uVar6 = param_4 & 0x1f;
LAB_0c236b9a:
      if ((int)((*(uint *)(iVar2 * 4 + 0x2cd8aef0) >> uVar6) << 0x1f) < 0) goto LAB_0c236ba4;
LAB_0c236b42:
      iVar2 = *param_1;
      if (((param_5 != 0) && (*pbVar1 - 0x30 < 10)) ||
         (iVar3 = FUN_0c210f7c(*(undefined4 *)(iVar2 + 0x10),pbVar1,param_5), iVar3 == 0)) {
        uVar9 = FUN_0c2310e4(iVar2,pbVar1,param_5);
        if ((int)((ulonglong)uVar9 >> 0x20) == 6) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_0c213f98(*(undefined4 *)(iVar2 + 0x10),(int)uVar9);
        }
      }
      if (pbVar1 == abStack_a8) goto LAB_0c236b72;
LAB_0c236c36:
      (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10,pbVar1);
LAB_0c236b72:
      *param_2 = pbVar7;
      return iVar3;
    }
    if (pbStack_ac[1] != 0x75) {
      uVar6 = 0x1c;
      iVar2 = 2;
      pbStack_ac = pbVar5;
      goto LAB_0c236b9a;
    }
    pbStack_ac = pbVar5;
    param_4 = FUN_0c2726d8(&pbStack_ac,1);
    *param_3 = 1;
LAB_0c236b26:
    if (param_4 < 0x80) goto LAB_0c236b94;
    iVar2 = FUN_0c275f88(param_4);
    if (((iVar2 == 0) && (param_4 != 0x200c)) && (param_4 != 0x200d)) goto LAB_0c236b42;
LAB_0c236ba4:
    pbVar7 = pbStack_ac;
    pbVar5 = pbVar1;
    uVar6 = uVar8;
    if (param_5 < uVar8 - 6) goto LAB_0c236afa;
    iVar2 = *param_1;
    if (uVar8 < 0xaaaaaaaa) {
      uVar6 = uVar8 + (uVar8 >> 1);
    }
    else {
      uVar6 = 0xffffffff;
    }
    puVar4 = *(undefined4 **)(iVar2 + 0x10);
    if (pbVar1 == abStack_a8) {
      pbVar5 = (byte *)(*(code *)*puVar4)(puVar4 + 4,uVar6);
      if (pbVar5 == (byte *)0x0) {
        iVar3 = *(int *)(iVar2 + 0x10);
        if (*(char *)(iVar3 + 0x88) == '\0') {
          *(undefined1 *)(iVar3 + 0x88) = 1;
          FUN_0c22c384(iVar2,0x2cbf6e20);
          *(undefined1 *)(iVar3 + 0x88) = 0;
          if (*(code **)(iVar3 + 0xdc) != (code *)0x0) {
            (**(code **)(iVar3 + 0xdc))(iVar2);
          }
        }
        iVar3 = 0;
        goto LAB_0c236b72;
      }
      func_0x0c595e30(pbVar5,pbVar1,uVar8);
      goto LAB_0c236afa;
    }
    pbVar5 = (byte *)(*(code *)puVar4[2])(puVar4 + 4,pbVar1,uVar6);
    if (pbVar5 == (byte *)0x0) {
      if (uVar6 != 0) {
        FUN_0c22c470(iVar2);
      }
      iVar3 = 0;
      goto LAB_0c236c36;
    }
    pbVar1 = pbVar5 + param_5;
    pbStack_ac = pbVar7;
    if ((int)param_4 < 0x80) goto LAB_0c236b04;
LAB_0c236be8:
    pbStack_ac = pbVar7;
    iVar2 = FUN_0c276f84(pbVar1,param_4);
    param_5 = param_5 + iVar2;
    pbVar1 = pbVar5;
    uVar8 = uVar6;
  } while( true );
}


