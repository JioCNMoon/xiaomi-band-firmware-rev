// lv_vg_lite_draw_grad_helper @ 0xc04a40a  (FUN_0c3a2658)

uint lv_vg_lite_draw_grad_helper(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) goto LAB_0c04a42a;
  func_0x0c026cd0(0x12,0x200c3466,0x200c3486,param_1,param_4);
  uVar2 = 0xc81;
  while( true ) {
    func_0x0c04ced4(0x200c3486,uVar2,0x200c3264);
LAB_0c04a42a:
    func_0x0c049ca8();
    iVar3 = param_1 * 0x2c;
    if (*(char *)(iVar3 + 0x200f8ac0) != '\0') break;
    func_0x0c026cd0(0x12,0x200c3466,0x200c3486,param_1,param_4);
    uVar2 = 0xc87;
  }
  uVar6 = param_2 & 1;
  if (uVar6 != 0) {
    uVar6 = 0;
    pcVar4 = *(char **)(iVar3 + 0x200f8ae0);
    while (pcVar4 != (char *)0x0) {
      cVar1 = *pcVar4;
      pcVar4 = *(char **)(pcVar4 + 0x1c);
      if (cVar1 == '\x01') {
        uVar6 = uVar6 + 1;
      }
    }
  }
  if ((int)(param_2 << 0x1e) < 0) {
    iVar5 = 0;
    pcVar4 = *(char **)(iVar3 + 0x200f8ae0);
    while (pcVar4 != (char *)0x0) {
      cVar1 = *pcVar4;
      pcVar4 = *(char **)(pcVar4 + 0x1c);
      if (cVar1 == '\x02') {
        iVar5 = iVar5 + 1;
      }
    }
    uVar6 = uVar6 + iVar5;
  }
  func_0x0c049ccc();
  return uVar6;
}


