// FUN_0c8e3028 @ 0xc8e3028  (thumb)

undefined4 FUN_0c8e3028(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar2 = FUN_0c8e076c();
  iVar3 = FUN_0c19d6c0(param_1,2);
  if (iVar3 == 1) {
    uVar4 = FUN_0c19dce0(param_1,2);
  }
  else {
    iVar3 = FUN_0c19d7c8();
    if (iVar3 == 0) {
      uVar6 = FUN_0c19dba8(param_1,2,0);
      uVar4 = FUN_0ca9d96c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    else {
      uVar4 = FUN_0c19dc40(param_1,2,0);
    }
  }
  iVar3 = FUN_0c19d6c0(param_1,3);
  if (iVar3 == 1) {
    uVar5 = FUN_0c19dce0(param_1,3);
  }
  else {
    iVar3 = FUN_0c19d7c8();
    if (iVar3 == 0) {
      uVar6 = FUN_0c19dba8(param_1,3,0);
      uVar5 = FUN_0ca9d96c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    else {
      uVar5 = FUN_0c19dc40(param_1,3,0);
    }
  }
  iVar3 = FUN_0c19d6c0(param_1,4);
  if (iVar3 == 1) {
    uVar1 = FUN_0c19dce0(param_1,4);
  }
  else {
    iVar3 = FUN_0c19d7c8();
    if (iVar3 == 0) {
      uVar6 = FUN_0c19dba8(param_1,4,0);
      uVar1 = FUN_0ca9d96c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    else {
      uVar1 = FUN_0c19dc40(param_1,4,0);
    }
  }
  func_0x0c596e38(uVar2,uVar4,uVar5,uVar1);
  return 0;
}


