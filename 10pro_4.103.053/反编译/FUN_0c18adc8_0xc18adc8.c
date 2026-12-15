// FUN_0c18adc8 @ 0xc18adc8  (thumb)

/* WARNING: Possible PIC construction at 0x0c18aea0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c18aea4) */

void FUN_0c18adc8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_0c13f1b0(param_2,1);
  FUN_0c16b40c(param_2,0);
  *(byte *)(param_2 + 0x72) = *(byte *)(param_2 + 0x72) & 0xf0;
  *(undefined2 *)(param_2 + 0x70) = 0;
  FUN_0c175948(param_2 + 100,4);
  uVar1 = FUN_0c13d528(param_2);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  FUN_0c13d544(uVar1,1);
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  uVar1 = FUN_0c13d930(0x2cd87954,param_2);
  FUN_0c13da24();
  FUN_0c13f058(uVar1,0x20000064);
  FUN_0c16b45c(uVar1,1);
  FUN_0c16b40c(uVar1,1);
  FUN_0c13d544(uVar1,0x4000);
  FUN_0c13d5f0(uVar1,2);
  *(undefined4 *)(param_2 + 0x38) = uVar1;
  uVar1 = FUN_0c13d930(0x2cd87930,uVar1);
  FUN_0c13da24();
  FUN_0c13efc0(uVar1,0x20000064,0x200007d1);
  FUN_0c16b40c(uVar1,0);
  FUN_0c16b428(uVar1,0,2);
  FUN_0c13d5f0(uVar1,2);
  FUN_0c13d544(uVar1,0x4000);
  *(undefined4 *)(param_2 + 0x40) = uVar1;
  uVar1 = FUN_0c180ad4(uVar1);
  (*(code *)0x2c6c0d)(uVar1,0x1c076e69,7,param_2);
  return;
}


