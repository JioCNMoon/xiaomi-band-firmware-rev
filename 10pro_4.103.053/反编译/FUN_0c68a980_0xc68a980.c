// FUN_0c68a980 @ 0xc68a980  (thumb)

undefined4 * FUN_0c68a980(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  
  puVar1 = puRam201081f4;
  if (puRam201081f4 != (undefined4 *)0x0) {
    if (4 < param_2) {
      return (undefined4 *)0x0;
    }
    if (param_2 == 0) {
      puVar1 = (undefined4 *)func_0x0c597170();
      uVar2 = FUN_0c909348(0x20119ea8);
      func_0x0c595d58(puVar1,uVar2,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
      func_0x0c5966a0(puVar1,uStack_1c,0);
      func_0x0c5964c0(puVar1,0x130);
      func_0x0c595c20(puVar1,puRam201081f4[10]);
      func_0x0c595d88(puVar1,4,0);
      return puVar1;
    }
    puVar1 = (undefined4 *)FUN_0c5f6ed4();
    FUN_0c5f6f20(puVar1,0,puRam201081f4[param_2],0,0,0,5);
    uVar2 = FUN_0c5f77ac(puVar1);
    func_0x0c5973b8(uVar2,puRam201081f4[param_2],puRam201081f4[param_2 + 4]);
    uVar2 = FUN_0c5f7a38(puVar1);
    FUN_0c88e544(*puRam201081f4,uVar2);
    func_0x0c595e50(uVar2,&UNK_0c68aca1,7,4);
    func_0x0c5964b8(uVar2,4);
  }
  return puVar1;
}


