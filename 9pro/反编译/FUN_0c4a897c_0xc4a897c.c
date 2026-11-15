//  @ 0xc4a897c  (thumb)

/* WARNING: Possible PIC construction at 0x0c4a9dda: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a9de8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4a9dde) */
/* WARNING: Removing unreachable block (ram,0x0c4a9dec) */
/* WARNING: Removing unreachable block (ram,0x0c4a953e) */
/* WARNING: Removing unreachable block (ram,0x0c4a9544) */
/* WARNING: Removing unreachable block (ram,0x0c4a9546) */
/* WARNING: Removing unreachable block (ram,0x0c4a9548) */
/* WARNING: Removing unreachable block (ram,0x0c4a966a) */
/* WARNING: Removing unreachable block (ram,0x0c4a962e) */
/* WARNING: Removing unreachable block (ram,0x0c4a968e) */
/* WARNING: Removing unreachable block (ram,0x0c4a94f4) */
/* WARNING: Removing unreachable block (ram,0x0c4a9514) */
/* WARNING: Removing unreachable block (ram,0x0c4a954a) */
/* WARNING: Removing unreachable block (ram,0x0c4a9528) */
/* WARNING: Removing unreachable block (ram,0x0c4a952c) */
/* WARNING: Removing unreachable block (ram,0x0c4a953a) */

void FUN_0c4a897c(uint param_1)

{
  uint extraout_r1;
  uint uVar1;
  uint uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  ushort uVar3;
  
  uVar1 = 0x2c7aaea6;
  uVar2 = param_1;
  func_0x0c434630(0x42,0x2c7aac82);
  uVar3 = (ushort)(uVar2 >> 0x10);
  func_0x0c4aa840(0,param_1);
  if (param_1 == 0) {
    uStack_20 = param_1;
    uStack_1c = extraout_r1;
    uStack_18 = uVar1;
    func_0x0c434750(0x1041,(int)&uStack_20 + 2);
    func_0x0c434750(0x110d,&uStack_1c);
    func_0x0c434750(0x110e,(int)&uStack_1c + 2);
    func_0x0c434750(0x1112,&uStack_18);
    func_0x0c434750(0x1115,(int)&uStack_18 + 2);
    func_0x0c434750(0x1116,&stack0xffffffec);
    func_0x0c434750(0x111e,&stack0xffffffee);
    func_0x0c4980c4(1);
    uStack_18 = uStack_18 & 0xffbfffff;
    func_0x0c434ca0(0x1115);
    func_0x0c4980c4(1);
    uStack_18 = uStack_18 & 0xfffaffff;
    uStack_20 = uStack_20 & 0xfffeffff;
    func_0x0c434ca0(0x1041);
    uStack_1c = uStack_1c & 0xfffffffe;
    func_0x0c434ca0(0x110d);
    func_0x0c434ca0(0x1115,uStack_18._2_2_);
    func_0x0c434ca0(0x111e,uVar3 & 0xfdff);
    uStack_18 = CONCAT22(uStack_18._2_2_,(ushort)((uStack_18 << 0x11) >> 0x11));
    func_0x0c434ca0(0x1112);
    func_0x0c434ca0(0x1116);
    func_0x0c4980c4(1);
    func_0x0c434ca0(0x1116);
    func_0x0c4980c4(1);
    uStack_1c = uStack_1c & 0x9ffeffff;
    func_0x0c434ca0(0x110e);
    func_0x0c4a9494(1,0);
    return;
  }
  return;
}


