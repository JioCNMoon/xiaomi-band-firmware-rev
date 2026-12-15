// FUN_0c40eb00 @ 0xc40eb00  (thumb)

undefined4 FUN_0c40eb00(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  iVar1 = FUN_0ca9d940();
  if ((((iVar1 == 0) && (iVar1 = FUN_0ca9d92c(), iVar1 == 0)) &&
      (iVar1 = FUN_0ca9d8dc(unaff_r7[2],unaff_r7[3],0,0), iVar1 == 0)) &&
     (iVar1 = FUN_0ca9d8dc(*unaff_r7,unaff_r7[1],0,0), iVar1 == 0)) {
    iVar1 = FUN_0ca9d96c();
    iVar2 = FUN_0ca9d96c();
    FUN_0ca9d0a0();
    iVar3 = FUN_0ca9d96c();
    FUN_0ca9d0a0();
    iVar4 = FUN_0ca9d96c();
    func_0x0c596648((float)(longlong)iVar1,(float)(longlong)iVar2,(float)(longlong)(iVar4 - iVar1),
                    (float)(longlong)(iVar3 - iVar2),0,*(undefined4 *)(unaff_r6 + 0x18));
    uVar5 = 0;
  }
  else {
    FUN_0c45f594(1,0x2cc1c20c,0x2cc1c130);
    uVar5 = 1;
  }
  return uVar5;
}


