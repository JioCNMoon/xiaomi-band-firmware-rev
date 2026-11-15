//  @ 0xc26381c  (thumb)

void FUN_0c26381c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  int *unaff_r9;
  
  *(undefined4 *)(*unaff_r9 + 0x10) = param_3;
  uVar1 = func_0x0c1deba0();
  func_0x0c1e17d8(uVar1,0x2c6b576e);
  func_0x0c1bafe2(uVar1,2,0,0x78);
  uVar1 = func_0x0c1deba0();
  func_0x0c1e17d8(uVar1,0x2c6b5798);
  func_0x0c1bafe2(uVar1,5,0,0xffffff82);
  iVar2 = func_0x0c268ed0();
  func_0x0c1bafe2(iVar2,5,0,0xfffffffd);
  func_0x0c1c1158(iVar2,&UNK_0c2e5d15,0,*(undefined4 *)(unaff_r7 + 8));
  *(int *)(iVar2 + 0x10) = iVar2;
  uVar1 = func_0x0c0645e0(0x2c6b57c5);
  func_0x0c3bdb78(iVar2,0x2c7b6878,uVar1);
  uVar1 = *(undefined4 *)((*(undefined4 **)(unaff_r7 + 8))[1] + 0x1c);
  *(undefined4 *)(unaff_r7 + 0xc) = **(undefined4 **)(unaff_r7 + 8);
  uVar1 = FUN_0c261ac4(uVar1);
  switch(**(undefined4 **)(unaff_r7 + 8)) {
  case 0x10:
    uVar1 = 0x2c6b57d7;
    break;
  default:
    FUN_0c260900(uVar1,*(undefined4 *)(unaff_r7 + 0xc),9);
    goto LAB_0c2639f0;
  case 0x14:
    uVar1 = 0x2c6b47ec;
    break;
  case 0x15:
    uVar1 = 0x2c6b052f;
    break;
  case 0x16:
    uVar1 = 0x2c6b022c;
    break;
  case 0x18:
    uVar1 = 0x2c6b00f6;
  }
  func_0x0c0645e0(uVar1);
LAB_0c2639f0:
  func_0x0c47adf8();
  return;
}


