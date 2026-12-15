// FUN_0c6625e8 @ 0xc6625e8  (thumb)

/* WARNING: Possible PIC construction at 0x0c6626a2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6626ca: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6626a6) */
/* WARNING: Removing unreachable block (ram,0x0c6626ce) */
/* WARNING: Removing unreachable block (ram,0x0c6626f4) */
/* WARNING: Removing unreachable block (ram,0x0c6626fc) */
/* WARNING: Removing unreachable block (ram,0x0c662708) */

void FUN_0c6625e8(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 auStack_40 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar1 = (undefined4 *)(iRam20106e78 + 0x10);
  *(undefined4 *)(iRam20106e78 + 0xb8) = param_1;
  func_0x0c596cf0(*puVar1,0x10);
  func_0x0c596cf0(param_1,0x10);
  func_0x0c595b40(param_1,0);
  auStack_40[0] = FUN_0ca41974(0x2cc59370);
  auStack_40[1] = FUN_0ca41974(0x2cc59380);
  auStack_40[2] = FUN_0ca41974(0x2cc59394);
  auStack_40[3] = FUN_0ca41974(0x2cc593a8);
  uStack_24 = uRam2cdcbbc0;
  uStack_28 = uRam2cdcbbbc;
  uStack_2c = uRam2cdcbbb8;
  uStack_30 = uRam2cdcbbb4;
  uVar2 = FUN_0c5f96d8(param_1,auStack_40[*(int *)(iRam20106e78 + 0xc)],1,0,0);
  uVar3 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c596f60(uVar2,0,0);
  FUN_0c5f9860(uVar2,0xffffff);
  uVar2 = func_0x0c5965a8(param_1);
  (*(code *)0x1c02afdd)(uVar2,2,0,0x58);
  return;
}


