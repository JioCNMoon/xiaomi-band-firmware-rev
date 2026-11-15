/* bt_delete_interface @ 0xc5f2b00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
bt_delete_interface(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  char *unaff_r4;
  char *unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  char in_OV;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar4 = uRam0c5f2dfc;
  puVar1 = puRam0c5f2df8;
  uStack_10 = param_4;
  if (in_OV == '\0') {
    *param_2 = param_3;
    param_2[1] = param_4;
    param_2[2] = unaff_r6;
    param_2[3] = unaff_r7;
    func_0x0c5ed2f0(uRam0c5f2b7c,param_2 + 4);
    iVar2 = func_0x0c12bd2c(param_1);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    func_0x0c3454c4(iVar2);
    func_0x0c5ed2f0(uRam0c5f2b80);
    return 1;
  }
  if (0xbf < (int)unaff_r4) {
    iVar2 = func_0x0c12abe4(param_1,uRam0c5f2b40,&uStack_14);
    if (iVar2 < 0) {
      func_0x0c130d74(3,uRam0c5f2b50,_LAB_0c5f2b4c,param_1);
    }
    uVar4 = uRam0c5f2b48;
    *puRam0c5f2b44 = uStack_14;
    func_0x0c5ed2f0(uVar4);
    return 1;
  }
  if (SBORROW4((int)unaff_r4,0xbf)) {
    *param_2 = param_3;
    param_2[1] = param_4;
    param_2[2] = unaff_r6;
    param_2[3] = unaff_r7;
    func_0x0c5ed2f0(uRam0c5f2c2c,param_2 + 4);
    iVar2 = func_0x0c12bd2c(param_1);
    uVar4 = uRam0c5f2c34;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    *puRam0c5f2c30 = (char)iVar2;
    func_0x0c5ed2f0(uVar4);
    return 1;
  }
  if (((unaff_r4 == (char *)0xbf) && (unaff_r5[1] == '1')) && (unaff_r5[2] == '\0')) {
    uVar5 = iRam000001c7 - 2;
    iVar2 = iRam000001c7;
  }
  else {
    if (((*unaff_r5 != 'L') || (unaff_r5[1] != '5')) || (unaff_r5[2] != '\0'))
    goto code_r0x0c5f2d2a;
    iVar2 = *(int *)(unaff_r4 + 0x108);
    uVar5 = iVar2 - 2;
  }
  if (uVar5 < 0x3a) {
    puVar3 = puRam0c5f2df8 + 1;
    *puRam0c5f2df8 = *(undefined4 *)(unaff_r4 + 0xe8);
    puVar1[3] = iVar2;
    unaff_r4[0x110] = '\0';
    unaff_r4[0x111] = '\0';
    unaff_r4[0x112] = '\0';
    unaff_r4[0x113] = '\0';
    puVar1[2] = 0;
    param_1 = func_0x0c4c7f64(puVar3,uVar4);
  }
  else {
    iVar2 = *(int *)(unaff_r4 + 0x110);
    if (iVar2 - 2U < 0x3a) {
      unaff_r4[0x108] = '\0';
      puVar1 = puRam0c5f2e1c;
      unaff_r4[0x109] = '\0';
      unaff_r4[0x10a] = '\0';
      unaff_r4[0x10b] = '\0';
      if (((unaff_r4[0xec] == 'L') && (unaff_r5[1] == '1')) && (unaff_r5[2] == '\0')) {
        uVar6 = *(undefined4 *)(unaff_r4 + 0xe8);
        puRam0c5f2e1c[2] = iVar2;
        puVar1[3] = 0;
        uVar4 = uRam0c5f2dfc;
        *puVar1 = uVar6;
        param_1 = func_0x0c4c7f64(puVar1 + 1,uVar4);
      }
      puVar1 = puRam0c5f2e04;
      if (((*unaff_r5 == 'L') && (unaff_r5[1] == '5')) && (unaff_r5[2] == '\0')) {
        uVar6 = *(undefined4 *)(unaff_r4 + 0xe8);
        puRam0c5f2e04[2] = iVar2;
        puVar1[3] = 0;
        uVar4 = uRam0c5f2dfc;
        *puVar1 = uVar6;
        param_1 = func_0x0c4c7f64(puVar1 + 1,uVar4);
      }
    }
  }
code_r0x0c5f2d2a:
  if (unaff_r4[200] != '\0') {
    param_1 = func_0x0c5ed2f0(uRam0c5f2e14,uRam0c5f2e10);
  }
  if ((*piRam0c5f2e00 << 0xd < 0) && (*unaff_r4 != '\0')) {
    param_1 = func_0x0c5ed2f0(uRam0c5f2e08,uRam0c5f2dec);
  }
  if (*(int *)(unaff_r4 + 0x124) == 0xa1a1) {
    uVar4 = func_0x0c5ed2f0(uRam0c5f2e18);
    return uVar4;
  }
  if (*(int *)(unaff_r4 + 0x124) == 0xc0c0) {
    uVar4 = func_0x0c5ed2f0(uRam0c5f2e0c);
    return uVar4;
  }
  return param_1;
}

