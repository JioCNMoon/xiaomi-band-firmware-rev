// FUN_0c18f10a @ 0xc18f10a  (thumb)

undefined4 FUN_0c18f10a(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(param_1 + 0x50) = param_4;
  FUN_0c13fc14();
  *(undefined4 *)(unaff_r7 + 0x15c) = *(undefined4 *)(unaff_r7 + 0x15c);
  *(undefined4 *)(unaff_r7 + 0x158) = *(undefined4 *)(unaff_r7 + 0x148);
  *(undefined4 *)(unaff_r7 + 0x154) = *(undefined4 *)(unaff_r7 + 0x140);
  *(undefined4 *)(unaff_r7 + 0x150) = *(undefined4 *)(unaff_r7 + 0x13c);
  iVar2 = func_0x0c195d2c();
  *(int *)(unaff_r7 + 0x14c) = iVar2;
  iVar3 = func_0x0c195d2c();
  *(int *)(unaff_r7 + 0x14c) = iVar3;
  if ((iVar2 != 0x200007d1) && (iVar3 != 0x200007d1)) {
    return 0;
  }
  if (unaff_r5 != 0) {
    *(byte *)(unaff_r5 + 0x32) = *(byte *)(unaff_r5 + 0x32) | 1;
    iVar2 = FUN_0c143e80();
    bVar1 = *(byte *)(iVar2 + 0x32);
    if ((bVar1 & 4) == 0) {
      *(byte *)(iVar2 + 0x32) = bVar1 | 4;
      uVar4 = FUN_0c143e98();
      FUN_0c1452a8(uVar4,0x36,bVar1 & 4);
    }
  }
  return 1;
}


