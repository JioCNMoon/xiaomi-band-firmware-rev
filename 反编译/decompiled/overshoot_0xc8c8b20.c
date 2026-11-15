/* overshoot @ 0xc8c8b20 */

void overshoot(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *unaff_r4;
  code *pcVar2;
  
  func_0x0ca0079c(unaff_r4[5],*(undefined4 *)(param_1 + 0x14));
  if (param_3 != 0) {
    uVar1 = func_0x0ca00e74(*(undefined4 *)(param_3 + 0x14));
    func_0x0ca0073c(unaff_r4[5],uVar1);
  }
  pcVar2 = *(code **)(*unaff_r4 + 0xd8);
  if (pcVar2 == pcRam0c8c8b6c) {
    pcVar2 = *(code **)(*unaff_r4 + 0xfc);
    if (pcVar2 == pcRam0c8c8b70) {
      return;
    }
    (*pcVar2)();
    return;
  }
  (*pcVar2)();
  return;
}

