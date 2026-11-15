// lv_vg_lite_radial_gradient_dump_info @ 0xc04a560  (FUN_0c3a2658)

undefined4
lv_vg_lite_radial_gradient_dump_info
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    func_0x0c026cd0(0x11,0x200c354e,0x200c356a,param_4,param_4);
    uVar2 = func_0x0c04ced4(0x200c356a,0xd27,0x200c357b);
  }
  if (cRam200f8abc != '\0') {
    if (0x13 < (uint)uVar2) {
      return 3;
    }
    iVar1 = (uint)uVar2 * 0x2c;
    if (*(char *)(iVar1 + 0x200f8ac0) != '\0') {
      *(undefined1 *)((ulonglong)uVar2 >> 0x20) = *(undefined1 *)(iVar1 + 0x200f8ac1);
      return 0;
    }
  }
  return 7;
}


