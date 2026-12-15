// FUN_0c7486b0 @ 0xc7486b0  (thumb)

void FUN_0c7486b0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 & 0xfffffffd) == 0) {
    iVar1 = func_0x0c596490(*(undefined4 *)(iRam2010d08c + 0x14),1);
    if (iVar1 == 0) {
      func_0x0c596cf0(*(undefined4 *)(iRam2010d08c + 0x14),1);
      func_0x0c596cf0(*(undefined4 *)(iRam2010d08c + 0x18),1);
      uVar2 = 0x78;
      goto SUB_0c5974f0;
    }
  }
  else if ((param_1 == 1) &&
          (iVar1 = func_0x0c596490(*(undefined4 *)(iRam2010d08c + 0x14),1), iVar1 != 0)) {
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


