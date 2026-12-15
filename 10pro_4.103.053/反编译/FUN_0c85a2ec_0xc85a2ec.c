// FUN_0c85a2ec @ 0xc85a2ec  (thumb)

undefined4 FUN_0c85a2ec(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  func_0x0c5974f0();
  uVar1 = func_0x0c595bb0(param_1);
  if (cRam20116640 == '\0') {
    func_0x0c5960a0(0x20116634);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x70000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0xc160);
    func_0x0c596de0(0x20116634,uStack_1c);
    func_0x0c597218(0x20116634,0);
    func_0x0c597358(0x20116634,0);
    func_0x0c595e90(0x20116634,0);
    func_0x0c596448(0x20116634,0);
    func_0x0c5970a0(0x20116634,0);
    func_0x0c596990(0x20116634,0);
    cRam20116640 = '\x01';
  }
  func_0x0c596930(uVar1,0x20116634,0);
  uVar2 = func_0x0c596de8(param_1);
  uVar3 = func_0x0c596fa0(param_1);
  func_0x0c596248(uVar1,uVar2,uVar3);
  func_0x0c595b40(uVar1,0);
  func_0x0c5964b8(uVar1,0x10);
  return uVar1;
}


