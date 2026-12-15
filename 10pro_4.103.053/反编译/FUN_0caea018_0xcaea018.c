// FUN_0caea018 @ 0xcaea018  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0caea046 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_0caea018(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  undefined4 in_fpscr;
  byte bVar3;
  undefined8 uVar4;
  
  bVar3 = (byte)((uint)in_fpscr >> 0x18);
  iVar1 = FUN_0ca9d92c();
  if ((iVar1 == 0) && (iVar1 = FUN_0ca9d8f0(), iVar1 == 0)) {
    uVar4 = FUN_0c56160c(param_1,param_2,0);
    FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x20000000,0x404ca5dc);
    fVar2 = (float)FUN_0ca9d9fc();
    if (-1 < (char)(bVar3 & 0xf | (byte)(((uint)(fVar2 < 0.0) << 0x1f) >> 0x18) |
                    (byte)(((uint)(fVar2 == 0.0) << 0x1e) >> 0x18) |
                   (byte)(((uint)(0.0 <= fVar2) << 0x1d) >> 0x18))) {
      return fVar2;
    }
    return fVar2 + 180.0;
  }
  return 89.999;
}


