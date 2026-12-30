// FUN_0c2a3a10 @ 0xc2a3a10  (thumb)

undefined4 FUN_0c2a3a10(void)

{
  undefined4 uVar1;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [2];
  undefined2 uStack_32;
  undefined2 uStack_30;
  
  uVar1 = healthStepProgress(*(undefined4 *)(iRam200cf228 + 0x30));
  func_0x0c4349c0(auStack_34,0,0x24);
  uStack_32 = 0x58;
  uStack_3c = 0x2c6cfe84;
  uStack_38 = 0x2c6564ea;
  uStack_30 = 0x30;
  healthStepKiloMeter(uVar1,&uStack_3c,1);
  return uVar1;
}


