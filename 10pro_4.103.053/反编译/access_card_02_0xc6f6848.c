// access_card_02 @ 0xc6f6848  (thumb)

undefined4 access_card_02(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *apuStack_24 [3];
  
  uVar1 = func_0x0c595bb0();
  func_0x0c5975c0(uVar1,0);
  func_0x0c595bc8(uVar1,0);
  func_0x0c596568(uVar1,0);
  func_0x0c595d88(uVar1,0);
  func_0x0c596f60(uVar1,0);
  func_0x0c597288(uVar1,0);
  func_0x0c596248(uVar1,0x1a4,0x200007d1);
  func_0x0c597290(uVar1,9,0);
  if (puRam20109af0 == (undefined4 *)0x0) {
    if (param_2 != 0) {
      return 0;
    }
  }
  else {
    uVar2 = (*(code *)*puRam20109af0)();
    if (param_2 != uVar2) {
      if (puRam20109af0 == (undefined4 *)0x0) {
        return 0;
      }
      uVar2 = (*(code *)*puRam20109af0)();
      if (uVar2 <= param_2) {
        return 0;
      }
      puVar4 = puRam20109af0;
      if (puRam20109af0 != (undefined4 *)0x0) {
        (*(code *)puRam20109af0[1])(apuStack_24,puRam20109af0,param_2);
        puVar4 = apuStack_24[0];
      }
      uVar3 = FUN_0c6f7e90(uVar1,puVar4,0);
      func_0x0c597290(uVar3,9,0);
      func_0x0c595e50(uVar3,0xc6f4b6d,7,puVar4);
      goto LAB_0c6f68fa;
    }
  }
  apuStack_24[0] = (undefined4 *)func_0x0c596100(param_1,0,0x14);
  func_0x0c596568(uVar1,0x18 - (int)apuStack_24[0],0);
  uVar3 = FUN_0ca41974(0x2cc767cc);
  uVar3 = FUN_0c6f8230(uVar1,uVar3);
  func_0x0c597290(uVar3,9,0);
  func_0x0c595e50(uVar3,0xc6f4d7d,7,0);
LAB_0c6f68fa:
  func_0x0c5974f0(uVar1);
  uVar3 = func_0x0c596fa0(uVar1);
  func_0x0c596670(uVar1,uVar3);
  return uVar1;
}


