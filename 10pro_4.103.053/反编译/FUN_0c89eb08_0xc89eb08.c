// FUN_0c89eb08 @ 0xc89eb08  (thumb)

void FUN_0c89eb08(int param_1)

{
  uint uVar1;
  ushort uVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  uint *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r10;
  
  iVar4 = func_0x0c5968c0((int)(short)((short)((uint)((unaff_r8 - *(int *)(unaff_r7 + 4)) * 0x5a) /
                                              unaff_r10) + 0x5a));
  uVar3 = (longlong)(param_1 + -0x10000) * (longlong)(0x7fff - iVar4);
  uVar5 = (uint)(uVar3 >> 0x20);
  uVar1 = (int)uVar5 >> 0x1f;
  func_0x0c596208(((uint)uVar3 -
                  (((int)(uVar3 & 0xfffffff3fffffff) +
                    ((uint)uVar3 >> 0x1e | (int)((uVar3 & 0xfffffff3fffffff) >> 0x20) << 2) +
                    (uVar5 >> 0x1c) + (uVar1 & 0xffed)) % 0x7fff + (uVar1 & 0xffff8002))) *
                  -0x40008001 + 0x10000,unaff_r7 + 0xc,0x800);
  uVar2 = *(ushort *)(unaff_r7 + 0xc);
  unaff_r5[2] = 0;
  *unaff_r5 = (uint)uVar2;
  *(undefined1 *)(unaff_r5 + 1) = 0xff;
  unaff_r5[3] = 0;
  return;
}


