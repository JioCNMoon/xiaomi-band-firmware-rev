// FUN_0c4da5dc @ 0xc4da5dc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4dc4d2) */
/* WARNING: Removing unreachable block (ram,0x0c4dc4e6) */
/* WARNING: Removing unreachable block (ram,0x0c4dc4da) */

int FUN_0c4da5dc(undefined4 param_1,undefined2 *param_2,int param_3,int param_4,ushort param_5,
                undefined4 param_6,undefined4 param_7)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  
  uVar8 = (uint)param_5;
  if ((param_4 == 0) || (*(char *)(param_2 + 7) != '\0')) {
    iVar4 = FUN_0c4ca1c8(0x2c7b9630);
    if (iVar4 != 0) {
      draw_alipay_select_list
                (0x2c7b96e4,0x2c7b9834,*(undefined1 *)(param_2 + 5),0,*(undefined1 *)(param_2 + 7));
    }
    if (((param_3 != 2) || (*(char *)(param_2 + 5) != '\x01')) || (*(char *)(param_2 + 7) != '\x04')
       ) {
      param_2[4] = (short)param_1;
      *(undefined4 *)(param_2 + 0x10) = param_6;
      *(undefined4 *)(param_2 + 0x12) = param_7;
      FUN_0c4da8f4(param_2,8);
      return 1;
    }
    uVar5 = FUN_0c4ca1c8(0x2c7b9630);
    if (1 < uVar5) {
      draw_alipay_select_list(0x2c7b97c0,0x2c7b9834);
    }
    *(undefined4 *)(param_2 + 0x10) = 0;
    FUN_0c4da8f4(param_2,8);
  }
  iVar4 = FUN_0c4d9b10(param_1);
  param_2[4] = (short)param_1;
  *(char *)(param_2 + 9) = (char)param_3;
  *(undefined4 *)(param_2 + 0x10) = param_6;
  param_2[2] = param_5;
  *(undefined4 *)(param_2 + 0x12) = param_7;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 7) = 1;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined1 *)((int)param_2 + 0x13) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined1 *)(param_2 + 10) = 1;
  param_2[6] = (short)iVar4;
  *param_2 = (short)((int)(iVar4 + uVar8 + -1) / iVar4);
  FUN_0c4dc438(*(undefined4 *)(param_2 + 0x16),1,0,param_2,0,0);
  iVar4 = FUN_0c0e0a96(*(undefined4 *)(param_2 + 0x14),uVar8);
  if (iVar4 == 0) {
    iVar4 = FUN_0c4ca1c8(0x2c7b9630);
    if (iVar4 != 0) {
      draw_alipay_select_list(0x2c7b980c,0x2c7b9834,0xed);
    }
    FUN_0c4da88c(param_2);
    FUN_0c4da8f4(param_2,7);
    return 1;
  }
  *(int *)(param_2 + 0x14) = iVar4;
  func_0x0c4349f0(iVar4,param_4,uVar8);
  uVar2 = param_2[2];
  uVar7 = *(undefined4 *)(param_2 + 0x14);
  bVar1 = *(byte *)(param_2 + 7);
  iVar4 = *(int *)(param_2 + 0x16);
  uVar3 = *(undefined2 *)(*(int *)(*(int *)(param_2 + 0x16) + 0x2f4) + 0xe);
  uVar8 = FUN_0c4ca1c8(0x2c7b98bc);
  if (3 < uVar8) {
    draw_alipay_select_list
              (0x2c7b9958,0x2c7badcc,uVar3,*(undefined1 *)(param_2 + 5),
               *(undefined4 *)((uint)*(byte *)((int)param_2 + 0xf) * 4 + 0x2c7bae30),
               *(undefined4 *)((uint)*(byte *)((int)param_2 + 0x11) * 4 + 0x2c7bae1c),
               *(undefined4 *)((uint)bVar1 * 4 + 0x2c7bae30),uRam2c7bae20);
  }
  *(byte *)((int)param_2 + 0xf) = bVar1;
  *(undefined1 *)((int)param_2 + 0x11) = 1;
  iVar4 = (**(code **)(iVar4 + ((uint)bVar1 * 5 + 0x9d) * 4))(param_2,uVar7,uVar2);
  if ((iVar4 != 0) && (iVar6 = FUN_0c4ca1c8(0x2c7b98bc), iVar6 != 0)) {
    draw_alipay_select_list(0x2c7b999c,0x2c7badcc,uVar3,*(undefined1 *)(param_2 + 5),iVar4);
  }
  return iVar4;
}


