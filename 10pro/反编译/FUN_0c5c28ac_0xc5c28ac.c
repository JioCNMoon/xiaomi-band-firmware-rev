// FUN_0c5c28ac @ 0xc5c28ac  (thumb)

undefined4 FUN_0c5c28ac(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_30 [20];
  
  func_0x0c4c8090();
  uVar1 = FUN_0c408514(param_1);
  func_0x0c4c8628(uVar1,0x148,0x70);
  TEXT_LOWER(uVar1);
  if (param_2 == 0) {
    uVar2 = FUN_0c5c07ac(0);
  }
  else {
    uVar2 = FUN_0c5c07ac(1);
  }
  uVar3 = FUN_0c125c54(0x2cbf0d78,0x2cbf0d6c,uVar2);
  FUN_0c12a8bc(auStack_30,0x10,uVar3,uVar2);
  FUN_0c408560(uVar1,0,*(undefined4 *)(param_2 * 4 + 0x20120344),auStack_30,0,1,0);
  iVar4 = FUN_0c408ae0(uVar1);
  if (iVar4 != 0) {
    iVar5 = FUN_0c3fb834();
    if (iVar5 == 0) {
      func_0x0c4c8830(iVar4,1,0);
    }
    else {
      func_0x0c4c8830(iVar4,3,0);
    }
  }
  func_0x0c4c83f0(uVar1,0xc6827c9,7,param_2);
  return uVar1;
}


