// FUN_0c453924 @ 0xc453924  (thumb)

void FUN_0c453924(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 7) = unaff_r4;
  iVar1 = FUN_0c9fe7ac(0x2cb99cb8,0x2cb99e64,param_3,1);
  if (iVar1 == 1) {
    *unaff_r5 = unaff_r4;
    FUN_0c981584(0x10000,1,1);
    uVar2 = 0;
  }
  else {
    uVar2 = 3;
  }
  *(undefined1 *)(unaff_r7 + 0x10) = uVar2;
  FUN_0c9e5204(unaff_r7 + 8,0);
  return;
}


