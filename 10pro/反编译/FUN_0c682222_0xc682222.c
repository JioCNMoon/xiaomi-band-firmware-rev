// FUN_0c682222 @ 0xc682222  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c68228a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c682222(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  bool in_ZR;
  bool in_CY;
  undefined8 in_d0;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  
  if (in_CY && !in_ZR) {
    uVar2 = FUN_0c67db3c(param_1,param_2,param_1,param_2);
    return uVar2;
  }
  uVar1 = FUN_0c6867e8(auStack_18);
  uVar1 = uVar1 & 3;
  uVar3 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (uVar1 == 1) {
    uVar2 = FUN_0c6826b8(auStack_18[0],uVar3,uStack_10);
  }
  else {
    if (uVar1 != 2) {
      if (uVar1 == 0) {
        uVar2 = FUN_0c6823b8(auStack_18[0],uVar3,uStack_10);
        return uVar2;
      }
      uVar2 = FUN_0c6826b8(auStack_18[0],uVar3,uStack_10,1);
      return uVar2;
    }
    uVar2 = FUN_0c6823b8(auStack_18[0],uVar3,uStack_10);
  }
  return CONCAT44((int)((ulonglong)uVar2 >> 0x20) + -0x80000000,(int)uVar2);
}


