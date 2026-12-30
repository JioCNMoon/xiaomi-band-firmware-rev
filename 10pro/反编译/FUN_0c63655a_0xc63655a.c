// FUN_0c63655a @ 0xc63655a  (thumb)

undefined4 FUN_0c63655a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_3c = param_4;
  uStack_38 = param_4;
  uStack_34 = param_4;
  uStack_30 = param_3;
  uStack_1c = param_4;
  iVar1 = FUN_0c635668();
  if (iVar1 == 0) {
    if ((*(int *)(param_1 + 0xc0) < 1) ||
       (iVar1 = miwear_init_steps(param_1,&uStack_1c), -1 < iVar1)) {
LAB_0c636582:
      *(undefined4 *)(param_1 + 0x3c4) = uStack_1c;
      iVar1 = FUN_0c6379e4(param_1,&uStack_3c);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cc0bb14,0x2cd48bb4);
        goto LAB_0c6368de;
      }
      iVar1 = FUN_0c6358dc(uStack_3c);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cc0b9b0,0x2cd48bb4);
        goto LAB_0c6368de;
      }
      iVar1 = FUN_0c637894(param_1,&uStack_38);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cc0bb44,0x2cd48bb4);
        goto LAB_0c6368de;
      }
      iVar1 = unsubscribed(param_1,&uStack_34);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cc0bb70,0x2cd48bb4);
        goto LAB_0c6368de;
      }
      system_init_language(param_1,&uStack_30,0);
      uVar5 = uStack_30;
      iVar1 = FUN_0c6356c8(uStack_3c,uStack_38,uStack_34,*(undefined4 *)(param_1 + 0x3c4),uStack_30)
      ;
      if (iVar1 == 0) {
        uVar5 = uStack_38;
        FUN_0c130d20(4,0x2cc0bb9c,0x2cd48bb4,uStack_3c,uStack_38);
        iVar1 = param_1 + 0x238;
      }
      else if (*(int *)(iVar1 + 0x10) == -1) {
        FUN_0c130d20(4,0x2cc0bbd8,0x2cd48bb4);
        if (*(int *)(param_1 + 0x3bc) == -1) {
          return 0;
        }
        iVar1 = *(int *)(param_1 + 0x3bc) * 0x2c;
        iVar2 = param_1 + iVar1;
        iVar1 = (**(code **)(*(int *)(iVar2 + 0x318) + 8))(param_1 + iVar1 + 0x318);
        if (iVar1 < 0) {
          FUN_0c130d20(3,0x2cc0ba18,0x2cd48c90,*(undefined4 *)(iVar2 + 800));
        }
        *(undefined4 *)(param_1 + 0x3bc) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x3c0) = 0xffffffff;
        *(undefined1 *)(param_1 + 0x37d) = 0;
        return 0;
      }
      iVar2 = FUN_0c6361b4(param_1);
      if (iVar2 != 0) {
        if (*(int *)(param_1 + 0x300) != 0) {
          if (*(int *)(param_1 + 0x3bc) == -1) {
            iVar1 = *(int *)(iVar1 + 0x10) * 0x2c;
            iVar2 = param_1 + iVar1;
            iVar1 = (**(code **)(*(int *)(iVar2 + 0x318) + 8))(iVar1 + 0x318 + param_1);
            if (iVar1 < 0) {
              FUN_0c130d20(3,0x2cc0ba18,0x2cd48b84,*(undefined4 *)(iVar2 + 800),uVar5);
              goto LAB_0c6368d4;
            }
          }
          else {
            iVar1 = *(int *)(param_1 + 0x3bc) * 0x2c;
            iVar2 = param_1 + iVar1;
            iVar1 = (**(code **)(*(int *)(iVar2 + 0x318) + 8))(param_1 + iVar1 + 0x318);
            if (iVar1 < 0) {
              FUN_0c130d20(3,0x2cc0ba18,0x2cd48c90,*(undefined4 *)(iVar2 + 800),uVar5);
            }
            *(undefined4 *)(param_1 + 0x3bc) = 0xffffffff;
            *(undefined4 *)(param_1 + 0x3c0) = 0xffffffff;
            *(undefined1 *)(param_1 + 0x37d) = 0;
          }
        }
        *(undefined1 *)(param_1 + 0x306) = 3;
        goto LAB_0c63662e;
      }
      iVar2 = *(int *)(param_1 + 0x3bc);
      iVar3 = *(int *)(iVar1 + 0x10);
      if (iVar2 == -1) {
        *(int *)(param_1 + 0x3bc) = iVar3;
        iVar2 = param_1 + iVar3 * 0x2c;
        iVar1 = (*(code *)**(undefined4 **)(iVar2 + 0x318))(param_1 + iVar3 * 0x2c + 0x318);
        if (-1 < iVar1) goto LAB_0c63662e;
        FUN_0c130d20(3,0x2cc0ba3c,0x2cd48b84,*(undefined4 *)(iVar2 + 800),uVar5);
      }
      else {
        iVar4 = param_1 + iVar2 * 0x2c;
        if (iVar2 == iVar3) {
          iVar1 = (**(code **)(*(int *)(iVar4 + 0x318) + 4))(iVar2 * 0x2c + 0x318 + param_1,iVar1);
joined_r0x0c636788:
          if (-1 < iVar1) {
LAB_0c63662e:
            iVar1 = *(int *)(param_1 + 0x3c8) + 1;
            uStack_2c = 0xffffffff;
            uStack_28 = 0xffffffff;
            uStack_24 = 0xffffffff;
            uStack_20 = 0xffffffff;
            *(int *)(param_1 + 0x3c8) = iVar1;
            uStack_1c = 0xffffffff;
            if (0x19999999 < ((uint)(iVar1 * -0x33333333) >> 1 | iVar1 * -0x80000000)) {
              return 0;
            }
            *(undefined4 *)(param_1 + 0x3c8) = 0;
            iVar1 = FUN_0c6379e4(param_1,&uStack_2c);
            if (iVar1 < 0) {
              FUN_0c130d20(3,0x2cc0bc54,0x2cd48b68);
            }
            iVar1 = FUN_0c63793c(param_1,&uStack_28);
            if (iVar1 < 0) {
              FUN_0c130d20(3,0x2cc0bc84,0x2cd48b68);
              iVar1 = unsubscribed(param_1,&uStack_20);
            }
            else {
              iVar1 = unsubscribed(param_1,&uStack_20);
            }
            if (iVar1 < 0) {
              FUN_0c130d20(3,0x2cc0bcb0,0x2cd48b68);
              iVar1 = FUN_0c637894(param_1,&uStack_24);
            }
            else {
              iVar1 = FUN_0c637894(param_1,&uStack_24);
            }
            if (iVar1 < 0) {
              FUN_0c130d20(3,0x2cc0bcdc,0x2cd48b68);
            }
            if ((*(int *)(param_1 + 0x154) != 0) &&
               (iVar1 = system_init_language(param_1,&uStack_1c,0), iVar1 < 0)) {
              FUN_0c130d20(3,0x2cc0bd08,0x2cd48b68);
            }
            FUN_0c130d20(6,0x2cc0bd38,0x2cd48b68,uStack_2c,uStack_28,uStack_24,uStack_20,uStack_1c);
            return 0;
          }
          FUN_0c130d20(3,0x2cc0bc00,0x2cd48b84,*(undefined4 *)(iVar4 + 800));
        }
        else {
          iVar2 = (**(code **)(*(int *)(iVar4 + 0x318) + 8))();
          if (iVar2 < 0) {
            FUN_0c130d20(3,0x2cc0ba18,0x2cd48b84,*(undefined4 *)(iVar4 + 800),uVar5);
          }
          else {
            iVar2 = *(int *)(iVar1 + 0x10) * 0x2c;
            *(int *)(param_1 + 0x3bc) = *(int *)(iVar1 + 0x10);
            iVar4 = param_1 + iVar2;
            iVar3 = iVar2 + 0x318 + param_1;
            iVar2 = (*(code *)**(undefined4 **)(iVar4 + 0x318))(iVar3);
            if (-1 < iVar2) {
              iVar1 = (**(code **)(*(int *)(iVar4 + 0x318) + 4))(iVar3,iVar1);
              goto joined_r0x0c636788;
            }
            FUN_0c130d20(3,0x2cc0ba3c,0x2cd48b84,*(undefined4 *)(iVar4 + 800));
          }
        }
      }
LAB_0c6368d4:
      FUN_0c130d20(3,0x2cc0bc28,0x2cd48bb4);
      goto LAB_0c6368de;
    }
    FUN_0c130d20(3,0x2cc0bab0,0x2cd48b9c);
  }
  else {
    iVar1 = FUN_0c637270(param_1,&uStack_1c);
    if (-1 < iVar1) goto LAB_0c636582;
    FUN_0c130d20(3,0x2cc0ba88,0x2cd48b9c);
  }
  FUN_0c130d20(3,0x2cc0bae4,0x2cd48bb4);
LAB_0c6368de:
  if (*(int *)(param_1 + 0x3bc) != -1) {
    iVar1 = *(int *)(param_1 + 0x3bc) * 0x2c;
    iVar2 = param_1 + iVar1;
    iVar1 = (**(code **)(*(int *)(iVar2 + 0x318) + 8))(param_1 + iVar1 + 0x318);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cc0ba18,0x2cd48c90,*(undefined4 *)(iVar2 + 800));
    }
    *(undefined4 *)(param_1 + 0x3bc) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3c0) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x37d) = 0;
  }
  *(undefined1 *)(param_1 + 0x306) = 4;
  return 0xffffffff;
}


