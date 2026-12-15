// FUN_0cb305b0 @ 0xcb305b0  (thumb)

void FUN_0cb305b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort *unaff_r5;
  int unaff_r7;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (*param_1 == 0x2ce98918) {
    FUN_0c32b120();
    return;
  }
  uVar4 = 0x2cd18f98;
  uVar6 = 0xcb305cd;
  FUN_0c61c340(0x2cd18f3c,0x6d,0x2ce98828,0x2cd18f98,param_4);
  uVar1 = *(ushort *)(unaff_r7 + 0x38);
  if (*(int *)(uint)*unaff_r5 == 0x2ce98918) {
    FUN_0c32b97c();
    return;
  }
  iVar5 = 0x2cd18f98;
  uVar3 = 0x2ce987e4;
  uVar7 = 0xcb305f9;
  FUN_0c61c340(0x2cd18f3c,0x74,0x2ce987e4,0x2cd18f98,uVar4,uVar6);
  uVar2 = *(undefined2 *)(iVar5 + 0x3c);
  *(ushort *)(uVar1 + 0x3e) = uVar1;
  FUN_0c32c76c(0x2ce9889c,uVar2,extraout_r1,uVar3,iVar5,uVar7);
  return;
}


