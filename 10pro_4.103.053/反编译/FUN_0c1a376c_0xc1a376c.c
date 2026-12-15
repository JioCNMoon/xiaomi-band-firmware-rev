// FUN_0c1a376c @ 0xc1a376c  (thumb)

undefined4 FUN_0c1a376c(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 auStack_30 [2];
  undefined1 uStack_28;
  undefined8 uStack_20;
  byte bStack_18;
  
  if (*(int *)(param_2 + 0x10) != *(int *)(param_2 + 0x14)) goto LAB_0c1a377e;
  switch(*param_2) {
  case 1:
    bStack_18 = 0;
    auStack_30[0] = *(undefined4 *)(*(int *)(param_1 + 8) + 0x40);
    uStack_28 = 0x45;
    iVar1 = FUN_0c1a1298(param_1,auStack_30,&uStack_20);
    break;
  case 2:
    bStack_18 = 0x11;
    goto code_r0x0c1a37f2;
  case 3:
    bStack_18 = 1;
code_r0x0c1a37f2:
    iVar1 = FUN_0c1a1298(param_1,&uStack_20);
    break;
  case 4:
    iVar1 = *(int *)(param_2 + 8);
    break;
  case 5:
    uStack_20 = *(undefined8 *)(param_2 + 8);
    bStack_18 = 0x13;
    iVar1 = FUN_0c1a1298(param_1,&uStack_20);
    break;
  case 6:
    auStack_30[0] = *(undefined4 *)(param_2 + 8);
    uStack_20 = *(undefined8 *)(param_2 + 8);
    uStack_28 = 2;
    bStack_18 = 3;
    iVar1 = FUN_0c1a1298(param_1,auStack_30,&uStack_20);
    break;
  case 7:
    uStack_20 = CONCAT44(uStack_20._4_4_,*(int *)(param_2 + 8));
    bStack_18 = *(byte *)(*(int *)(param_2 + 8) + 4) | 0x40;
    iVar1 = FUN_0c1a1298(param_1,&uStack_20);
    break;
  default:
    goto LAB_0c1a377e;
  }
  if (iVar1 < 0x100) {
    *(int *)(param_2 + 8) = iVar1;
    *param_2 = 4;
    return 1;
  }
LAB_0c1a377e:
  FUN_0c1a2b7c(param_1,param_2);
  return 0;
}


