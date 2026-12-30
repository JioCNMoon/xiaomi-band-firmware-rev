// FUN_0c5c2800 @ 0xc5c2800  (thumb)

void FUN_0c5c2800(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_30 [20];
  
  if (param_3 == 0) {
    uVar1 = FUN_0c5c07ac(0);
  }
  else {
    uVar1 = FUN_0c5c07ac(1);
  }
  uVar2 = FUN_0c125c54(0x2cbf0d78,0x2cbf0d6c,uVar1);
  FUN_0c12a8bc(auStack_30,0x10,uVar2,uVar1);
  TEXT_LOWER(param_2);
  FUN_0c408904(param_2,0,*(undefined4 *)(param_3 * 4 + 0x20120344),auStack_30,0,1);
  iVar3 = FUN_0c408ae0(param_2);
  if (iVar3 != 0) {
    iVar4 = FUN_0c3fb834();
    if (iVar4 == 0) {
      func_0x0c4c8830(iVar3,1,0);
    }
    else {
      func_0x0c4c8830(iVar3,3,0);
    }
  }
  func_0x0c4c9570(param_2,0xc6827c9);
  func_0x0c4c83f0(param_2,0xc6827c9,7,param_3);
  return;
}


