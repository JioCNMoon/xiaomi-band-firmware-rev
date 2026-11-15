//  @ 0xc323170  (thumb)

void FUN_0c323170(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  undefined2 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined2 unaff_r9;
  
  if ((((param_3 == 0x5a) && ((param_4 & 0xf000000) != 0x3000000)) &&
      (unaff_r4 != (undefined2 *)0x0)) &&
     ((*(char *)(unaff_r5 + 2) == '\0' &&
      (((uVar1 = unaff_r4[1], 0xfc < uVar1 || (iVar2 = func_0x0c3272d4(), iVar2 == 0)) ||
       (*(ushort *)(iVar2 + 4) <= (ushort)(uVar1 + 4))))))) {
    *(undefined2 *)(unaff_r7 + 0xc) = unaff_r9;
    *(undefined **)(unaff_r7 + 8) = &UNK_0c3a3139;
    *(undefined2 *)(unaff_r7 + 0xe) = 0x100;
    func_0x0c32a56c(unaff_r7 + 8,*unaff_r4,unaff_r4[1]);
  }
  else {
    func_0x0c46a2d0(0);
    FUN_0c32309c();
  }
  func_0x0c070790();
  return;
}


