// FUN_0c5dcb34 @ 0xc5dcb34  (thumb)

void FUN_0c5dcb34(undefined4 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(param_4 + 0x10) = param_3;
  *(undefined4 *)(param_4 + 0x14) = unaff_r5;
  *(undefined1 *)(param_4 + 0xc) = param_2;
  iVar2 = FUN_0c5d6c14();
  if (iVar2 == 0) {
    uRam20123e14 = FUN_0c9f6878(0x2cba5a88);
    uRam20123e10 = FUN_0c5d7208(&UNK_0c69cbb9,0);
    uRam20123e0c = FUN_0c9f6aa8(0x2cba5a88,0x20123e18,&UNK_0c69c5b9,0);
    iVar2 = *(int *)(unaff_r4 + 0x18);
    cVar1 = *(char *)(iVar2 + 0xc);
  }
  else {
    iVar2 = *(int *)(unaff_r4 + 0x18);
    cVar1 = *(char *)(iVar2 + 0xc);
  }
  if (cVar1 != '\x03') {
    FUN_0c5d62f8();
    *(undefined1 *)(iVar2 + 0xc) = 3;
  }
  return;
}


