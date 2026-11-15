/* ATTR_LEN2 @ 0xc7a2a16 */

undefined4 ATTR_LEN2(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  
  if (*(char *)((int)param_1 + 0x13) < '\0') {
    func_0x0c7a19cc(3,uRam0c7a2a60,uRam0c7a2a5c,0x21d);
    uVar1 = 0;
  }
  else {
    iVar2 = *param_1;
    *(int *)(unaff_r7 + 4) = unaff_r7 + 0x18;
    uVar1 = (**(code **)(iVar2 + 0x1c))(param_1,*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 4);
  }
  return uVar1;
}

