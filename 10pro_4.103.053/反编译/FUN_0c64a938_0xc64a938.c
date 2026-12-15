// FUN_0c64a938 @ 0xc64a938  (thumb)

/* WARNING: Possible PIC construction at 0x0c64a988: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c64a994: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c64a98c) */
/* WARNING: Removing unreachable block (ram,0x0c64a998) */

void FUN_0c64a938(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (iRam20106b84 != 0) {
    func_0x0c596ec8();
    param_4 = 0;
    iRam20106b84 = 0;
  }
  if (iRam20106b88 != 0) {
    func_0x0c596ec8();
    param_4 = 0;
    iRam20106b88 = 0;
  }
  if (iRam20106b8c != 0) {
    func_0x0c596ec8();
    param_4 = 0;
    iRam20106b8c = 0;
  }
  if (iRam20106b90 != 0) {
    func_0x0c596ec8();
    param_4 = 0;
    iRam20106b90 = 0;
  }
  func_0x0c5966b0(0x20106a98,0,param_3,param_4,uVar1);
  (*(code *)0x1c05f64d)(0x20106b1c);
  return;
}


