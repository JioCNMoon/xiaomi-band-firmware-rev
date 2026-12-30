// FUN_0c44ebec @ 0xc44ebec  (thumb)

int FUN_0c44ebec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r7;
  int iVar6;
  
  func_0x0c4349c0(unaff_r7 + 0x10,0,0x1e0);
  *(undefined1 *)(unaff_r7 + 0xf) = 10;
  iVar4 = 0;
  FUN_0c4d3e64(unaff_r7 + 0x10,unaff_r7 + 0xf);
  uVar3 = (uint)*(byte *)(unaff_r7 + 0xf);
  iVar6 = unaff_r7 + 0x10;
  do {
    iVar5 = iRam200a1808;
    if ((int)uVar3 <= iVar4) {
      while( true ) {
        if (iVar5 == 0x200a1804) {
          return 0;
        }
        iVar1 = FUN_0c3451cc(iVar5 + 8,param_1);
        if (iVar1 != 0) break;
        iVar5 = *(int *)(iVar5 + 4);
      }
      func_0x0c4349f0(param_2,iVar5 + 0x17,0x1f);
      uVar2 = *(undefined1 *)(iVar5 + 0x36);
LAB_0c44ec64:
      *param_4 = uVar2;
      return iVar1;
    }
    *(uint *)(unaff_r7 + 4) = uVar3;
    iVar1 = FUN_0c3451cc(iVar6,param_1);
    iVar6 = iVar6 + 0x30;
    uVar3 = *(uint *)(unaff_r7 + 4);
    if (iVar1 != 0) {
      func_0x0c4349f0(param_2,iVar4 * 0x30 + unaff_r7 + 0x1e,0x1f);
      uVar2 = *(undefined1 *)(iVar4 * 0x30 + unaff_r7 + 0x16);
      goto LAB_0c44ec64;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}


