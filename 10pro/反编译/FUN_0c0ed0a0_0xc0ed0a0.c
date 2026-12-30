// FUN_0c0ed0a0 @ 0xc0ed0a0  (thumb)

int FUN_0c0ed0a0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_ec [44];
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [8];
  code *pcStack_78;
  int iStack_20;
  
  FUN_0c12d8a0(auStack_80);
  uStack_100 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  func_0x0c4c8980(auStack_ec,0,0x2c);
  if (3 < bRam200b2460) {
    FUN_0c141fe0(0,&uStack_100);
    FUN_0c134a70(&uStack_100,auStack_ec);
  }
  auStack_c0[0] = 0;
  FUN_0c130f94(auStack_c0,0x40,0x2cb252c0,auStack_ec);
  uVar1 = FUN_0c1496bc();
  iVar2 = FUN_0c12febc(auStack_80,0x2cb252d0,auStack_c0,uVar1,
                       *(undefined4 *)(param_1 * 4 + 0x2ccbeae0),0x2cb26ae0);
  iVar3 = FUN_0c12fee4(auStack_80,param_2,*param_3);
  iVar2 = iVar2 + iVar3;
  if (iStack_20 != 10) {
    (*pcStack_78)(auStack_80,10);
    iVar2 = iVar2 + 1;
  }
  FUN_0c12d8e0(auStack_80);
  return iVar2;
}


