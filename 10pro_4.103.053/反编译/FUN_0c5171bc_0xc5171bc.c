// FUN_0c5171bc @ 0xc5171bc  (thumb)

undefined4 FUN_0c5171bc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 *in_stack_0000000c;
  undefined1 auStack_28 [12];
  
  iVar1 = FUN_0c4f0eec();
  if (iVar1 != 0) {
    iVar1 = FUN_0c4f255c();
    if (iVar1 == 0) {
      FUN_0ca4ef40(4,0,0x2cc27f18,0x2cc27f00,0x23);
    }
    else {
      uVar2 = *in_stack_0000000c;
      uVar3 = in_stack_0000000c[1];
      uVar4 = FUN_0c4c1a10(param_1,1,in_stack_0000000c[2],in_stack_0000000c[3],1);
      iVar1 = FUN_0c4c1004(param_1,(int)((ulonglong)uVar4 >> 0x20),uVar2,uVar3);
      if ((iVar1 != 0) && ((int)uVar4 != 0)) {
        uVar5 = FUN_0c4c19b0(param_1,0,uVar2,uVar3,0,3,0,auStack_28);
        uVar2 = (undefined4)uVar5;
        iVar1 = FUN_0c4c0edc();
        if (iVar1 != 0) {
          FUN_0c4c1d40(param_1);
        }
        auStack_28[0] = 0;
        iVar1 = FUN_0c4ff800(param_1,0,uVar2,(int)((ulonglong)uVar5 >> 0x20),auStack_28);
        if (iVar1 == 0) {
          return uVar2;
        }
        FUN_0c4ff8bc((int)uVar4,auStack_28[0]);
        return uVar2;
      }
    }
  }
  return 0;
}


