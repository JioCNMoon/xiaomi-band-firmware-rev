// FUN_0c72e27c @ 0xc72e27c  (thumb)

undefined4 * FUN_0c72e27c(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 auStack_2e4 [12];
  byte bStack_2d8;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  undefined1 uStack_2a2;
  
  if (iRam2010c940 == 0) {
    return param_1;
  }
  if (iRam2010c940 != 0) {
    uStack_2a8 = *param_1;
    uStack_2a4 = *(undefined2 *)(param_1 + 1);
    uStack_2a2 = 1;
    uVar1 = FUN_0c34ba98(iRam2010c940,auStack_2e4,0x67);
    puVar2 = (undefined4 *)(uVar1 & 0xff);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)(uint)bStack_2d8;
    }
    return puVar2;
  }
  return (undefined4 *)0x7;
}


