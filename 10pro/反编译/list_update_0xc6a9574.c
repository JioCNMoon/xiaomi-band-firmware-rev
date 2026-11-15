// list_update @ 0xc6a9574  (FUN_0c3a2658)

int list_update(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_s0;
  undefined8 uVar2;
  
  iVar1 = func_0x0c6a953c();
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 4) = *param_1;
    *(undefined1 *)(iVar1 + 0x14) = param_1[0x10];
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 8);
    uVar2 = func_0x0c6a9488(iVar1,0);
    *(undefined4 *)((int)uVar2 + 0x10) = extraout_s0;
    func_0x0c36f0c0(0x2012a928,(int)((ulonglong)uVar2 >> 0x20),0x28);
    func_0x0c36f0c0(0x2012a900,0,0x28);
    *(undefined4 *)(iVar1 + 0x100) = 0;
    *(undefined1 *)(iVar1 + 0x108) = 0;
    uRam2012a8f8 = 0;
    func_0x0c36f0c0(iVar1 + 0x10c,0,0xcc,0x2012a8f8,param_4);
    *(undefined4 *)(iVar1 + 0x224) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x268) = 0;
    *(undefined4 *)(iVar1 + 0x26c) = 0;
    *(undefined4 *)(iVar1 + 0x228) = 0;
    *(undefined4 *)(iVar1 + 0x22c) = 0;
    *(undefined4 *)(iVar1 + 0x1d4) = 0;
    *(undefined1 *)(iVar1 + 0x220) = 0;
    *(undefined4 *)(iVar1 + 0x104) = 0;
    *(undefined1 *)(iVar1 + 0x230) = 0;
    func_0x0c36f218(2,0x2ccd0ff2,0x2ccd0ff9);
  }
  return iVar1;
}


