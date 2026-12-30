// FUN_0c477428 @ 0xc477428  (thumb)

void FUN_0c477428(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  bool bVar3;
  
  if ((int)((unaff_r4 - param_4) - (uint)(unaff_r6 < param_3)) < 0 !=
      (SBORROW4(unaff_r4,param_4) != SBORROW4(unaff_r4 - param_4,(uint)(unaff_r6 < param_3)))) {
    iVar1 = *(int *)(unaff_r7 + 0xc);
    iVar2 = *(int *)(unaff_r7 + 0x74) + (uint)(0xfffffda7 < *(uint *)(unaff_r7 + 0x70));
    bVar3 = *(uint *)(unaff_r7 + 0x70) + 600 < *(uint *)(unaff_r7 + 8);
    if ((int)((iVar2 - iVar1) - (uint)bVar3) < 0 !=
        (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)bVar3))) {
      FUN_0c47a3b8(unaff_r7 + 0x40);
      FUN_0c130d20(6,0x2cba25e4,0x2cba244c,0x2cd22c30);
    }
  }
  if (unaff_r5[1] == unaff_r8 && *unaff_r5 == unaff_r9) {
    FUN_0c130d20(6,0x2cba2600,0x2cba244c,0x2cd22c30);
    if ((char)unaff_r5[8] == '\0') {
      *(undefined1 *)(unaff_r5 + 8) = 1;
      FUN_0c47812c();
    }
  }
  else {
    FUN_0c130d20(6,0x2cba2620,0x2cba244c,0x2cd22c30);
    FUN_0c478258();
    *(undefined4 *)(unaff_r7 + 0x78) = 0;
    func_0x0c4c89d0(unaff_r7 + 0x80,unaff_r7 + 0x40,0x38);
    iVar1 = FUN_0c9aeddc();
    if (iVar1 == 0) {
      FUN_0c476e94(unaff_r7 + 0x78);
      return;
    }
    FUN_0c130d20(6,0x2cba23f8,0x2cba48a8,0x2cd22bd8);
  }
  return;
}


