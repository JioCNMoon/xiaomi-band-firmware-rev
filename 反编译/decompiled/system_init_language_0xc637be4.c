/* system_init_language @ 0xc637be4 */

int system_init_language(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r7;
  
  uVar1 = *(undefined4 *)(param_1 + 0x370);
  *(undefined4 *)(param_1 + 0x3d0) = param_4;
  *(undefined1 *)(unaff_r7 + 4) = 0xd;
  *(undefined4 *)(unaff_r7 + 8) = param_4;
  iVar2 = func_0x0c1101f8(uVar1,0xe08,unaff_r7 + 4);
  if (-1 < iVar2) {
    return iVar2;
  }
  puVar3 = (undefined4 *)func_0x0c124610();
  func_0x0c130d74(3,uRam0c637c34,uRam0c637c30,*puVar3);
  return iVar2;
}

