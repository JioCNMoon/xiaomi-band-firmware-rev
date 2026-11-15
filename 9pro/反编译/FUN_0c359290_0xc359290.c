//  @ 0xc359290  (thumb)

undefined4 FUN_0c359290(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  
  if ((in_stack_00000000 == 1) && (in_stack_00000004[1] == -1)) {
    uVar4 = func_0x0c1520f8(param_1,0x2c64c854,*in_stack_00000004,0xffffffff,0x2c64c854);
    iVar3 = (int)((ulonglong)uVar4 >> 0x20);
    if (iVar3 == 3) {
      func_0x0c35baf8(param_1);
    }
    else {
      uVar5 = func_0x0c35c2f8(param_1,iVar3,(int)uVar4,iVar3);
      iVar2 = (int)uVar5;
      func_0x0c35baf8(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,iVar3);
      if (iVar2 != 0) {
        uRam200d59c8 = func_0x0c06756c(iVar2);
        func_0x0c14c12c(param_1,iVar2);
        FUN_0c359258(0x2c62547a);
        FUN_0c359258(0x2c655279);
        FUN_0c359258(0x2c640d10);
        FUN_0c359258(0x2c670d41);
        FUN_0c359258(0x2c624167);
        return 1;
      }
    }
    return 0;
  }
  uVar1 = func_0x0c14da0e(param_1,0x2c70b2c9);
  return uVar1;
}


