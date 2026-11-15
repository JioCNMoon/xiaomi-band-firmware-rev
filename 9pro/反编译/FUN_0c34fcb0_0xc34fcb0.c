//  @ 0xc34fcb0  (thumb)

undefined8 FUN_0c34fcb0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  byte bVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000004;
  uint uStack_34;
  
  uVar6 = func_0x0c1520f8(param_1,param_2,*in_stack_00000004,in_stack_00000004[1],0x2c7ac9f5);
  bVar4 = 0;
  if ((int)((ulonglong)uVar6 >> 0x20) != -7) {
    uVar6 = func_0x0c14da0e(param_1,0x2c70b2ce);
    return uVar6;
  }
  uVar1 = func_0x0c35c2f8(param_1,0xfffffff9,(int)uVar6,0xfffffff9);
  uVar2 = func_0x0c434888(0x2c663584);
  iVar3 = func_0x0c066608(0x2c663584,uVar1,uVar2);
  if (iVar3 == 0) {
    bVar4 = 4;
  }
  else {
    uVar2 = func_0x0c434888(0x2c64bd9a);
    iVar3 = func_0x0c066608(0x2c64bd9a,uVar1,uVar2);
    if (iVar3 != 0) {
      uVar5 = 0;
      uVar2 = 3;
      goto LAB_0c34fd2a;
    }
    bVar4 = 2;
  }
  uVar5 = 1;
  uVar2 = 1;
LAB_0c34fd2a:
  func_0x0c35e5e0(1,0x2c707555,0x2c70754b,0x2c,uVar1);
  if (cRam200d5753 == '\0') {
    func_0x0c09bc3c(uRam200c8d8c,0x200d56d0,&UNK_0c45dd19);
    uRam200d56d0 = 0x200d595c;
    cRam200d5753 = '\x01';
  }
  uStack_34 = (uint)bVar4;
  uRam200d595c = uStack_34;
  uRam200d5960 = 0;
  uRam200d5964 = 0;
  func_0x0c09ba60(0x200d56d0);
  func_0x0c14c12c(param_1,uVar1);
  func_0x0c35baf8(param_1,extraout_r1,(int)uVar6,0xfffffff9);
  return CONCAT44(uVar2,uVar5);
}


