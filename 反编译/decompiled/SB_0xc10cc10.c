/* SB @ 0xc10cc10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SB(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint uVar4;
  undefined4 unaff_r9;
  uint uVar5;
  bool bVar6;
  
  func_0x0c1241d4(_DAT_0c10cc60);
  if (param_3 == 0) {
    param_3 = -0x16;
  }
  else {
    uVar5 = (uint)*(ushort *)(*(int *)(unaff_r7 + 8) + 0x20);
    if (uVar5 != 0) {
      iVar2 = *(int *)(*(int *)(unaff_r7 + 8) + 0x24);
      *(undefined4 *)(unaff_r7 + 0xc) = unaff_r9;
      uVar4 = 0;
      *(int *)(unaff_r7 + 4) = unaff_r5;
      do {
        iVar3 = *(int *)(iVar2 + 4 + uVar4 * 8);
        iVar1 = func_0x0c130c9c(iVar3);
        if ((iVar1 == 0) && (*(char *)(iVar3 + param_3) == '\0')) {
          if ((int)uVar4 < (int)uVar5) {
            param_3 = -0x11;
          }
          unaff_r9 = *(undefined4 *)(unaff_r7 + 0xc);
          unaff_r5 = *(int *)(unaff_r7 + 4);
          if ((int)uVar4 < (int)uVar5) goto code_r0x0c10cb78;
          goto code_r0x0c10cb04;
        }
        uVar4 = uVar4 + 1;
      } while (uVar5 != uVar4);
      unaff_r9 = *(undefined4 *)(unaff_r7 + 0xc);
      unaff_r5 = *(int *)(unaff_r7 + 4);
    }
code_r0x0c10cb04:
    iVar2 = func_0x0c139110(0x2c);
    if (iVar2 == 0) {
      param_3 = -0xc;
    }
    else {
      *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(unaff_r7 + 8);
      *(undefined2 *)(iVar2 + 0x18) = 0x101;
      *(undefined4 *)(iVar2 + 0x24) = 0;
      *(undefined4 *)(iVar2 + 0x28) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined1 *)(iVar2 + 0x20) = 0;
      func_0x0c126a2c();
      func_0x0c126ad4(iVar2);
      param_3 = func_0x0c10b0d4(*(undefined4 *)(unaff_r7 + 8),iVar2);
      if (-1 < param_3) {
        iVar3 = *(int *)(unaff_r7 + 8);
        iVar1 = *(byte *)(iVar3 + 0x19) - 1;
        *(char *)(iVar3 + 0x19) = (char)iVar1;
        func_0x0c126bf4(iVar3);
        bVar6 = (unaff_r6 & 0x12) != 0x12;
        if (bVar6) {
          iVar1 = 0;
        }
        *(int *)(unaff_r5 + 0x14) = iVar2;
        if (!bVar6) {
          iVar1 = *(int *)(iVar2 + 0x24);
        }
        *(int *)(unaff_r5 + 8) = iVar1;
        *(undefined4 *)(unaff_r5 + 0xc) = 0;
        func_0x0c126bf4(iVar2);
        func_0x0c126bf4(unaff_r9);
        return 0;
      }
      func_0x0c126a54(iVar2);
      func_0x0c13904c(iVar2);
    }
  }
code_r0x0c10cb78:
  iVar2 = *(int *)(unaff_r7 + 8);
  *(char *)(iVar2 + 0x19) = *(char *)(iVar2 + 0x19) + -1;
  func_0x0c126bf4(iVar2);
  func_0x0c126bf4(unaff_r9);
  return param_3;
}

