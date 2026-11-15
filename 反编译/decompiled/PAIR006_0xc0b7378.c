/* PAIR006 @ 0xc0b7378 */

void PAIR006(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar4;
  
  do {
    func_0x0c0adb38(unaff_r4);
    iVar2 = *(int *)(unaff_r5 + 0x38);
    while( true ) {
      if (iVar2 == 0) {
        func_0x0c0a9d90();
        iVar4 = unaff_r5 + 0x40;
        iVar2 = *(int *)(unaff_r5 + 0x44);
        while (iVar2 != 0) {
          uVar1 = func_0x0c0a9e6c(iVar4);
          func_0x0c0a9d3c(iVar4,uVar1);
          func_0x0c0adb38(uVar1);
          iVar2 = *(int *)(unaff_r5 + 0x44);
        }
        func_0x0c0a9d90(iVar4,0);
        return;
      }
      unaff_r4 = (undefined4 *)func_0x0c0a9e6c();
      if (unaff_r4 != (undefined4 *)0x0) break;
      iVar2 = *(int *)(unaff_r5 + 0x38);
    }
    uVar3 = (uint)*(byte *)(unaff_r4 + 4);
    if (-1 < (int)(uVar3 << 0x1d)) {
      func_0x0c0adb38(unaff_r4[1]);
      uVar3 = (uint)*(byte *)(unaff_r4 + 4);
    }
    if (-1 < (int)(uVar3 << 0x1e)) {
      func_0x0c0adb38(*unaff_r4);
    }
    func_0x0c0a9d3c();
  } while( true );
}

