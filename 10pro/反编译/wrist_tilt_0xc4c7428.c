// wrist_tilt @ 0xc4c7428  (FUN_0c3a2658)

uint wrist_tilt(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  func_0x0c4c6eb4(0x78);
  if (sRam20114330 == 0x78) {
    iVar1 = 0;
  }
  else if (sRam20114364 == 0x78) {
    iVar1 = 1;
  }
  else if (sRam20114398 == 0x78) {
    iVar1 = 2;
  }
  else if (sRam201143cc == 0x78) {
    iVar1 = 3;
  }
  else if (sRam20114400 == 0x78) {
    iVar1 = 4;
  }
  else {
    if (sRam20114434 != 0x78) {
      uVar2 = 0;
      goto LAB_0c4c746a;
    }
    iVar1 = 5;
  }
  uVar2 = *(uint *)(iVar1 * 0x34 + 0x20114340);
  if (uVar2 != 0) {
    uVar3 = *(uint *)(uVar2 + 0x2c);
    if (param_1 == 0x11) {
      uVar3 = iRam2011431c + iRam20114320 + iRam20114324;
    }
    func_0x0c130d20(3,0x2cbb427c,0x2cb7aa24,0x2cd27a58,param_1,uVar3,*(undefined4 *)(uVar2 + 0x48),
                    *(undefined4 *)(uVar2 + 0x1c));
    iVar1 = func_0x0c4cdc44(param_1);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4cdb94(param_1);
      if (iVar1 == 0) {
        uVar2 = (uint)(0x3b < *(uint *)(uVar2 + 0x1c));
      }
      else {
        uVar2 = (uint)(99 < uVar3);
      }
    }
    else {
      uVar2 = (uint)(0x18 < uVar3);
    }
  }
LAB_0c4c746a:
  func_0x0c4c72a8(0x78,0);
  return uVar2;
}


