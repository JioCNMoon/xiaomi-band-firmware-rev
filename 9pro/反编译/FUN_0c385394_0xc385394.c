// FUN_0c385394 @ 0xc385394  (thumb)

undefined4 FUN_0c385394(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  int unaff_r7;
  
  pcVar2 = *(code **)(param_4 + 100);
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  uVar1 = func_0x0c434888(param_2);
  FUN_0c0781a8(unaff_r7 + 0xc,*(undefined4 *)(unaff_r7 + 4),uVar1);
  uVar1 = FUN_0c3a95b8(unaff_r7 + 0xc);
  uVar1 = (*pcVar2)(param_1,uVar1,param_3);
  FUN_0c0761d8(unaff_r7 + 0xc);
  return uVar1;
}


