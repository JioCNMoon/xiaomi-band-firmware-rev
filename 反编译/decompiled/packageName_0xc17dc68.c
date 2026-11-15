/* packageName @ 0xc17dc68 */

void packageName(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint unaff_r4;
  uint uVar2;
  int unaff_r5;
  int iVar3;
  int unaff_r6;
  int *unaff_r7;
  int iVar4;
  undefined4 unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  uVar2 = unaff_r4;
  do {
    if (0x5e < unaff_r4) {
      param_4 = 0x2e;
    }
    func_0x0c12a910(unaff_r6,param_2,param_3,param_4);
    iVar1 = func_0x0c4c8604(unaff_r6);
    uVar2 = uVar2 + iVar1;
    param_3 = unaff_r8;
    iVar1 = unaff_r9;
    do {
      unaff_r5 = unaff_r5 + 1;
      unaff_r9 = iVar1;
      if (unaff_r5 == iVar1) {
        (**(code **)(unaff_r7[1] + 0x1c))(unaff_r7[1],uRam0c17dcb4,unaff_r7 + 2);
        unaff_r9 = iVar1 + 0x10;
        if (unaff_r9 == *unaff_r7) {
          return;
        }
        func_0x0c12a910(unaff_r7 + 2,0x80,uRam0c17dca8,iVar1);
        uVar2 = func_0x0c4c8604(unaff_r7 + 2);
        iVar3 = iVar1;
        do {
          while( true ) {
            iVar4 = uVar2 + 8 + (int)unaff_r7;
            unaff_r5 = iVar1;
            if (iVar3 < unaff_r10) break;
            func_0x0c130b0c(iVar4,uRam0c17dcb0,0x80 - uVar2);
            iVar4 = func_0x0c4c8604(iVar4);
            iVar3 = iVar3 + 1;
            uVar2 = uVar2 + iVar4;
            param_3 = uRam0c17dcb8;
            if (iVar3 == unaff_r9) goto code_r0x0c17dc50;
          }
          func_0x0c12a910(iVar4,0x80 - uVar2,uRam0c17dcac,*(undefined1 *)(unaff_r11 + iVar3));
          iVar4 = func_0x0c4c8604(iVar4);
          iVar3 = iVar3 + 1;
          uVar2 = uVar2 + iVar4;
          param_3 = uRam0c17dcb8;
        } while (iVar3 != unaff_r9);
      }
code_r0x0c17dc50:
      unaff_r6 = uVar2 + 8 + (int)unaff_r7;
      param_2 = 0x80 - uVar2;
      iVar1 = unaff_r9;
    } while (unaff_r10 <= unaff_r5);
    param_4 = (uint)*(byte *)(unaff_r11 + unaff_r5);
    unaff_r4 = param_4 - 0x20;
    unaff_r8 = param_3;
  } while( true );
}

