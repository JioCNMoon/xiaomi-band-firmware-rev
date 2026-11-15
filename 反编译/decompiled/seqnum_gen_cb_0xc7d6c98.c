/* seqnum_gen_cb @ 0xc7d6c98 */

void seqnum_gen_cb(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r6;
  undefined8 uVar2;
  
  func_0x0c1b80bc();
  func_0x0c1b8194();
  if (unaff_r6 != 0) {
    uVar2 = func_0x0c1e4250(param_1);
    uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
    func_0x0c21056c(param_1,uVar1,(int)uVar2,uVar1);
    func_0x0c1b89f0(param_1);
    return;
  }
  func_0x0c1b89f0(param_1);
  return;
}

