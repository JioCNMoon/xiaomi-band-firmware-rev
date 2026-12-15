// FUN_0c747e98 @ 0xc747e98  (thumb)

void FUN_0c747e98(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 in_stack_ffffffe4;
  
  uVar5 = (undefined1)((uint)in_stack_ffffffe4 >> 0x18);
  if (puRam2010d058 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9d28,0x2cc8755c,0x2cc52434);
    return;
  }
  func_0x0c5972e8(*puRam2010d058);
  uRam2010d054 = FUN_0ca41974(0x2cc87188);
  puVar2 = puRam2010d058;
  uVar4 = *puRam2010d058;
  if (puRam2010d058 != (undefined4 *)0x0) {
    uVar3 = FUN_0c89e6e4(uVar4,uRam2010d054,1,0xc747b3d,0);
    puVar1 = puRam2010d058;
    puVar2[1] = uVar3;
    FUN_0c5f9860(puVar1[1],CONCAT13(uVar5,0xffffff));
    puVar2 = puRam2010d058;
    uVar3 = FUN_0c5f6ed4(uVar4);
    puVar1 = puRam2010d058;
    puVar2[2] = uVar3;
    func_0x0c596248(puVar1[2],0x148,0x70);
    puVar2 = puRam2010d058;
    uVar4 = FUN_0c5f6ed4(uVar4);
    puVar1 = puRam2010d058;
    puVar2[3] = uVar4;
    func_0x0c596248(puVar1[3],0x148,0x70);
    puVar2 = puRam2010d058;
    uVar4 = FUN_0c88e4f4();
    puVar1 = puRam2010d058;
    puVar2[0xc] = uVar4;
    uVar3 = puVar1[2];
    uVar4 = FUN_0ca41974(0x2cc87104);
    FUN_0c5f6f20(uVar3,0,uVar4,0,0,0,5);
    uVar4 = FUN_0c5f7a38(puRam2010d058[2]);
    FUN_0c88e544(puRam2010d058[0xc],uVar4);
    FUN_0c5f7a48(puRam2010d058[2],*(byte *)(puRam2010d058 + 0xe) ^ 1);
    func_0x0c595e50(uVar4,0xc747a81,7,0);
    func_0x0c5964b8(uVar4,4);
    func_0x0c596ac8(puRam2010d058[2],puRam2010d058[1],0xe,0,0);
    uVar3 = puRam2010d058[3];
    uVar4 = FUN_0ca41974(0x2cc87124);
    FUN_0c5f6f20(uVar3,0,uVar4,0,0,0,5);
    uVar4 = FUN_0c5f7a38(puRam2010d058[3]);
    FUN_0c88e544(puRam2010d058[0xc],uVar4);
    FUN_0c5f7a48(puRam2010d058[3],*(undefined1 *)(puRam2010d058 + 0xe));
    func_0x0c595e50(uVar4,0xc747a81,7,1);
    func_0x0c5964b8(uVar4,4);
    func_0x0c596ac8(puRam2010d058[3],puRam2010d058[2],0xe,0,8);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9d14,0x2cc8755c,0x2cc52434);
  return;
}


