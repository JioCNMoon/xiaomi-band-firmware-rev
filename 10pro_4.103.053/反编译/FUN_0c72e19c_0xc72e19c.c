// FUN_0c72e19c @ 0xc72e19c  (thumb)

uint FUN_0c72e19c(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_2e4 [12];
  uint uStack_2d8;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  
  if (uRam2010c940 == 0) {
    return 0xffffffff;
  }
  if (uRam2010c940 != 0) {
    uStack_2a8 = *param_1;
    uStack_2a4 = *(undefined2 *)(param_1 + 1);
    uVar1 = FUN_0c34ba98(uRam2010c940,auStack_2e4,0x59);
    uVar2 = uVar1 & 0xff;
    if ((uVar1 & 0xff) == 0) {
      uVar2 = uStack_2d8;
    }
    return uVar2;
  }
  return uRam2010c940;
}


