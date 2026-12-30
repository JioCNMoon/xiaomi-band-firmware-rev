// FUN_0c687562 @ 0xc687562  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c687592 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c687562(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  bool in_ZR;
  bool in_CY;
  undefined8 in_d0;
  undefined8 uVar2;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  
  if (in_CY && !in_ZR) {
    uVar2 = FUN_0c67db3c(param_1,param_2,param_1,param_2);
    return uVar2;
  }
  uVar1 = FUN_0c6867e8(auStack_18);
  uVar2 = FUN_0c682a08(auStack_18[0],(int)((ulonglong)in_d0 >> 0x20),uStack_10,(uVar1 & 1) * -2 + 1)
  ;
  return uVar2;
}


