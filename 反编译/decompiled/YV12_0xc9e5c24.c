/* YV12 @ 0xc9e5c24 */

/* WARNING: Removing unreachable block (ram,0x0c9e5c98) */

undefined4 YV12(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar2;
  uint unaff_r5;
  undefined4 uVar3;
  char in_ZR;
  uint uStack_10;
  byte *pbStack_c;
  
  if (in_ZR != '\0') {
    func_0x0c9e5b38();
    return 0;
  }
  if (param_4 == 2) {
    uVar2 = (uint)*param_1;
    if (uVar2 != 3) {
      func_0x0c1241d4(uRam0c9e5c74,0x62,0);
      uStack_10 = uVar2;
      pbStack_c = param_1;
      if (cRam00000014 != '\x03') {
        iVar1 = 0;
        uVar3 = 0xc9e5cad;
        func_0x0c1241d4(uRam0c9e5cac,0x93);
        uVar3 = func_0x0c9e5668(*(undefined4 *)(iVar1 + 0x28),0,extraout_r1_00,iVar1,&uStack_10,
                                uVar3);
        return uVar3;
      }
      func_0x0c9e56cc(uRam0000003c,*(undefined2 *)(extraout_r1 + uVar2),unaff_r5 >> 0x12);
      if (iRam00000034 != 0) {
        func_0x0c13904c();
      }
      return 0;
    }
    iVar1 = func_0x0c224c7c(*puRam0c9e5c6c,*(undefined4 *)(param_1 + 8),uRam0c9e5c70,param_1);
    if (iVar1 < 0) {
      func_0x0c9e5668(*(undefined4 *)(param_1 + 0x28),0);
    }
  }
  else if (param_4 == 0) {
    func_0x0c9e5ba4();
  }
  return 0;
}

