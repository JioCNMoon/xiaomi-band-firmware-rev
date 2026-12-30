// FUN_0c3ea12c @ 0xc3ea12c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ea12c(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = (int *)0x200d6ef4;
  do {
    piVar6 = piVar5 + 1;
    iVar4 = *piVar5;
    if (iVar4 != 0) {
      uVar1 = FUN_0c0ffd04(iVar4);
      FUN_0c10887c(iVar4,0x2c759c77);
      iVar2 = FUN_0c0ffea4(iVar4,0xffffffff);
      if (iVar2 == 0) {
        FUN_0c06b0e8(6,0x2c759c8c,0x2c75a462);
      }
      else {
        if (param_3 < 8) {
          uVar3 = *(undefined4 *)(param_3 * 4 + 0x2c7517f4);
        }
        else {
          uVar3 = 0x2c644600;
        }
        update_bar_color(iVar4,*(undefined4 *)(param_1 * 4 + 0x2c75c1dc));
        update_bar_color(iVar4,*(undefined4 *)(param_2 * 4 + 0x2c75c1dc));
        update_bar_color(iVar4,uVar3);
        FUN_0c0fa1a0(iVar4,*(int *)(iVar4 + 0xc) + -0x40,0);
      }
      FUN_0c0ffd16(iVar4,uVar1);
    }
    piVar5 = piVar6;
  } while (piVar6 != (int *)0x200d6f00);
  return;
}


