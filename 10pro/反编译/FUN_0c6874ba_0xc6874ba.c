// FUN_0c6874ba @ 0xc6874ba  (FUN_0c3a2658)

/* WARNING: Heritage AFTER dead removal. Example FUN_0c12b240: s1 : 0x0c687528 */
/* WARNING: Restarted to FUN_0c44e4a8 deadcode elimination for FUN_0c7a3fd0: register */

undefined8 FUN_0c6874ba(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  bool in_ZR;
  bool in_CY;
  undefined8 in_d0;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  
  if (!in_CY || in_ZR) {
    uVar1 = func_0x0c6867e8(auStack_18);
    uVar1 = uVar1 & 3;
    uVar3 = (undefined4)((ulonglong)in_d0 >> 0x20);
    if (uVar1 != 1) {
      if (uVar1 == 2) {
        uVar2 = func_0x0c6826b8(auStack_18[0],uVar3,uStack_10,1);
      }
      else {
        if (uVar1 == 0) {
          uVar2 = func_0x0c6826b8(auStack_18[0],uVar3,uStack_10,1);
          return uVar2;
        }
        uVar2 = func_0x0c6823b8(auStack_18[0],uVar3,uStack_10);
      }
      return CONCAT44((int)((ulonglong)uVar2 >> 0x20) + -0x80000000,(int)uVar2);
    }
    uVar2 = func_0x0c6823b8(auStack_18[0],uVar3,uStack_10);
  }
  else {
    uVar2 = func_0x0c67db3c(param_1,param_2,param_1,param_2);
  }
  return uVar2;
}


