// FUN_0c38eb38 @ 0xc38eb38  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c38eb6a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c38eb38(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined8 in_d0;
  undefined8 uVar2;
  
  if ((uint)(param_2[1] - *param_2) < 5) {
    return 0;
  }
  uVar1 = FUN_0ca9d35c(*(float *)*param_2 * -4.2);
  uVar2 = FUN_0caa67f8(0x8b145769,(int)((ulonglong)in_d0 >> 0x20),uVar1);
  FUN_0ca9d09c(0,0x3ff00000,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  uVar1 = FUN_0ca9d9fc();
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*param_2 + 4);
  return 1;
}


