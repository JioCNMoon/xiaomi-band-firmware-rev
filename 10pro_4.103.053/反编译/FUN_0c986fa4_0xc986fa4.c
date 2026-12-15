// FUN_0c986fa4 @ 0xc986fa4  (thumb)

undefined1 FUN_0c986fa4(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_d4;
  undefined1 auStack_d0 [192];
  
  if (param_1 == 0) {
    return 6;
  }
  func_0x0c596e18(auStack_d0,0,0xc0);
  iStack_d4 = 0;
  auStack_d0[0] = 0x21;
  uVar3 = FUN_0c988644(auStack_d0);
  FUN_0c988414(param_1,uVar3,&iStack_d4);
  FUN_0ca57f88(uVar3);
  iVar2 = iStack_d4;
  if (iStack_d4 != 0) {
    FUN_0ca4ef40(7,0,0x2ccf04a4,*(undefined4 *)(iStack_d4 + 0x18));
    uVar1 = *(undefined1 *)(iVar2 + 0x18);
    FUN_0c988778(iStack_d4);
    return uVar1;
  }
  return 1;
}


