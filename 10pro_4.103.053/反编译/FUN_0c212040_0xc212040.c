// FUN_0c212040 @ 0xc212040  (thumb)

void FUN_0c212040(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  char *unaff_r5;
  char *unaff_r6;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  undefined4 auStack_3c [2];
  int iStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  
  if (param_2 < 0) goto LAB_0c2120fe;
  if (*(int *)(param_1 + 300) <= param_2) goto LAB_0c2120fe;
  unaff_r4 = *(int *)(param_1 + 0x124);
  iVar2 = *(int *)(unaff_r4 + param_2 * 0x14) + -1;
  *(int *)(unaff_r4 + param_2 * 0x14) = iVar2;
  if (-1 < iVar2) {
    iVar2 = 10;
    if (param_4 != (undefined4 *)0x0) goto LAB_0c212074;
    unaff_r5 = *(char **)(param_1 + 300);
LAB_0c212124:
    if (param_2 < (int)unaff_r5) {
      param_4 = (undefined4 *)(*(int *)(param_1 + 0x124) + param_2 * 0x14);
      unaff_r4 = param_4[2];
      unaff_r6 = *(char **)(param_1 + 0x100);
      do {
        bVar1 = unaff_r6[unaff_r4];
        uVar3 = (uint)bVar1;
        uVar8 = (ulonglong)CONCAT14(bVar1,param_2);
        if (uVar3 != 0xb4) {
          if (uVar3 < 0xb5) goto code_r0x0c212142;
          if (uVar3 != 0xc0) goto LAB_0c2120c0;
        }
        param_4 = (undefined4 *)(uint)*(byte *)(uVar3 * 4 + 0x2cd89ff0);
        unaff_r4 = unaff_r4 + (int)param_4;
      } while( true );
    }
    goto LAB_0c2120b0;
  }
  goto LAB_0c21216a;
code_r0x0c212142:
  if (uVar3 == 0xe) goto LAB_0c21210a;
  uVar8 = (ulonglong)CONCAT14(bVar1,param_2);
  if (uVar3 != 0x6b) goto LAB_0c2120c0;
  unaff_r6 = unaff_r6 + unaff_r4;
  iVar2 = iVar2 + -1;
  param_2 = *(int *)(unaff_r6 + 1);
  if (iVar2 == 0) goto LAB_0c2120f6;
  if (param_2 < 0) goto LAB_0c2120b0;
  goto LAB_0c212124;
LAB_0c2120f6:
  *param_3 = 0x6b;
  if (param_2 < 0) goto LAB_0c2120fe;
  goto LAB_0c2120c2;
LAB_0c2120b0:
  param_3 = (undefined4 *)0x0;
  iVar2 = 0xc2120bd;
  uVar8 = FUN_0ca3dfe4(0x2cbe1774,0x7b5d);
LAB_0c2120bc:
  param_2 = (int)uVar8;
  if ((int)(uVar8 >> 0x20) == 0xc0) {
    *param_4 = *(undefined4 *)(unaff_r5 + unaff_r4 + 1);
    unaff_r6 = *(char **)(param_1 + 0x100);
    uVar3 = 0xc0;
    do {
      unaff_r4 = unaff_r4 + (uint)*(byte *)(uVar3 * 4 + 0x2cd89ff0);
      while( true ) {
        uVar3 = (uint)(byte)unaff_r6[unaff_r4];
        uVar8 = (ulonglong)CONCAT14(unaff_r6[unaff_r4],param_2);
        if (uVar3 == 0xb4) break;
        unaff_r5 = unaff_r6;
        if (0xb4 < uVar3) goto LAB_0c2120bc;
        if (uVar3 == 0xe) goto LAB_0c21210a;
        if (uVar3 != 0x6b) goto LAB_0c2120c0;
        unaff_r5 = unaff_r6 + unaff_r4;
        iVar2 = iVar2 + -1;
        param_2 = *(int *)(unaff_r5 + 1);
        if (iVar2 == 0) goto LAB_0c2120f6;
        if (param_2 < 0) goto LAB_0c2120b0;
LAB_0c212074:
        if (*(int *)(param_1 + 300) <= param_2) goto LAB_0c2120b0;
        unaff_r4 = *(int *)(*(int *)(param_1 + 0x124) + param_2 * 0x14 + 8);
        unaff_r6 = *(char **)(param_1 + 0x100);
      }
    } while( true );
  }
LAB_0c2120c0:
  param_2 = (int)uVar8;
  *param_3 = (int)(uVar8 >> 0x20);
LAB_0c2120c2:
  while (*(int *)(param_1 + 300) <= param_2) {
LAB_0c2120fe:
    param_3 = (undefined4 *)0x0;
    param_2 = FUN_0ca3dfe4(0x2cbe1774,0x554d);
LAB_0c21210a:
    unaff_r6 = unaff_r6 + unaff_r4;
    do {
      unaff_r6 = unaff_r6 + 1;
    } while (*unaff_r6 == '\x0e');
    if (*unaff_r6 == ')') {
      uVar4 = 0x29;
    }
    else {
      uVar4 = 0xe;
    }
    *param_3 = uVar4;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x124) + param_2 * 0x14) + 1;
  *(int *)(*(int *)(param_1 + 0x124) + param_2 * 0x14) = iVar2;
  if (-1 < iVar2) {
    return;
  }
LAB_0c21216a:
  iVar2 = FUN_0ca3dfe4(0x2cbe1774,0x5550,0);
  iStack_34 = (int)unaff_r6 >> 0x1d;
  iVar5 = *(int *)(iVar2 + 0x40);
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0xbc);
    iVar7 = iVar5 + 0x100;
    pcStack_30 = unaff_r5;
    pcStack_2c = unaff_r6;
    if (*(int *)(iVar5 + 0x11c) != *(int *)(iVar2 + 4)) {
      FUN_0c276e3c(iVar7,0xc0);
      auStack_3c[0] = *(undefined4 *)(iVar2 + 4);
      FUN_0c276d7c(iVar7,auStack_3c);
      *(undefined4 *)(iVar5 + 0x11c) = *(undefined4 *)(iVar2 + 4);
    }
    *(undefined4 *)(iVar5 + 0x118) = *(undefined4 *)(iVar5 + 0x104);
    FUN_0c276e3c(iVar7,0xb3);
    auStack_3c[0] = CONCAT22(auStack_3c[0]._2_2_,(short)iVar6);
    FUN_0c276d7c(*(int *)(iVar2 + 0x40) + 0x100,auStack_3c,2);
    iVar7 = *(int *)(iVar5 + 0xcc);
    iVar2 = *(int *)(iVar7 + iVar6 * 8);
    *(int *)(iVar5 + 0xbc) = iVar2;
    for (; -1 < iVar2; iVar2 = *(int *)(iVar7 + iVar2 * 8)) {
      iVar6 = *(int *)(iVar7 + iVar2 * 8 + 4);
      if (-1 < iVar6) {
        *(int *)(iVar5 + 0xc0) = iVar6;
        return;
      }
    }
    *(undefined4 *)(iVar5 + 0xc0) = 0xffffffff;
  }
  return;
}


