// FUN_0c516f10 @ 0xc516f10  (thumb)

uint * FUN_0c516f10(uint *param_1,int param_2,char *param_3,undefined4 *param_4,char *param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    uVar7 = 4;
    bVar1 = true;
    param_3 = (char *)0x2cd0f1e4;
    uVar5 = (int)&uStack_34 + 1;
    uStack_34 = 8;
LAB_0c516f38:
    iVar3 = func_0x0c595e30(uVar5,param_3,uVar7);
  }
  else {
    uVar7 = func_0x0c5975d8(param_3);
    if (10 < uVar7) {
      uVar8 = uVar7 + 0x10 & 0xfffffff0;
      uVar5 = FUN_0c9c1e5c(uVar8);
      uStack_34 = uVar8 | 1;
      bVar1 = false;
      uStack_30 = uVar7;
      uStack_2c = uVar5;
      goto LAB_0c516f38;
    }
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar7 << 1));
    if (uVar7 != 0) {
      bVar1 = false;
      uVar5 = (int)&uStack_34 + 1;
      goto LAB_0c516f38;
    }
    iVar3 = (int)&uStack_34 + 1;
    bVar1 = false;
  }
  *(undefined1 *)(iVar3 + uVar7) = 0;
  FUN_0c9c303c(&uStack_34,0x2cd054b0);
  iStack_38 = 0;
  puStack_40 = (undefined4 *)0x0;
  puStack_3c = (undefined4 *)0x0;
  if (param_4 == (undefined4 *)0x0) {
LAB_0c51705c:
    FUN_0c9c303c(&uStack_34,0x2cc27e40);
    if ((param_5 == (char *)0x0) || (*param_5 == '\0')) {
      FUN_0c9c303c(&uStack_34,0x2cd0f1e4);
      if (bVar1) {
        FUN_0ca4ef40(3,0,0x2cc27e54,0x2cc27e48,0x253);
        *(undefined2 *)param_1 = 0;
        goto LAB_0c516fe4;
      }
    }
    else {
LAB_0c516fcc:
      FUN_0c9c303c(&uStack_34,param_5);
    }
  }
  else {
    FUN_0c516820(param_2,param_2,param_4,&puStack_40);
    if (*(int *)(param_2 + 0xe4) != 0) {
      FUN_0c516820(param_2,*(int *)(param_2 + 0xe4),param_4,&puStack_40);
    }
    puVar2 = puStack_3c;
    param_4 = puStack_40;
    puVar6 = puStack_40;
    if (puStack_3c == puStack_40) goto LAB_0c51705c;
    do {
      while (((char *)*puVar6 == (char *)0x0 || (*(char *)*puVar6 == '\0'))) {
        puVar6 = puVar6 + 2;
        if (puVar2 == puVar6) goto LAB_0c516fb2;
      }
      uVar4 = FUN_0c9c303c(&uStack_34);
      puVar6 = puVar6 + 2;
      FUN_0c9c303c(uVar4,0x2cbf3948);
    } while (puVar2 != puVar6);
LAB_0c516fb2:
    if ((int)(uStack_34 << 0x1f) < 0) {
      *(undefined1 *)(uStack_2c + (uStack_30 - 1)) = 0x3a;
      if (param_5 == (char *)0x0) goto LAB_0c517010;
LAB_0c516fc8:
      if (*param_5 == '\0') goto LAB_0c517010;
      goto LAB_0c516fcc;
    }
    *(undefined1 *)((int)&uStack_34 + (uStack_34 >> 1 & 0x7f)) = 0x3a;
    if (param_5 != (char *)0x0) goto LAB_0c516fc8;
LAB_0c517010:
    FUN_0c9c303c(&uStack_34,0x2cd0f1e4);
  }
  *param_1 = uStack_34;
  param_1[1] = uStack_30;
  param_1[2] = uStack_2c;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
LAB_0c516fe4:
  if (param_4 != (undefined4 *)0x0) {
    FUN_0c9c1eac(param_4,iStack_38 - (int)param_4);
  }
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_2c,uStack_34 & 0xfffffffe);
    return param_1;
  }
  return param_1;
}


