// FUN_0c2670c0 @ 0xc2670c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2670c0(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 in_stack_00000014;
  
  bg_img_opa(_FUN_0c26714c);
  iVar2 = FUN_0c2606ac(0xc);
  FUN_0c2606ac(1);
  uVar1 = FUN_0c2606ac(2);
  FUN_0c2606ac(3);
  if (iVar2 == 0) {
    uVar4 = 0x2c6b2ba1;
  }
  else {
    lVar5 = FUN_0c2606ac(0);
    if (lVar5 != 7) {
      iVar3 = FUN_0c258b74();
      if (iVar3 != 0) {
        FUN_0c06b0e8(6,0x2c6b4c22,0x2c6bf31a,0x2c6b6ce6);
        FUN_0c266104(0xc,iVar2,uVar1,in_stack_00000014);
        return;
      }
      FUN_0c26700c();
      return;
    }
    uVar4 = 0x2c6b4bfa;
  }
  FUN_0c06b0e8(4,uVar4,0x2c6bf31a,0x2c6b6ce6);
  return;
}


