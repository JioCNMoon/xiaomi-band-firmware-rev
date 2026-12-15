// FUN_0c740640 @ 0xc740640  (thumb)

void FUN_0c740640(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c72cf30(puRam2010cc90 + 1);
  puVar1 = puRam2010cc90;
  uVar2 = FUN_0c89e6c8(*puRam2010cc90);
  puVar1[1] = uVar2;
  func_0x0c596cf0(uRam2010cc94,1);
  func_0x0c596cf0(puRam2010cc90[2],1);
  func_0x0c5964b8(puRam2010cc90[1],1);
  iVar3 = FUN_0c5f9170(puRam2010cc90[1],0x200e0248);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = FUN_0ca41974(uRam2cdc3e14);
  uStack_2c = 0xc73ea65;
  uVar2 = FUN_0ca41974(0x2cc867cc);
  FUN_0c5f9294(iVar3,0,0x2cc4cdd0,uVar2,0,&uStack_30,1);
  uVar2 = *(undefined4 *)(iVar3 + 0x94);
  uVar4 = *(undefined4 *)(iVar3 + 0xb8);
  func_0x0c597290(uVar2,2,0,0x10);
  func_0x0c596ac8(uVar4,uVar2,0xe,0,0x1f);
  FUN_0c5f9230(iVar3,0x2cc867e8,1,0x9b701a,0xff);
  *(undefined1 *)(puRam2010cc90 + 6) = 2;
  return;
}


