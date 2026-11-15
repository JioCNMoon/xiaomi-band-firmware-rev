/* tomatotimer_get_timestamp @ 0xc51dee4 */

undefined8 tomatotimer_get_timestamp(void)

{
  uint uVar1;
  undefined4 in_r3;
  int unaff_r7;
  undefined8 uVar2;
  
  *(undefined4 *)(unaff_r7 + 0x10) = in_r3;
  *(undefined4 *)(unaff_r7 + 0x14) = in_r3;
  uVar2 = func_0x0c9803c4();
  uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
  if (uVar1 == 0 && (5 < (uint)uVar2) <= uVar1) {
    func_0x0c130d74(3,uRam0c51df34,uRam0c51df30,uRam0c51df24);
  }
  func_0x0c130d74(6,uRam0c51df2c,uRam0c51df28,uRam0c51df24);
  return uVar2;
}

