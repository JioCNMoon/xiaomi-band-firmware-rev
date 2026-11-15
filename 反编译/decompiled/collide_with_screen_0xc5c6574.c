/* collide_with_screen @ 0xc5c6574 */

void collide_with_screen(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int unaff_r6;
  
  uVar1 = *(undefined1 *)(param_1 + unaff_r6);
  *(undefined4 *)(param_3 + 0x34) = param_2;
  if (*(char *)((int)piRam00000004 + 0x2e) == '\0') {
    if (*(code **)(*piRam00000004 + 0x40) == pcRam0c5c65c0) {
      func_0x0c5c64e4();
    }
    else {
      (**(code **)(*piRam00000004 + 0x40))(piRam00000004,piRam00000004[7]);
    }
    (**(code **)(*(int *)piRam00000004[10] + 0x24))((int *)piRam00000004[10],param_2);
    return;
  }
  func_0x0c130d74(6,uRam0c5c65c4,param_3,*(char *)((int)piRam00000004 + 0x2e),0,uVar1);
  return;
}

