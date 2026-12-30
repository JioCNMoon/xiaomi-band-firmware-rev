// FUN_0c627b28 @ 0xc627b28  (thumb)

void FUN_0c627b28(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  undefined1 auStack_238 [8];
  int iStack_230;
  
  iVar1 = burial_point_page_view_event(param_1,0xfff0b9d7,0x2cc05d60);
  if (iVar1 != 5) {
    FUN_0c60b864(param_1,0x2cc05d6c);
  }
  iVar1 = 0;
  FUN_0c60c614(param_1,auStack_238);
  uVar4 = 1;
  while( true ) {
    FUN_0c60c510(auStack_238,0x2cc05d90);
    iVar2 = FUN_0c60a338(param_1,3,uVar4,iVar1);
    if (iVar2 == 0) {
      FUN_0c6090bc(param_1,0xfffffffe);
      iStack_230 = iStack_230 + -2;
      FUN_0c60c550(auStack_238);
      uVar3 = FUN_0c609a48(param_1,0xffffffff,0);
      FUN_0c60b864(param_1,0x2cc05d94,param_2,uVar3);
    }
    FUN_0c609e20(param_1,param_2);
    FUN_0c60abb4(param_1,1,2,0,0);
    iVar2 = FUN_0c6093a8(param_1,0xfffffffe);
    if (iVar2 == 6) break;
    iVar2 = FUN_0c609598(param_1,0xfffffffe);
    if (iVar2 == 0) {
      FUN_0c6090bc(param_1,0xfffffffd);
      iStack_230 = iStack_230 + -2;
    }
    else {
      FUN_0c6090bc(param_1,0xfffffffe);
      FUN_0c60c5bc(auStack_238);
    }
    bVar5 = 0xfffffffe < uVar4;
    uVar4 = uVar4 + 1;
    iVar1 = iVar1 + (uint)bVar5;
  }
  return;
}


