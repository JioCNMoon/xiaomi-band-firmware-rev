/* drawFormatBits @ 0xc7d3904 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void drawFormatBits(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r7;
  
  puVar3 = (undefined4 *)unaff_r7[0xe];
  unaff_r7[5] = _DAT_0c7d394c;
  uVar1 = uRam0c7d3950;
  unaff_r7[4] = unaff_r7[0xf];
  unaff_r7[6] = uVar1;
  uVar1 = uRam0c7d3954;
  *unaff_r7 = param_3;
  unaff_r7[1] = param_4;
  unaff_r7[3] = puVar3;
  unaff_r7[7] = uVar1;
  iVar2 = func_0x0c7a2b5c();
  if (iVar2 == 0) {
    func_0x0c7c64b4(param_1,*(undefined4 *)*puVar3,param_3,param_4);
  }
  return;
}

