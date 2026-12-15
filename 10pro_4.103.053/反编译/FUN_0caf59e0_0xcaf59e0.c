// FUN_0caf59e0 @ 0xcaf59e0  (thumb)

int FUN_0caf59e0(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_s0;
  undefined8 uVar2;
  
  iVar1 = FUN_0caf59a8();
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 4) = *param_1;
    *(undefined1 *)(iVar1 + 0x14) = param_1[0x10];
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 8);
    uVar2 = FUN_0caf5820(iVar1,0);
    *(undefined4 *)((int)uVar2 + 0x10) = extraout_s0;
    FUN_0c561498(0x2013f320,(int)((ulonglong)uVar2 >> 0x20),0x28);
    FUN_0c561498(0x2013f2f8,0,0x28);
    *(undefined4 *)(iVar1 + 0x100) = 0;
    *(undefined1 *)(iVar1 + 0x108) = 0;
    uRam2013f2f4 = 0;
    FUN_0c561498(iVar1 + 0x108,0,0xcc,0x2013f2f4,param_4);
    *(undefined4 *)(iVar1 + 0x224) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x268) = 0;
    *(undefined4 *)(iVar1 + 0x26c) = 0;
    *(undefined4 *)(iVar1 + 0x228) = 0;
    *(undefined4 *)(iVar1 + 0x22c) = 0;
    *(undefined4 *)(iVar1 + 0x1d4) = 0;
    *(undefined1 *)(iVar1 + 0x220) = 0;
    *(undefined4 *)(iVar1 + 0x104) = 0;
    *(undefined1 *)(iVar1 + 0x230) = 0;
    FUN_0c561638(2,0x2ce1a540,0x2ce1a547);
  }
  return iVar1;
}


