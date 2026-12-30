// FUN_0c452cb0 @ 0xc452cb0  (thumb)

void FUN_0c452cb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 uVar3;
  undefined4 uStack00000000;
  
  uStack00000000 = param_3;
  func_0x0c4c8ef0(param_1,param_2,0xe);
  func_0x0c4c8500(*(undefined4 *)(*unaff_r4 + 0xc),0x28,0);
  iVar2 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 4) = 0x2222;
  *(undefined1 *)(unaff_r7 + 6) = 0x22;
  func_0x0c4c8cb8(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(unaff_r7 + 4),0);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0xc);
  uVar1 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar3,uVar1,0);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0xc);
  uVar1 = FUN_0c125c38(0x2cb99aa0);
  FUN_0c988688(uVar3,0x2cb417c4,uVar1);
  iVar2 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  FUN_0c9885b4(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(unaff_r7 + 8));
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0xc),&UNK_0c512d51,4);
  iVar2 = *unaff_r4;
  uVar1 = FUN_0c988474(*unaff_r6);
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x10),0x144,0x50);
  uStack00000000 = 8;
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x10),*(undefined4 *)(*unaff_r4 + 0xc),0xe,0);
  func_0x0c4c8500(*(undefined4 *)(*unaff_r4 + 0x10),0x28,0);
  iVar2 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
  func_0x0c4c8cb8(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(unaff_r7 + 0xc),0);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar1 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar3,uVar1,0);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar1 = FUN_0c125c38(0x2cb99ab4);
  FUN_0c988688(uVar3,0x2cb417c4,uVar1);
  iVar2 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  FUN_0c9885b4(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0x10),&UNK_0c5128a5,4,0);
  return;
}


