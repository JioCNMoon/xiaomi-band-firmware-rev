// FUN_0c52e7d8 @ 0xc52e7d8  (thumb)

void FUN_0c52e7d8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_124;
  undefined1 auStack_120 [260];
  
  uVar1 = func_0x0c4c81e0(0);
  uVar2 = func_0x0c4c81e0(uVar1,0);
  func_0x0c4c7eb8();
  func_0x0c4c91b0(uVar2,0x10);
  func_0x0c4c8240(uVar2,0);
  func_0x0c4c8628(uVar2,0x46);
  func_0x0c4c9188(uVar2,9,0);
  uVar3 = func_0x0c4c81e0(uVar2,0);
  func_0x0c4c7eb8();
  func_0x0c4c91b0(uVar3,0x10);
  func_0x0c4c8240(uVar3,0);
  func_0x0c4c8628(uVar3,0x42);
  func_0x0c4c7fe8(uVar3,1,0);
  uStack_124 = CONCAT13(uStack_124._3_1_,0x400000);
  uStack_124 = CONCAT22(uStack_124._2_2_,0x4040);
  func_0x0c4c7d60(uVar3,uStack_124,0);
  func_0x0c4c8500(uVar3,0x7fff,0);
  func_0x0c4c9188(uVar3,9,0);
  iVar4 = func_0x0c4c8d58(uVar3,0);
  func_0x0c4c7fa0(iVar4,param_2);
  if (*(int *)(iVar4 + 0x48) == 0) {
    func_0x0c4c8de8(uVar1);
    FUN_0c130d20(3,0x2cbcabf8,0x2cbca6b0,0x2cd2ea44);
    return;
  }
  func_0x0c4c81b8(iVar4,0x4200 / *(int *)(iVar4 + 0x48));
  func_0x0c4c9188(iVar4,9,0);
  iVar4 = FUN_0c99fb18(uVar2,0x10);
  if (iVar4 != 0) {
    func_0x0c4c9008();
    func_0x0c4c8980(auStack_120,0,0x100);
    digest_file(param_1,auStack_120,0x100);
    set_editing(iVar4,auStack_120);
    FUN_0c130d20(6,0x2cbcac30,0x2cbca6b0,0x2cd2ea44,param_1);
    func_0x0c4c8de8(uVar1);
    FUN_0c99fb74(iVar4);
    return;
  }
  func_0x0c4c8de8(uVar1);
  FUN_0c130d20(3,0x2cbcac10,0x2cbca6b0,0x2cd2ea44);
  return;
}


