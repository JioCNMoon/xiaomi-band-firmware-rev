// FUN_0caeaf2a @ 0xcaeaf2a  (thumb)

undefined8 FUN_0caeaf2a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  char in_stack_0000003c;
  
  iVar1 = (int)in_stack_0000003c;
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  if (iVar1 < 2) {
    uVar5 = 0;
  }
  else {
    uVar6 = 0;
    iVar2 = 0;
    uVar5 = 0;
    puVar3 = (undefined4 *)register0x00000054;
    do {
      uVar4 = FUN_0ca9d35c(*puVar3);
      uVar5 = FUN_0ca9d0a0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                           (int)((ulonglong)uVar4 >> 0x20),param_4);
      uVar4 = FUN_0ca9d35c(puVar3[5]);
      uVar6 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar4,
                           (int)((ulonglong)uVar4 >> 0x20));
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < iVar1);
    uVar4 = FUN_0ca9d35c();
    uVar5 = FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                         (int)((ulonglong)uVar5 >> 0x20));
    uVar5 = FUN_0ca9d09c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                         (int)((ulonglong)uVar5 >> 0x20));
    uVar6 = FUN_0ca9d338(iVar1);
    uVar5 = norflash_calib_magic_word_valid_4
                      ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                       (int)((ulonglong)uVar6 >> 0x20));
  }
  return uVar5;
}


