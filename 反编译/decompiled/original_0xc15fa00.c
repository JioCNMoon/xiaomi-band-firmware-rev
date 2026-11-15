/* original @ 0xc15fa00 */

void original(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int unaff_r4;
  int in_pc;
  undefined4 in_cr15;
  
  coprocessor_load(8,in_cr15,in_pc + -0x364);
  if (param_4 == unaff_r4) {
    func_0x0c130d74(1,uRam0c15fa54,uRam0c15fa50);
  }
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    func_0x0c144f5c();
  }
  if (param_1 != 0) {
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c15fa4c,uRam0c15fa48,param_1);
  }
  return;
}

