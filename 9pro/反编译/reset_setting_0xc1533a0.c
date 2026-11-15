// reset_setting @ 0xc1533a0  (thumb)

int reset_setting(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int *unaff_r5;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  piVar2 = *(int **)(param_2 + 0x18);
  if ((char)piVar2[6] == '\0') goto LAB_0c15340c;
  uVar1 = ((piVar2[7] + param_3) * -0x61c8ffff + param_4) * -0x61c8ffff;
  unaff_r5 = *(int **)(*(int *)(*(int *)(param_1 + 0x18) + 0xd4) +
                      (uVar1 >> (0x20U - *(int *)(*(int *)(param_1 + 0x18) + 200) & 0xff)) * 4);
  uVar5 = CONCAT44(piVar2 + 0xf,uVar1);
  do {
    if (unaff_r5 == (int *)0x0) {
      if (*piVar2 != 1) {
        unaff_r5 = (int *)FUN_0c14db30(param_1,piVar2);
        if (unaff_r5 == (int *)0x0) {
          return 0;
        }
        *(undefined1 *)(unaff_r5 + 6) = 1;
        FUN_0c14b0c0(*(undefined4 *)(param_1 + 0x18),unaff_r5);
        FUN_0c14c1bc(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x18));
        *(int **)(param_2 + 0x18) = unaff_r5;
LAB_0c15340c:
        if (**(int **)(param_2 + 0x18) != 1) {
          uVar5 = func_0x0c064b8a(0x2c65dea0,0x2133,0);
          goto LAB_0c153420;
        }
      }
      iVar3 = FUN_0c14e314(param_1,param_2 + 0x18,param_2,param_3,param_4);
      if (iVar3 != 0) {
        return 0;
      }
      iVar3 = *(int *)(*(int *)(param_2 + 0x18) + 0x28);
      goto LAB_0c1534a8;
    }
LAB_0c153420:
    if ((((int)uVar5 == unaff_r5[7]) && (unaff_r5[0xd] == piVar2[0xd])) &&
       (iVar3 = piVar2[10], unaff_r5[10] == iVar3 + 1)) {
      for (iVar4 = 0; iVar3 != iVar4; iVar4 = iVar4 + 1) {
        if ((unaff_r5[iVar4 * 2 + 0xf] != *(int *)((int)((ulonglong)uVar5 >> 0x20) + iVar4 * 8)) ||
           (*(byte *)((int)piVar2 + (iVar4 + 7) * 8 + 3) >> 2 !=
            *(byte *)((int)unaff_r5 + (iVar4 + 7) * 8 + 3) >> 2)) goto LAB_0c1534b6;
      }
      if ((param_3 == unaff_r5[(iVar3 + 7) * 2 + 1]) &&
         (param_4 == *(byte *)((int)unaff_r5 + (iVar3 + 7) * 8 + 3) >> 2)) {
        if (unaff_r5[9] != piVar2[9]) {
          iVar3 = FUN_0c14e1ae(param_1,*(undefined4 *)(param_2 + 0x1c),unaff_r5[9] << 3);
          if (iVar3 == 0) {
            return 0;
          }
          *(int *)(param_2 + 0x1c) = iVar3;
        }
        *unaff_r5 = *unaff_r5 + 1;
        *(int **)(param_2 + 0x18) = unaff_r5;
        FUN_0c14c1bc(*(undefined4 *)(param_1 + 0x18),piVar2);
        iVar3 = unaff_r5[10];
LAB_0c1534a8:
        return *(int *)(param_2 + 0x1c) + (iVar3 + 0x1fffffff) * 8;
      }
    }
LAB_0c1534b6:
    unaff_r5 = (int *)unaff_r5[0xc];
  } while( true );
}


