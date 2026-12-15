// _get_pbdid @ 0xc59bfd5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _get_pbdid(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  
  uStack_20 = 0;
  uVar1 = func_0x0c287824(_LAB_0c59c03c,0,(int)register0x00000054 + -0x14,1);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  uStack_20 = 0;
  func_0x0c54f0a8(param_1,_LAB_0c59c040,0,0);
  uStack_20 = 0;
  func_0x0c54f0a8(param_1,_LAB_0c59c044,0,0);
  uStack_18 = CONCAT22(uStack_18._2_2_,0x4c08);
  func_0x0c5667cc(param_1,uStack_18);
  func_0x0c5667cc(param_1,0x4d08);
  uVar1 = _LAB_0c59c04c;
  iVar2 = func_0x0ca4efc4();
  if (iVar2 != 0) {
    piStack_24 = (int *)((int)register0x00000054 + -4);
    func_0x0c9fbb04(6,0,uVar1,&piStack_24);
  }
  return;
}


