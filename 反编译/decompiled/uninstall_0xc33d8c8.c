/* uninstall @ 0xc33d8c8 */

undefined4 uninstall(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  short *unaff_r5;
  uint uVar5;
  
  func_0x0c130d74();
  uVar2 = uRam0c33d900;
  if (*(uint *)(unaff_r4 + 0xf4) <= (uint)(int)*unaff_r5) {
    iVar4 = unaff_r4 + ((int)*unaff_r5 - *(uint *)(unaff_r4 + 0xf4)) * 4;
    unaff_r5[1] = (short)((uint)((int)((ulonglong)uRam0c33d900 * (ulonglong)*(uint *)(iVar4 + 0xfc)
                                      >> 0x20) << 10) >> 0x10);
    uVar3 = uRam0c33d904;
    uVar1 = uRam0c33d8f8;
    uVar5 = *(uint *)(iVar4 + 0xfc);
    unaff_r5[2] = (short)uVar5 + (short)(uint)((ulonglong)uVar2 * (ulonglong)uVar5 >> 0x26) * -1000;
    func_0x0c130d74(6,uVar3,uVar1);
  }
  return 0;
}

