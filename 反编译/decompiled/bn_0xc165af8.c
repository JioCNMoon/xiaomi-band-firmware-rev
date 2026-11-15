/* bn @ 0xc165af8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint bn(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  if (-1 < unaff_r4 + -0xcd) {
    if (0xcd < unaff_r4) {
      func_0x0c4c8414(0x11,uRam0c165a6c,uRam0c165a68);
      param_3 = uRam0c165a70;
      uVar5 = func_0x0c1241d4(uRam0c165a74,0xaff);
    }
    param_4 = (int)uVar5 * 0x50 + param_4;
    *(char *)(param_4 + 0xb4) = (char)param_3;
    *(char *)(param_4 + 0xb5) = (char)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 == 5) {
      func_0x0c4c8414(0x11,uRam0c1721a0,uRam0c17219c);
      param_3 = uRam0c1721a4;
      uVar5 = func_0x0c1241d4(uRam0c1721a8,0x456);
    }
    uVar1 = (uint)uVar5;
    if (uVar1 == 0) {
      uVar1 = (uint)*(byte *)(iRam0c1721ac + (int)((ulonglong)uVar5 >> 0x20));
      uVar4 = *(uint *)(iRam0c1721b0 + 0x194) & 0xfffcffff | uVar1 << 0x10;
      if (uVar1 == 2) {
        uVar4 = *(uint *)(iRam0c1721b0 + 0x194) & 0xfffc00ff | uVar1 << 0x10 | (param_3 & 0xff) << 8
        ;
      }
      *(uint *)(iRam0c1721b0 + 0x194) = uVar4;
    }
    return uVar1;
  }
  if (SBORROW4(unaff_r4,0xcd)) {
    if (!SBORROW4(unaff_r4,0xcc)) {
      uVar1 = *(uint *)(_DAT_0c165b38 + 0x80);
      if (0 < (int)uVar1) {
        func_0x0c4c8414(0x11,uRam0c165b40,uRam0c165b3c);
        uVar5 = func_0x0c1241d4(uRam0c165b48,0xaf0,uRam0c165b44);
        param_1 = (uint)((ulonglong)uVar5 >> 0x20);
        uVar1 = (uint)uVar5;
      }
      puVar3 = *(uint **)(iRam0c171ff4 + uVar1 * 4);
      param_1 = param_1 | *puVar3 & 0xfffffffe;
      if (uVar1 == 3) {
        param_1 = param_1 & 0xffffefff;
      }
      *puVar3 = param_1;
      return uVar1;
    }
    unaff_r4 = param_2 << 3;
  }
  else {
    func_0x0c4c8414(0x11,0x2ccd294c);
    uVar5 = func_0x0c1241d4(0x2ccd4643,0x1031,uRam0c165afc);
    iVar2 = (int)((ulonglong)uVar5 >> 0x20);
    if (1 < *(byte *)(iVar2 + 0x31)) {
      func_0x0c4c8414(0xa90,0x2cccd7c0);
      return 0xffffffda;
    }
    if (*(char *)(iVar2 + 10) != '\0') {
      func_0x0c4c8414(0xa90,0x2cccd6d7);
      return 0xffffffea;
    }
    param_1 = *(uint *)((int)uVar5 + 0xcc);
    unaff_r5 = 0;
  }
  func_0x0c146998(param_1);
  *(undefined1 *)(unaff_r4 + 0xb4) = *(undefined1 *)(unaff_r6 + 0x30);
  *(undefined1 *)(unaff_r4 + 0xb5) = *(undefined1 *)(unaff_r6 + 0x31);
  func_0x0c165a28();
  func_0x0c147124(*(undefined4 *)(unaff_r4 + 0xcc));
                    /* WARNING: Read-only address (ram,0x0c165af8) is written */
                    /* WARNING: Read-only address (ram,0x0c165afc) is written */
  return unaff_r5;
}

