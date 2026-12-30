// FUN_0c4f2714 @ 0xc4f2714  (thumb)

void FUN_0c4f2714(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r7;
  longlong lVar4;
  
  func_0x0c4c9188(param_1,2,0);
  uVar3 = FUN_0c4eef08();
  func_0x0c4c9188(uVar3,2,0);
  if ((unaff_r6 == 0xc) && (lVar4 = FUN_0c4ba58c(1), lVar4 != 2)) {
    uVar3 = FUN_0c4f7af4();
    *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
    uVar1 = func_0x0c4c8f30();
    func_0x0c4c8420(uVar1,0x130);
    func_0x0c4c8bf8(uVar1,3);
    FUN_0c3ff898(uVar1,0x2010ce74,0xff,0);
    uVar2 = FUN_0c125c54(uRam2cd276a8,uRam2cd276ac,uVar3);
    func_0x0c4c8d60(uVar1,uVar2,uVar3);
    func_0x0c4c9188(uVar1,2,0,0x19e);
    func_0x0c4c8420(uVar1,0x130);
    func_0x0c4c8bf8(uVar1,3);
    func_0x0c4c8830(uVar1,2,0);
  }
  return;
}


