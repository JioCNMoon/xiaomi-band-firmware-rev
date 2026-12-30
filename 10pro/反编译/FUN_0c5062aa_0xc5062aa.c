// FUN_0c5062aa @ 0xc5062aa  (thumb)

void FUN_0c5062aa(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(3,0x2cbc02b8,0x2cbb5dbc,0x2cd2c368);
  uVar1 = uRam20117588;
  if (puRam20117584 != (undefined4 *)0x0) {
    uVar2 = FUN_0c125c38(0x2cbc0270);
    FUN_0c40a950(uVar1,uVar2);
    func_0x0c4c7fa0(*puRam20117584,*(undefined4 *)((uint)bRam20117538 * 0x14 + 0x200d8290));
    func_0x0c4c9188(*puRam20117584,9,0);
    FUN_0c504a70(*puRam20117584,1);
    if (cRam20117560 == '\x01') {
      FUN_0c504e50(*puRam20117584);
    }
    FUN_0c504b78(*puRam20117584,1);
  }
  return;
}


