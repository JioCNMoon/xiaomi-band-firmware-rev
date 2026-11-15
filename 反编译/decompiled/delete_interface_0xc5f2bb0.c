/* delete_interface @ 0xc5f2bb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 delete_interface(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r7;
  char in_OV;
  undefined4 in_stack_ffffffec;
  
  iVar4 = iRam0c5f2f14;
  pcVar2 = pcRam0c5f2dec;
  uVar5 = uRam0c5f2c78;
  uVar7 = _DAT_0c5f2c38;
  if (in_OV == '\0') {
    iVar4 = func_0x0c12abe4(0x12,uRam0c5f2bf0,&stack0xffffffec);
    if (iVar4 < 0) {
      func_0x0c130d74(3,uRam0c5f2c00,uRam0c5f2bfc,0x12);
    }
    uVar7 = _LAB_0c5f2bf8;
    *puRam0c5f2bf4 = in_stack_ffffffec;
    func_0x0c5ed2f0(uVar7);
    return 1;
  }
  if (in_OV == '\0') {
    uVar8 = *(undefined4 *)(unaff_r7 + 4);
    *puRam0c5f2c74 = uVar8;
    func_0x0c5ed2f0(uVar5,uVar8,uVar7);
    return 1;
  }
  if (param_2 != 0) {
    return 0x12;
  }
  if (iRam0c5f2f14 == 0) {
    return 0x12;
  }
  *(undefined4 *)(iRam0c5f2df0 + 0xac) = 0;
  func_0x0c4c8e04(pcVar2,iVar4,0x128,0,param_4);
  uVar5 = func_0x0c130d74(3,uRam0c5f2df4,*(undefined4 *)(pcVar2 + 0x100));
  uVar7 = uRam0c5f2dfc;
  puVar3 = puRam0c5f2df8;
  if (((pcVar2[0xec] == 'L') && (pcVar2[0xed] == '1')) && (pcVar2[0xee] == '\0')) {
    iVar4 = *(int *)(pcVar2 + 0x108);
  }
  else {
    if (((pcVar2[0xec] != 'L') || (pcVar2[0xed] != '5')) || (pcVar2[0xee] != '\0'))
    goto code_r0x0c5f2d2a;
    iVar4 = *(int *)(pcVar2 + 0x108);
  }
  if (iVar4 - 2U < 0x3a) {
    puVar6 = puRam0c5f2df8 + 1;
    *puRam0c5f2df8 = *(undefined4 *)(pcVar2 + 0xe8);
    puVar3[3] = iVar4;
    pcVar2[0x110] = '\0';
    pcVar2[0x111] = '\0';
    pcVar2[0x112] = '\0';
    pcVar2[0x113] = '\0';
    puVar3[2] = 0;
    uVar5 = func_0x0c4c7f64(puVar6,uVar7);
  }
  else {
    iVar4 = *(int *)(pcVar2 + 0x110);
    if (iVar4 - 2U < 0x3a) {
      cVar1 = pcVar2[0xec];
      pcVar2[0x108] = '\0';
      puVar3 = puRam0c5f2e1c;
      pcVar2[0x109] = '\0';
      pcVar2[0x10a] = '\0';
      pcVar2[0x10b] = '\0';
      if (((cVar1 == 'L') && (pcVar2[0xed] == '1')) && (pcVar2[0xee] == '\0')) {
        uVar5 = *(undefined4 *)(pcVar2 + 0xe8);
        puRam0c5f2e1c[2] = iVar4;
        puVar3[3] = 0;
        uVar7 = uRam0c5f2dfc;
        *puVar3 = uVar5;
        uVar5 = func_0x0c4c7f64(puVar3 + 1,uVar7);
      }
      puVar3 = puRam0c5f2e04;
      if (((pcVar2[0xec] == 'L') && (pcVar2[0xed] == '5')) && (pcVar2[0xee] == '\0')) {
        uVar5 = *(undefined4 *)(pcVar2 + 0xe8);
        puRam0c5f2e04[2] = iVar4;
        puVar3[3] = 0;
        uVar7 = uRam0c5f2dfc;
        *puVar3 = uVar5;
        uVar5 = func_0x0c4c7f64(puVar3 + 1,uVar7);
      }
    }
  }
code_r0x0c5f2d2a:
  if (pcVar2[200] != '\0') {
    uVar5 = func_0x0c5ed2f0(uRam0c5f2e14,uRam0c5f2e10);
  }
  if ((*piRam0c5f2e00 << 0xd < 0) && (*pcVar2 != '\0')) {
    uVar5 = func_0x0c5ed2f0(uRam0c5f2e08,pcRam0c5f2dec);
  }
  if (*(int *)(pcVar2 + 0x124) == 0xa1a1) {
    uVar7 = func_0x0c5ed2f0(uRam0c5f2e18);
    return uVar7;
  }
  if (*(int *)(pcVar2 + 0x124) == 0xc0c0) {
    uVar7 = func_0x0c5ed2f0(uRam0c5f2e0c);
    return uVar7;
  }
  return uVar5;
}

