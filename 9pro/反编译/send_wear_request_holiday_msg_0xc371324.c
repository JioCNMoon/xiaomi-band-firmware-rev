// send_wear_request_holiday_msg @ 0xc371324  (thumb)

undefined4 send_wear_request_holiday_msg(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  undefined4 uVar3;
  int unaff_r5;
  int *piVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *puVar5;
  int unaff_r8;
  undefined4 *puVar6;
  uint unaff_r9;
  
  do {
    if (((*(int *)(param_3 + 0x10) != 0) && (iVar1 = func_0x0c434c78(), iVar1 != 0)) &&
       (iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r5 + unaff_r8) + 0x10)), iVar1 != 0))
    {
      iVar1 = func_0x0c3643b4(*(undefined4 *)(*(int *)(unaff_r5 + unaff_r8) + 0x10),0);
      *(int *)(*(int *)(unaff_r5 + unaff_r8) + 8) = iVar1;
      if (((iVar1 != 0x271c) && (iVar1 != 0x2763)) &&
         (*(char *)(*(int *)(unaff_r5 + unaff_r8) + 4) != '\0')) {
        FUN_0c370678();
      }
    }
    do {
      do {
        unaff_r9 = unaff_r9 + 1;
        iVar1 = *(int *)(unaff_r4 + 0x54);
        if (*(uint *)(iVar1 + 0xc) <= unaff_r9) {
          func_0x0c0781a8(unaff_r7 + 0xc,0x2c75d42c,6);
          iVar1 = FUN_0c36de42(iVar1,unaff_r7 + 0xc);
          func_0x0c0761d8(unaff_r7 + 0xc);
          if (((iVar1 != 0) && (*(char *)(iVar1 + 4) == '\x03')) &&
             ((func_0x0c35e5e0(2,0x2c73fc79,0x2c73e95a,0x377), *(char *)(iVar1 + 0x18) != '\0' &&
              (*(int **)(unaff_r4 + 0x54) != (int *)0x0)))) {
            (**(code **)(**(int **)(unaff_r4 + 0x54) + 4))();
            *(undefined4 *)(unaff_r4 + 0x54) = 0;
          }
          if (*(int *)(unaff_r7 + 4) == 0) goto LAB_0c37130c;
          puVar5 = *(undefined4 **)(unaff_r4 + 0x10);
          goto LAB_0c3712ba;
        }
        unaff_r5 = *(int *)(iVar1 + 0x18);
      } while (unaff_r5 == 0);
      param_3 = *(int *)(unaff_r5 + unaff_r9 * 4);
      unaff_r8 = unaff_r9 * 4;
    } while (param_3 == 0);
  } while( true );
LAB_0c3712ba:
  if (*(undefined4 **)(unaff_r4 + 0x14) == puVar5) {
    if ((int)((uint)*(byte *)(unaff_r4 + 0x48) << 0x1f) < 0) {
      uVar2 = *(uint *)(unaff_r4 + 0x4c);
    }
    else {
      uVar2 = (uint)(*(byte *)(unaff_r4 + 0x48) >> 1);
    }
    if ((uVar2 == 6) && (iVar1 = func_0x0c4593c0(unaff_r4 + 0x48,0x2c73f547), iVar1 == 0)) {
      uVar3 = *(undefined4 *)(unaff_r4 + 0x54);
      func_0x0c0781a8(unaff_r7 + 0xc,0x2c66164f,5);
      iVar1 = FUN_0c36de42(uVar3,unaff_r7 + 0xc);
      func_0x0c0761d8(unaff_r7 + 0xc);
      if (iVar1 != 0) {
        FUN_0c370678();
      }
    }
LAB_0c37130c:
    FUN_0c36fad4();
    return 1;
  }
  puVar6 = puVar5 + 1;
  piVar4 = (int *)*puVar5;
  iVar1 = (**(code **)(*piVar4 + 8))(piVar4);
  puVar5 = puVar6;
  if (((iVar1 == 0xd) || (iVar1 = (**(code **)(*piVar4 + 8))(piVar4), iVar1 == 0xe)) ||
     (iVar1 = (**(code **)(*piVar4 + 8))(piVar4), iVar1 == 0x10)) {
    iVar1 = *(int *)(unaff_r4 + 0x30);
LAB_0c371434:
    piVar4[0xc] = iVar1;
    (**(code **)(*piVar4 + 0xc))(piVar4,1);
    goto LAB_0c3712ba;
  }
  iVar1 = (**(code **)(*piVar4 + 8))(piVar4);
  if (iVar1 == 0xf) {
    if (piVar4[9] != 1) {
      iVar1 = func_0x0c375262(piVar4);
      iVar1 = *(int *)(iVar1 + 0x30);
      goto LAB_0c371434;
    }
    piVar4[9] = 0;
    *unaff_r6 = piVar4;
  }
  else {
    (**(code **)(*piVar4 + 0xc))(piVar4,1);
    if (piVar4[0xc] == 0) {
      func_0x0c35e5e0(3,0x2c73fcdd,0x2c73e95a,0x39a);
    }
    else {
      (**(code **)(**(int **)(unaff_r4 + 0x30) + 0xc))();
    }
  }
  goto LAB_0c3712ba;
}


