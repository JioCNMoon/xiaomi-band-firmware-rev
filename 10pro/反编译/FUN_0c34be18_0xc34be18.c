// FUN_0c34be18 @ 0xc34be18  (thumb)

void FUN_0c34be18(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int unaff_r5;
  undefined4 uVar5;
  int iVar6;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb6d4e0,0x1209,0);
LAB_0c34bff4:
    FUN_0c130d20(3,0x2cb6da08);
    goto LAB_0c34bf36;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x1f8);
  FUN_0c142194(&uStack_30);
  iVar6 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar2 = iStack_28 / 1000;
  iVar3 = uStack_30 * 1000000 + uVar2;
  FUN_0c130d20(6,0x2cb6d9e4,uVar5,iVar3,iVar3,
               iStack_2c +
               (((iVar6 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar6) -
               (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
               (uint)CARRY4(uStack_30 * 999999,uStack_30) +
               ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar2));
  switch(*(undefined4 *)(param_1 + 0x1f8)) {
  case 2:
    bVar4 = *(byte *)(param_1 + 0x1e4) & 0x9f | 0x60;
    break;
  default:
    unaff_r5 = -0x16;
    goto LAB_0c34bec2;
  case 4:
    bVar4 = *(byte *)(param_1 + 0x1e4) & 0x9f | 0x40;
    break;
  case 8:
    bVar4 = *(byte *)(param_1 + 0x1e4) & 0x9f | 0x20;
    break;
  case 0x10:
    bVar4 = *(byte *)(param_1 + 0x1e4) & 0x9f;
  }
  *(byte *)(param_1 + 0x1e4) = bVar4;
  uStack_30 = CONCAT31(uStack_30._1_3_,bVar4);
  FUN_0c349adc(param_1,0x21,&uStack_30,1);
  unaff_r5 = 0;
LAB_0c34bec2:
  FUN_0c349b78(param_1,0x21,&uStack_30,1);
  switch((uStack_30 << 0x19) >> 0x1e) {
  case 0:
    *(undefined4 *)(param_1 + 0x5c) = 0x41800000;
    FUN_0c34b938(param_1,1);
    if (unaff_r5 == 0) goto LAB_0c34bf42;
    goto LAB_0c34bfca;
  case 1:
    *(undefined4 *)(param_1 + 0x5c) = 0x41000000;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x5c) = 0x40800000;
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x5c) = 0x40000000;
    break;
  default:
    goto LAB_0c34bff4;
  }
LAB_0c34bf36:
  FUN_0c34b938(param_1,1);
  if (unaff_r5 != 0) {
LAB_0c34bfca:
    FUN_0c130d20(3,0x2cb6da2c,0xffffffea);
  }
LAB_0c34bf42:
  FUN_0c135d0c(100);
  uVar1 = *(undefined1 *)(param_1 + 0x1e4);
  FUN_0c142194(&uStack_30);
  iVar6 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar2 = iStack_28 / 1000;
  iVar3 = uStack_30 * 1000000 + uVar2;
  FUN_0c130d20(6,0x2cb6da50,uVar1,iVar3,iVar3,
               iStack_2c +
               (((iVar6 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar6) -
               (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
               (uint)CARRY4(uStack_30 * 999999,uStack_30) +
               ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar2));
  return;
}


