/* delete_wf @ 0xc442f68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void delete_wf(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_r7;
  
  iVar1 = _DAT_0c442fa4;
  iVar3 = (**(code **)(*(int *)(_DAT_0c442fa4 + 0x18) + 8))(0x28);
  if (iVar3 != 0) {
    (**(code **)(iVar1 + 0x24))();
    func_0x0c4c89d4(unaff_r7 + 4,0,0x2c);
    puVar2 = puRam0c442fac;
    *(undefined4 *)(unaff_r7 + 8) = uRam0c442fa8;
    (*(code *)*puVar2)(unaff_r7 + 4);
    return;
  }
  func_0x0c130d74(3,uRam0c442fb8,uRam0c442fb4,uRam0c442fb0);
  return;
}

