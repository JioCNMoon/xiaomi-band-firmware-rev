//  @ 0xc306940  (thumb)

int FUN_0c306940(void)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  undefined1 *unaff_r5;
  int iVar5;
  bool bVar6;
  
  FUN_0c3029d4();
  if ((unaff_r4 == (undefined4 *)0x0) || (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 0xee) << 0x1b))
     ) {
    FUN_0c2ff1ae(0xfffffff7);
  }
  else {
    FUN_0c2ff1ae(0);
    if (unaff_r4[0x38] != 0) {
      iVar1 = func_0x0c30ad68();
      iVar5 = (int)unaff_r4 + 0x13;
      *unaff_r4 = *(undefined4 *)(iVar1 + 0x30);
      unaff_r4[0x1d] = 0;
      uVar3 = unaff_r4[0x3b];
      unaff_r4[2] = (int)(uVar3 << 0xc) >> 0xc;
      unaff_r4[3] = (int)(uVar3 << 0xc) >> 0x1f;
      unaff_r4[0x3b] = uVar3 & 0xfff00000 | uVar3 + 1 & 0xfffff;
      func_0x0c471810(unaff_r4[0x38],iVar5,0x60);
      iVar1 = func_0x0c0675e6(iVar5,0x61);
      if (iVar1 == 0) {
        func_0x0c0669b4(iVar5,0x2c68c2af);
      }
      iVar1 = func_0x0c30ad68(unaff_r4[0x38]);
      iVar4 = *(int *)(iVar1 + 0x78);
      if (iVar4 == 3) {
        uVar2 = 4;
      }
      else if (iVar4 == 5) {
        uVar3 = *(uint *)(iVar1 + 0x34) & 0xf000;
        if (uVar3 == 0x1000) {
          uVar2 = 1;
        }
        else if (uVar3 == 0x2000) {
          uVar2 = 2;
        }
        else if (uVar3 == 0x6000) {
          uVar2 = 6;
        }
        else {
          bVar6 = uVar3 != 0xc000;
          if (bVar6) {
            uVar3 = 8;
          }
          uVar2 = (undefined1)uVar3;
          if (!bVar6) {
            uVar2 = 0xc;
          }
        }
      }
      else {
        bVar6 = iVar4 != 2;
        if (bVar6) {
          iVar4 = 8;
        }
        uVar2 = (undefined1)iVar4;
        if (!bVar6) {
          uVar2 = 10;
        }
      }
      *(undefined1 *)((int)unaff_r4 + 0x12) = uVar2;
      *(undefined2 *)(unaff_r4 + 4) = 0x78;
      func_0x0c3079b0();
      FUN_0c302580();
      *unaff_r5 = *(undefined1 *)((int)unaff_r4 + 0x12);
      func_0x0c0669c8(unaff_r5 + 1,iVar5,0x61);
      return 0;
    }
  }
  FUN_0c302580();
  iVar1 = FUN_0c2ff1be();
  if (iVar1 == 0) {
    iVar1 = -2;
  }
  return iVar1;
}


