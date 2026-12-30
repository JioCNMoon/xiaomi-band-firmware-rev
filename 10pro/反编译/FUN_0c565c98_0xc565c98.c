// FUN_0c565c98 @ 0xc565c98  (thumb)

void FUN_0c565c98(void)

{
  undefined4 uVar1;
  int *unaff_r5;
  undefined4 uVar2;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack00000016;
  undefined4 in_stack_0000001c;
  
  if (*unaff_r5 != 0) {
    uVar2 = *(undefined4 *)(*unaff_r5 + 4);
    uRam2011cf60 = 0;
    uVar1 = FUN_0c125c38(0x2cbd8818);
    FUN_0c5649e8(uVar2,uVar1,0x222222,&UNK_0c625d8d);
    if (iRam2011cee0 != 0) {
      func_0x0c4c8de8();
      iRam2011cee0 = 0;
    }
    if (iRam2011cee8 != 0) {
      FUN_0c9908dc();
      func_0x0c4c8de8(iRam2011cee8);
      iRam2011cee8 = 0;
    }
    iRam2011cee8 = FUN_0c9904d4(*(undefined4 *)(*unaff_r5 + 4));
    func_0x0c4c9188(iRam2011cee8,2,0,0x59);
    func_0x0c4c8980(&stack0x00000014,0,0x24);
    in_stack_0000000c = 0x2cbd8e74;
    in_stack_00000010 = 0x2cbc8160;
    uStack00000016 = 0x280025;
    in_stack_0000001c = 0xffff;
    FUN_0c99050c(iRam2011cee8,&stack0x0000000c,1);
    FUN_0c99078c(iRam2011cee8,0);
    if (iRam2011cee8 != 0) {
      FUN_0c9907e4();
    }
    FUN_0c5657d8(0);
    return;
  }
  FUN_0c130d20(3,0x2cbd8c64,0x2cbd88f8,0x2cd373e0);
  return;
}


