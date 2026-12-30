// FUN_0c32f184 @ 0xc32f184  (thumb)

void FUN_0c32f184(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r6;
  
  if (param_1 != 0) {
    if (unaff_r6 == 0x71) {
      iVar5 = FUN_0c3272b0();
      iVar5 = FUN_0c335350(iVar5 + 0x20,0x100,0);
      if (iVar5 == 0x100) goto LAB_0c32f1b8;
    }
    else if (unaff_r6 == 0x74) {
      uVar2 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0xc) + 2);
      iVar4 = *(ushort *)(param_1 + 4) - 2;
      iVar5 = iVar4;
      if (iVar4 <= (int)uVar2) {
        iVar5 = 0x75;
      }
      uVar3 = (undefined1)iVar5;
      if ((int)uVar2 < iVar4) {
        uVar3 = *(undefined1 *)(unaff_r4 + 0x14);
      }
      *(undefined1 *)(unaff_r4 + 9) = uVar3;
      *(undefined2 *)(unaff_r4 + 0x14) = 0;
    }
    uVar1 = FUN_0c3270f4(1,&UNK_0c3a71e5);
    *(undefined2 *)(unaff_r4 + 6) = uVar1;
    FUN_0c32ecc0();
  }
LAB_0c32f1b8:
  iVar5 = marginTop();
  if (iVar5 == 0) {
    FUN_0c32934c();
  }
  return;
}


