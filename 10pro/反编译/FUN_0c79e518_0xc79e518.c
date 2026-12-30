// FUN_0c79e518 @ 0xc79e518  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c79e548 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c79e518(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 in_d0;
  undefined8 uVar3;
  
  uVar2 = param_2[1] - *param_2;
  if (4 < uVar2) {
    uVar1 = FUN_0c67ddfc(*(float *)*param_2 * -4.2);
    uVar3 = FUN_0c6872e0(0x8b145769,(int)((ulonglong)in_d0 >> 0x20),uVar1);
    FUN_0c67db3c(0,0x3ff00000,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    uVar1 = FUN_0c67e49c();
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*param_2 + 4);
    return 1;
  }
  FUN_0c130d20(4,0x2cc87808,0x2cc0f070,0x2cc8784c,(int)uVar2 >> 2);
  return 0;
}


