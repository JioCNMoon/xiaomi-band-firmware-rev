// borderWidth @ 0xc3249e0  (thumb)

undefined4 borderWidth(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  
  iVar1 = func_0x0c329cf8();
  if (iVar1 == 0) {
    func_0x0c3355ec(*unaff_r4);
    FUN_0c324928();
    uVar2 = 2;
  }
  else {
    *(undefined4 **)(iVar1 + 0xc) = unaff_r4;
    unaff_r4[2] = unaff_r4[2] | 1;
    FUN_0c31f0ac();
    uVar2 = 1;
  }
  return uVar2;
}


