// FUN_0cabb17e @ 0xcabb17e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0cabb17e(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  uStack_15 = param_4;
  uVar3 = FUN_0caaf2b4(0x2cd0745c);
  if (3 < uVar3) {
    FUN_0c1e805c(0x2cd0c158,0x2ce46e30);
  }
  FUN_0c1e7398(*(undefined4 *)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  uVar1 = *(undefined1 *)(param_1 + 0x30);
  func_0x0cbbb510(param_1 + 0x41,0,6);
  func_0x0cbbb510(param_1 + 0x31,0,0x10);
  uVar2 = *(undefined2 *)(param_1 + 0x48);
  uVar3 = FUN_0caaf2b4(0x2cd0745c);
  if (uVar3 < 5) {
    iVar4 = FUN_0cab2c14(uVar2);
  }
  else {
    FUN_0c1e805c(0x2cd0c174,0x2ce46eac,0xe,1);
    iVar4 = FUN_0cab2c14(uVar2);
  }
  if (iVar4 == 0) {
    iVar4 = FUN_0caaf2b4(0x2cd0745c);
    if (iVar4 != 0) {
      FUN_0c1e805c(0x2cd0c1ac,0x2ce46eac,uVar2);
    }
  }
  else {
    FUN_0cab2fe8(iVar4,0xe,&uStack_15,1);
  }
  uStack_14 = 1;
  if ((code *)*_FUN_0cabb230 != (code *)0x0) {
    uStack_13 = uVar1;
    (*(code *)*_FUN_0cabb230)(*(undefined2 *)(param_1 + 0x48),&uStack_14);
  }
  return;
}


