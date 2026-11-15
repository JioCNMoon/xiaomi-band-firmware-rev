/* accel @ 0xc3fd7b8 */

void accel(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  int iVar6;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined1 uStack_150;
  undefined1 uStack_14f;
  undefined2 uStack_14e;
  undefined4 uStack_10;
  
  uVar1 = (undefined1)unaff_r4;
  *(undefined1 *)(unaff_r6 + 4) = uVar1;
  *(undefined1 *)(unaff_r6 + 0x16) = uVar1;
  *(undefined1 *)(unaff_r4 + 0xc) = uVar1;
  iVar5 = *(int *)(param_4 + 0x74);
  **(undefined1 **)(unaff_r6 + 0x78) = (char)iVar5;
  *(char *)(iVar5 + 1) = (char)iVar5;
  iVar6 = *(int *)(iVar5 + 0x6c);
  *(char *)(unaff_r7 + 0x16) = (char)*(undefined4 *)(param_2 + 100);
  iVar5 = unaff_r5[0x1c];
  if (SBORROW4(iVar6,0xb8)) {
    unaff_r5[0x13] = iVar6;
    *(char *)(param_4 + 0xb) = (char)iVar5;
    func_0x0c4c89d4(auStack_160,0,0x150);
    auStack_160[0] = uRam0c3fd914;
    uStack_158 = 0x23;
    uStack_14e = (undefined2)((uint)uRam0c3fd918 >> 0x10);
    _uStack_150 = CONCAT11((char)iVar5,(char)uRam0c3fd918);
    iVar5 = func_0x0c9e5258(auStack_160,0);
    if (-1 < iVar5) {
      return;
    }
    func_0x0c130d74(3,uRam0c3fd924,uRam0c3fd920,uRam0c3fd91c);
    return;
  }
  *unaff_r5 = param_3;
  unaff_r5[1] = param_4;
  unaff_r5[2] = (int)unaff_r5;
  unaff_r5[3] = unaff_r7;
  *(char *)(unaff_r7 + 0xc) = (char)iVar6;
  *(undefined1 *)(param_4 + 0xd) = 0x10;
  uStack_10 = *(undefined4 *)(param_3 + 0x50);
  *(undefined1 *)(param_3 + 0x17) = 0x10;
  puVar2 = puRam0c3fd888;
  func_0x0c2239e8(*puRam0c3fd888,uRam0c3fd88c);
  func_0x0c2239e8(*puVar2,uRam0c3fd890);
  iVar5 = func_0x0c31aee8(uRam0c3fd894,0);
  if (iVar5 == 0) {
    return;
  }
  uVar4 = func_0x0c9814a4(0x2201,uRam0c3fd898,0);
  piVar3 = piRam0c3fd89c;
  iVar5 = *piRam0c3fd89c;
  *puRam0c3fd8a0 = uVar4;
  if (iVar5 == 0) {
    func_0x0c130d74(6,uRam0c3fd8b8,uRam0c3fd8b4,uRam0c3fd8b0);
    iVar5 = func_0x0c9e509c(uRam0c3fd8c0,uRam0c3fd8bc,0);
    *piVar3 = iVar5;
    if (iVar5 == 0) {
      func_0x0c130d74(6,uRam0c3fd8c4,uRam0c3fd8b4,uRam0c3fd8b0);
    }
  }
  func_0x0c9b2fb0(uRam0c3fd8a4);
  uVar4 = func_0x0c9814a4(0x13,uRam0c3fd8a8,0);
  *puRam0c3fd8ac = uVar4;
  return;
}

