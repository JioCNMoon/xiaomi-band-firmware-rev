/* BaiduMap @ 0xc2b8768 */

void BaiduMap(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(param_4 + 0x14) = param_3;
  *(undefined4 **)(*unaff_r5 + 0x18) = unaff_r4;
  (**(code **)*unaff_r5)();
  uVar4 = uRam0c2b877c;
  uVar1 = uRam0c2b8778;
  unaff_r4[0x11] = 0;
  unaff_r4[0x12] = 0;
  *unaff_r4 = uVar1;
  unaff_r4[1] = uVar4;
  uVar4 = uRam0c2b8784;
  uVar1 = uRam0c2b8780;
  unaff_r4[0xe] = 0;
  unaff_r4[2] = uVar1;
  unaff_r4[3] = uVar4;
  uVar4 = uRam0c2b878c;
  uVar1 = uRam0c2b8788;
  unaff_r4[0x10] = 0;
  unaff_r4[4] = uVar1;
  unaff_r4[5] = uVar4;
  uVar4 = uRam0c2b8794;
  uVar1 = uRam0c2b8790;
  unaff_r4[0xd] = 0;
  unaff_r4[6] = uVar1;
  unaff_r4[7] = uVar4;
  uVar4 = uRam0c2b879c;
  uVar1 = uRam0c2b8798;
  unaff_r4[0xf] = 0;
  unaff_r4[8] = uVar1;
  unaff_r4[9] = uVar4;
  uVar1 = uRam0c2b87a4;
  unaff_r4[0xc] = uRam0c2b87a0;
  uVar4 = *(undefined4 *)(unaff_r7 + 4);
  unaff_r4[10] = uVar1;
  unaff_r4[0xb] = uVar4;
  unaff_r4[0x13] = 0x54;
  unaff_r5[1] = (int)unaff_r4;
  func_0x0c4c89d4(unaff_r7 + 8,0,0x1e);
  iVar2 = func_0x0c142608(uRam0c2b87a8);
  if (((iVar2 != 0) && (iVar3 = func_0x0c4c8604(), iVar3 + 1U < 0x1f)) &&
     (func_0x0c130c2c(unaff_r7 + 8,iVar2,0x1e), uVar1 = uRam0c2b87ac,
     *(char *)(unaff_r7 + 8) != '\0')) {
    *(undefined1 *)(unaff_r7 + 3) = 0x78;
    iVar2 = func_0x0c12abe4(unaff_r7 + 8,uVar1,unaff_r7 + 4,unaff_r7 + 3);
    if (0 < iVar2) {
      iVar2 = *(int *)(unaff_r7 + 4);
      if ((*(byte *)(unaff_r7 + 3) & 0xdf) == 0x4d) {
        iVar2 = iVar2 * 1000;
      }
      unaff_r4[0xb] = iVar2 * 1000;
      return;
    }
  }
  return;
}

