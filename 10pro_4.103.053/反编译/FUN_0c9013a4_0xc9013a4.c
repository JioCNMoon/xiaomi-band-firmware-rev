// FUN_0c9013a4 @ 0xc9013a4  (thumb)

undefined4 FUN_0c9013a4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  uVar2 = *(undefined4 *)(param_2 + 8);
  *(char *)(unaff_r7 + 0xe) = (char)uVar2;
  *(undefined1 *)(param_4 + 0xe) = 0xe;
  FUN_0c85f5d8(0xffffff76);
  iVar1 = FUN_0c34ad0c();
  if (iVar1 == 4) {
    return 1;
  }
  FUN_0ca4ef40(4,0,0x2ccd73e0,0x2ccd6b9c,0x2ce05490,iVar1,uVar2);
  return 0;
}


