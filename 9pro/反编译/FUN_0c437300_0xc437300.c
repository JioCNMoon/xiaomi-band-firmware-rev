// FUN_0c437300 @ 0xc437300  (thumb)

int FUN_0c437300(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 auStack_14 [2];
  
  iVar1 = iRam200cbb88;
  uVar2 = CONCAT44(param_2,param_1);
  if (iRam200cbb88 == 0) {
    uVar2 = FUN_0c064b8a(0x2c6a6091,0xf9,0);
  }
  auStack_14[0] = (undefined4)((ulonglong)uVar2 >> 0x20);
  puRam200ade14 = &UNK_0c2c5131;
  iVar1 = FUN_0c472920(iVar1 + 8,(int)uVar2,auStack_14,1,0x200ade04);
  return iVar1 + -1;
}


