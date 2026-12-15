// FUN_0c7488c8 @ 0xc7488c8  (thumb)

void FUN_0c7488c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 unaff_r4;
  
  func_0x0c597748();
  func_0x0c596cf0(uRam2010d180,1,param_3,0x2010d180,param_4);
  func_0x0c5964b8(uRam2010d184,1);
  uVar3 = (uint)bRam2010d094;
  if (1 < uVar3 - 1) {
    return;
  }
  if (iRam2010d0a8 != 0) {
    (**(code **)(iRam2010d0a8 + 0x6c))();
    uVar3 = (uint)bRam2010d094;
  }
  if ((uVar3 & 0xfffffffd) == 0) {
    iVar1 = func_0x0c596490(*(undefined4 *)(iRam2010d08c + 0x14),1,param_3,iRam2010d08c,unaff_r4);
    if (iVar1 == 0) {
      func_0x0c596cf0(*(undefined4 *)(iRam2010d08c + 0x14),1);
      func_0x0c596cf0(*(undefined4 *)(iRam2010d08c + 0x18),1);
      uVar2 = 0x78;
      goto SUB_0c5974f0;
    }
  }
  else if ((uVar3 == 1) &&
          (iVar1 = func_0x0c596490(*(undefined4 *)(iRam2010d08c + 0x14),1,param_3,iRam2010d08c,
                                   unaff_r4), iVar1 != 0)) {
    func_0x0c5964b8(*(undefined4 *)(iRam2010d08c + 0x14),1);
    func_0x0c5964b8(*(undefined4 *)(iRam2010d08c + 0x18),1);
    uVar2 = 0x168;
SUB_0c5974f0:
    func_0x0c596670(uRam2010d174,uVar2);
    (*(code *)0x1c02cdb5)(uRam2010d174);
    return;
  }
  return;
}


