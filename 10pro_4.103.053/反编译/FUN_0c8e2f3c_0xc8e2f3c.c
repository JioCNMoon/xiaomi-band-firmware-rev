// FUN_0c8e2f3c @ 0xc8e2f3c  (thumb)

undefined4 FUN_0c8e2f3c(undefined4 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar4 = FUN_0c8e076c();
  iVar5 = FUN_0c19d6c0(param_1,2);
  if (iVar5 == 1) {
    uVar1 = FUN_0c19dce0(param_1,2);
  }
  else {
    iVar5 = FUN_0c19d7c8();
    if (iVar5 == 0) {
      uVar6 = FUN_0c19dba8(param_1,2,0);
      uVar1 = FUN_0ca9d96c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    else {
      uVar1 = FUN_0c19dc40(param_1,2,0);
    }
  }
  iVar5 = FUN_0c19d6c0(param_1,3);
  if (iVar5 == 1) {
    uVar2 = FUN_0c19dce0(param_1,3);
  }
  else {
    iVar5 = FUN_0c19d7c8();
    if (iVar5 == 0) {
      uVar6 = FUN_0c19dba8(param_1,3,0);
      uVar2 = FUN_0ca9d96c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    else {
      uVar2 = FUN_0c19dc40(param_1,3,0);
    }
  }
  iVar5 = FUN_0c19d6c0(param_1,4);
  if (iVar5 == 1) {
    uVar3 = FUN_0c19dce0(param_1,4);
  }
  else {
    iVar5 = FUN_0c19d7c8();
    if (iVar5 == 0) {
      uVar6 = FUN_0c19dba8(param_1,4,0);
      uVar3 = FUN_0ca9d96c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    else {
      uVar3 = FUN_0c19dc40(param_1,4,0);
    }
  }
  func_0x0c595d68(uVar4,uVar1,uVar2,uVar3);
  return 0;
}


