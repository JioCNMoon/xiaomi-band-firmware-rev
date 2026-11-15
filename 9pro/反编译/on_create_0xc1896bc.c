// on_create @ 0xc1896bc  (thumb)

int on_create(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r5;
  int unaff_r6;
  
  if (unaff_r6 != param_1) {
    func_0x0c064120();
    func_0x0c06b0e8(3,0x2c67159d,0x2c667578,param_1);
  }
  iVar1 = func_0x0c2ffe20(*(undefined4 *)(unaff_r5 + 4));
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c6715b9,0x2c667578,*puVar2);
  }
  *(undefined4 *)(unaff_r5 + 0x18) = 0;
  return iVar1;
}


