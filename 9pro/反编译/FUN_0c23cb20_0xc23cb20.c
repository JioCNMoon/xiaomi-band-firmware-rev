// FUN_0c23cb20 @ 0xc23cb20  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c23cb20(undefined4 param_1,undefined1 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  *(undefined1 *)(param_4 + 0xf) = param_3;
  *(undefined1 *)(unaff_r7 + 0xf) = param_2;
  iVar1 = _FUN_0c23cbc4;
  *(undefined4 *)(_FUN_0c23cbc4 + 0x40) = 0;
  FUN_0c066740(iVar1,0x38);
  *(undefined1 *)(iVar1 + 0x38) = 0;
  *(undefined1 *)(iVar1 + 0x44) = 0;
  FUN_0c06b0e8(6,_FUN_0c23cbd4,0x2c6a5183,_FUN_0c23cbcc);
  if (piRam200ba270 != (int *)0x0) {
    if ((char)piRam200ba270[7] == '\x01') {
      FUN_0c06b0e8(6,0x2c6a7429,0x2c6a5183,_FUN_0c23cbcc);
      FUN_0c464c38();
LAB_0c23cb6c:
      *(undefined1 *)(piRam200ba270 + 7) = 0;
      return;
    }
    if ((char)piRam200ba270[7] == '\x02') {
      FUN_0c06b0e8(6,0x2c6a7446,0x2c6a5183,_FUN_0c23cbcc);
      if (*piRam200ba270 == 0) {
        uVar2 = 0x2c63b1fe;
      }
      else {
        if (piRam200ba270[1] != 0) {
          FUN_0c237d10(*(undefined4 *)(piRam200ba270[1] + 4));
          goto LAB_0c23cb6c;
        }
        uVar2 = 0x2c63b20f;
      }
      FUN_0c06b0e8(6,0x2c63b1de,0x2c6a5183,_FUN_0c23cbcc,uVar2);
      return;
    }
  }
  func_0x0c4349c0(auStack_3c,0,0x2c);
  uStack_38 = 0x280001;
  FUN_0c3ca7b4(auStack_3c);
  return;
}


