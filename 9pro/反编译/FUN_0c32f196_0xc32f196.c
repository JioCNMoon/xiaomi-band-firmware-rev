// FUN_0c32f196 @ 0xc32f196  (thumb)

void FUN_0c32f196(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  int unaff_r4;
  
  iVar3 = param_4;
  if (param_4 <= param_3) {
    iVar3 = 0x75;
  }
  uVar2 = (undefined1)iVar3;
  if (param_3 < param_4) {
    uVar2 = *(undefined1 *)(unaff_r4 + 0x14);
  }
  *(undefined1 *)(unaff_r4 + 9) = uVar2;
  *(undefined2 *)(unaff_r4 + 0x14) = 0;
  uVar1 = FUN_0c3270f4(1,&UNK_0c3a71e5);
  *(undefined2 *)(unaff_r4 + 6) = uVar1;
  FUN_0c32ecc0();
  iVar3 = marginTop();
  if (iVar3 == 0) {
    FUN_0c32934c();
  }
  return;
}


