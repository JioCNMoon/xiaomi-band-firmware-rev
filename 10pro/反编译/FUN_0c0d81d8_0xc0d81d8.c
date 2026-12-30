// FUN_0c0d81d8 @ 0xc0d81d8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0d8206 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_0c0d81d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  undefined4 in_fpscr;
  byte bVar3;
  undefined8 uVar4;
  
  bVar3 = (byte)((uint)in_fpscr >> 0x18);
  iVar1 = FUN_0c67e3cc();
  if ((iVar1 == 0) && (iVar1 = FUN_0c67e390(), iVar1 == 0)) {
    uVar4 = romfs_stat(param_1,param_2,0);
    _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x20000000,0x404ca5dc);
    fVar2 = (float)FUN_0c67e49c();
    if (-1 < (char)(bVar3 & 0xf | (byte)(((uint)(fVar2 < 0.0) << 0x1f) >> 0x18) |
                    (byte)(((uint)(fVar2 == 0.0) << 0x1e) >> 0x18) |
                   (byte)(((uint)(0.0 <= fVar2) << 0x1d) >> 0x18))) {
      return fVar2;
    }
    return fVar2 + 180.0;
  }
  return 89.999;
}


