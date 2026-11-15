//  @ 0xc05eba2  (thumb)

int FUN_0c05eba2(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_0000000c;
  undefined1 uStack00000010;
  byte bStack00000011;
  undefined4 in_stack_00000014;
  ushort uStack00000018;
  undefined1 uStack0000001a;
  
  iVar1 = FUN_0c05eae4(param_1,(int)&stack0x0000000c + 3);
  if (iVar1 < 0) {
    uVar2 = 0x2c5e143d;
  }
  else {
    param_3 = param_3 | param_2 & in_stack_0000000c._3_1_;
    in_stack_00000014 = *(undefined4 *)(iRam200b3a28 + 0x28);
    uStack00000018 = (ushort)*(byte *)(iRam200b3a28 + 0x24);
    uStack0000001a = 7;
    in_stack_0000000c._3_1_ = (byte)param_3;
    func_0x0c4785a4(param_3,&stack0x0000001c,2);
    func_0x0c06b0e8(6,0x2c5e1476,param_1,param_3);
    uStack00000010 = (undefined1)param_1;
    bStack00000011 = (byte)param_3;
    iVar1 = func_0x0c03ae20(*(undefined4 *)(iRam200b3a28 + 0x20),&stack0x00000014,&stack0x00000010,2
                           );
    if (-1 < iVar1) {
      return iVar1;
    }
    uVar2 = 0x2c5e14a9;
  }
  func_0x0c06b0e8(1,uVar2,iVar1);
  return iVar1;
}


