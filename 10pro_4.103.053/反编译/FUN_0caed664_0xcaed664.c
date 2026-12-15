// FUN_0caed664 @ 0xcaed664  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0caed6c0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0caed664(int param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 in_d0;
  undefined8 uVar3;
  undefined4 in_s3;
  undefined4 auStack_30 [2];
  undefined1 auStack_28 [8];
  undefined4 auStack_20 [2];
  undefined4 auStack_18 [2];
  
  if (param_1 == 0) {
    uVar2 = 0x98;
  }
  else {
    if (param_2 != (undefined8 *)0x0) {
      iVar1 = FUN_0caed440(param_1,auStack_30,auStack_28);
      if (iVar1 == 0) {
        iVar1 = FUN_0caed4a0(param_1,auStack_20,auStack_18);
        if (iVar1 == 0) {
          uVar3 = FUN_0caed508(auStack_30[0],(int)((ulonglong)in_d0 >> 0x20),auStack_20[0],in_s3,
                               auStack_18[0]);
          *param_2 = uVar3;
          return 0;
        }
        uVar2 = 0x9d;
      }
      else {
        uVar2 = 0x9b;
      }
      FUN_0caed17c(2,iVar1,uVar2);
      return iVar1;
    }
    uVar2 = 0x99;
  }
  FUN_0caed17c(2,0xffffffff,uVar2);
  return -1;
}


