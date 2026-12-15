// FUN_0c9f3bf0 @ 0xc9f3bf0  (thumb)

int FUN_0c9f3bf0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar3;
  int unaff_r11;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_2c;
  
  if (param_1 < 2) {
    uStack_38 = FUN_0c9f3fd4();
    unaff_r11 = 0x200ee2c8;
    iVar3 = param_1 * 0x100 + 0x200ee2c8;
    pcVar2 = *(code **)(*(int *)(param_1 * 0x100 + 0x200ee3b0) + 0xc);
    iStack_2c = param_1 << 8;
    if (pcVar2 == (code *)0x0) {
      iStack_34 = FUN_0c9f395c(param_1,0);
      if (iStack_34 != 0) {
LAB_0c9f3d30:
        unaff_r5 = (int)*(char *)(param_1 * 0x100 + 0x200ee2c8);
        FUN_0c9f395c(param_1,unaff_r5,1);
        goto LAB_0c9f3c3e;
      }
      FUN_0c9f37a0(iVar3,*(undefined1 *)(param_1 * 0x100 + 0x200ee2c8),0);
      unaff_r5 = 0;
    }
    else {
      unaff_r5 = (*pcVar2)(param_1);
      if (unaff_r5 == -1) {
        FUN_0c9f37a0(iVar3,*(undefined1 *)(param_1 * 0x100 + 0x200ee2c8),0xffffffff);
        iStack_34 = 0;
      }
      else {
        iStack_34 = FUN_0c9f395c(param_1,unaff_r5,0);
        if (iStack_34 != 0) goto LAB_0c9f3d30;
LAB_0c9f3c3e:
        iStack_2c = param_1 * 0x100;
        unaff_r6 = iStack_2c + 0x200ee2c8;
        FUN_0c9f37a0(iVar3,*(undefined1 *)(iStack_2c + 0x200ee2c8),unaff_r5);
        if ((int)(uint)*(byte *)(iStack_2c + 0x200ee2c8) < unaff_r5) {
          iVar3 = *(int *)(iStack_2c + 0x200ee2d0);
          unaff_r4 = param_1;
          if (iVar3 == 0) goto LAB_0c9f3d70;
          do {
            while (*(code **)(iVar3 + 0x14) != (code *)0x0) {
              (**(code **)(iVar3 + 0x14))(iVar3,param_1,unaff_r5,param_2,param_3,param_4);
LAB_0c9f3c7c:
              iVar3 = *(int *)(iVar3 + 4);
              if (iVar3 == 0) goto LAB_0c9f3c9a;
            }
            if (*(code **)(iVar3 + 0x10) == (code *)0x0) goto LAB_0c9f3c7c;
            (**(code **)(iVar3 + 0x10))(iVar3,param_1,unaff_r5);
            iVar3 = *(int *)(iVar3 + 4);
          } while (iVar3 != 0);
LAB_0c9f3c9a:
          pcVar2 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
          goto joined_r0x0c9f3d78;
        }
      }
    }
    for (piVar1 = *(int **)(iStack_2c + 0x200ee2cc); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1)
    {
      while ((code *)piVar1[5] == (code *)0x0) {
        if ((code *)piVar1[4] == (code *)0x0) goto LAB_0c9f3ce8;
        (*(code *)piVar1[4])(piVar1,param_1,unaff_r5);
        piVar1 = (int *)*piVar1;
        if (piVar1 == (int *)0x0) goto LAB_0c9f3d08;
      }
      (*(code *)piVar1[5])(piVar1,param_1,unaff_r5,param_2,param_3,param_4);
LAB_0c9f3ce8:
    }
LAB_0c9f3d08:
    pcVar2 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1,unaff_r5);
    }
    if (unaff_r5 == -1) goto LAB_0c9f3d1e;
  }
  else {
    FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
LAB_0c9f3d70:
    pcVar2 = *(code **)(*(int *)(unaff_r6 + 0xe8) + 8);
    param_1 = unaff_r4;
joined_r0x0c9f3d78:
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1,unaff_r5);
    }
  }
  *(char *)(unaff_r11 + iStack_2c) = (char)unaff_r5;
LAB_0c9f3d1e:
  FUN_0c9f3ffc(param_1,uStack_38);
  return iStack_34;
}


