// FUN_0c281660 @ 0xc281660  (thumb)

int FUN_0c281660(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined1 auStack_1ac [53];
  undefined1 auStack_177 [95];
  uint uStack_118;
  uint uStack_114;
  
  if (param_1 == 0) {
    return -0x16;
  }
  func_0x0c596e18(param_1,0,0x17c);
  func_0x0c596e18(auStack_1ac,0,0x21);
  func_0x0c596e18(&uStack_118,0,0x100);
  iVar1 = FUN_0c54c588(0x2cbe5ef0,&uStack_118,0x2cbe5ee8);
  if (0 < iVar1) {
    FUN_0ca4ecfc(param_1,&uStack_118,0x21);
  }
  func_0x0c596e18(&uStack_118,0,0x100);
  iVar1 = FUN_0c54c588(0x2cbe5f18,&uStack_118,0x2cbe5f04);
  if (0 < iVar1) {
    FUN_0ca4ecfc(param_1 + 0x21,&uStack_118);
  }
  func_0x0c596e18(&uStack_118,0,0x100);
  iVar1 = FUN_0c54c588(0x2cbe5f30,&uStack_118,0x2ccef414);
  if ((iVar1 < 1) && (iVar1 = FUN_0c54c588(0x2cbe5f44,&uStack_118,0x2ccef414), iVar1 < 1)) {
    FUN_0ca4ecfc(param_1 + 0x42,0x2ccf97d0,0x21);
  }
  else {
    FUN_0ca4ecfc(param_1 + 0x42,&uStack_118,0x21);
  }
  func_0x0c596e18(&uStack_118,0,0x100);
  iVar1 = FUN_0c54c588(0x2cbe5f5c,&uStack_118,0x2ccef414);
  if ((iVar1 < 1) && (iVar1 = FUN_0c54c588(0x2cbe5f74,&uStack_118,0x2ccef414), iVar1 < 1)) {
    FUN_0ca4ecfc(param_1 + 99,0x2cbe5f88,0x21);
  }
  else {
    FUN_0ca4ecfc(param_1 + 99,&uStack_118,0x21);
  }
  func_0x0c596e18(&uStack_118,0,0x100);
  iVar1 = FUN_0c54c588(0x2cbe5f98,&uStack_118,0x2cbe5f94);
  if (0 < iVar1) {
    FUN_0ca4ecfc(param_1 + 0xc6,&uStack_118,0x21);
  }
  func_0x0c596e18(&uStack_118,0,0x100);
  iVar1 = FUN_0c54c588(0x2cbe5fac,&uStack_118,0x2ccce0c8);
  if (0 < iVar1) {
    FUN_0ca4ecfc(param_1 + 0xe7,&uStack_118,0x21);
  }
  uVar2 = FUN_0c54c948(0x2cbe5fc0,0xc0702);
  *(undefined4 *)(param_1 + 0x16c) = uVar2;
  func_0x0c596e18(&uStack_118,0,0x100);
  iVar1 = FUN_0c54c588(0x2cbe5fe0,&uStack_118,0x2cbe5fd8);
  if (0 < iVar1) {
    FUN_0ca4ecfc(auStack_1ac,&uStack_118,0x21);
  }
  uVar6 = FUN_0ca4802c(auStack_1ac);
  uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fb00000);
  FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
  FUN_0ca9d96c();
  uVar6 = FUN_0ca9d338();
  norflash_calib_magic_word_valid_4((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40240000);
  uVar2 = FUN_0ca9d9fc();
  *(undefined4 *)(param_1 + 0x178) = uVar2;
  func_0x0c596e18(&uStack_118,0,0x100);
  iVar1 = FUN_0c54c588(0x2cbe5ff4,&uStack_118,0x2cce9cec);
  if (0 < iVar1) {
    FUN_0ca4ecfc(param_1 + 0x129,&uStack_118,0x21);
  }
  func_0x0c596e18(&uStack_118,0,0x100);
  iVar1 = FUN_0c54c588(0x2cbe6014,&uStack_118,0x2cce9cec);
  if (0 < iVar1) {
    FUN_0ca4ecfc(param_1 + 0x14a,&uStack_118,0x21);
  }
  iVar1 = FUN_0ca42348(auStack_1ac);
  if (iVar1 != 0) {
    return iVar1;
  }
  FUN_0ca46938(param_1 + 0x84,0x21,0x2cbe8de4,auStack_1ac);
  FUN_0ca46938(param_1 + 0xa5,0x21,0x2cbe8de4,auStack_177);
  func_0x0c596e18(&uStack_118,0,0x100);
  iVar1 = FUN_0c54c588(0x2cbcb860,&uStack_118,0x2cc2ccb8);
  iVar4 = param_1 + 0x108;
  if (0 < iVar1) {
    FUN_0ca4ecfc(iVar4,&uStack_118,0x21);
  }
  uVar2 = func_0x0c5975d8(iVar4);
  iVar1 = FUN_0c282554(0x2cc1676c,iVar4,uVar2,&uStack_1b4);
  if (iVar1 == 0) {
    FUN_0c282bcc(uStack_1b4,uStack_1b0,&uStack_118);
    FUN_0ca4ee20(iVar4,uStack_118,0x20);
    *(undefined1 *)(param_1 + 0x128) = 0;
    FUN_0ca57f88(uStack_1b4);
    FUN_0ca57f88(uStack_118);
  }
  uStack_118 = 0;
  uStack_114 = 0;
  iVar1 = FUN_0ca284b8(0x2cbd3f9c,3);
  if (iVar1 < 0) {
    piVar3 = (int *)FUN_0ca40254();
    iVar4 = -*piVar3;
  }
  else {
    iVar4 = FUN_0ca27b7c(iVar1,0x2801,&uStack_118);
    if (iVar4 == 0) {
      FUN_0ca2661c(iVar1);
      goto LAB_0c28193e;
    }
    FUN_0ca2661c(iVar1);
  }
  if (iVar4 < 0) {
    return iVar4;
  }
LAB_0c28193e:
  *(uint *)(param_1 + 0x170) = uStack_118 >> 0x10;
  *(uint *)(param_1 + 0x174) = uStack_114 & 0xffff;
  bVar5 = (int)*(float *)(param_1 + 0x178) == 0;
  *(uint *)(param_1 + 0x178) =
       (uint)bVar5 * 0x3f800000 + (uint)!bVar5 * (int)*(float *)(param_1 + 0x178);
  return iVar4;
}


