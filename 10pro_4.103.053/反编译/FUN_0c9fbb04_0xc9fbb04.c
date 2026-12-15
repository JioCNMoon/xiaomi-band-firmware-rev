// FUN_0c9fbb04 @ 0xc9fbb04  (thumb)

void FUN_0c9fbb04(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_ec [44];
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [8];
  code *pcStack_78;
  int iStack_20;
  
  uStack_fc = 0;
  iStack_f8 = 0;
  uStack_100 = 0;
  uStack_f4 = 0;
  func_0x0cbbb510(auStack_ec,0,0x2c);
  iVar1 = FUN_0ca4efc4(param_1);
  if (iVar1 == 0) {
    return;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  uVar3 = *puVar2;
  FUN_0ca4d5b8(auStack_80);
  if (3 < bRam200b9214) {
    FUN_0ca61944(1,&uStack_100);
    FUN_0ca53124(&uStack_100,auStack_ec);
  }
  auStack_c0[0] = 0;
  FUN_0ca4f288(auStack_c0,0x40,0x2ccf7e6c,auStack_ec);
  FUN_0ca4d318(auStack_80,0x2ccf7e7c,auStack_c0,iStack_f8 / 1000,
               *(undefined4 *)(iRam200b8060 + 0x34),*(undefined1 *)((param_1 & 0xff) + 0x2ce25df4),
               0x2ccf97d0);
  FUN_0ca4d340(auStack_80,param_3,*param_4);
  if (iStack_20 != 10) {
    (*pcStack_78)(auStack_80,10);
  }
  FUN_0ca4d5f8(auStack_80);
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = uVar3;
  return;
}


