// FUN_0cb5da10 @ 0xcb5da10  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0cb5daa0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0cb5da10(char param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 in_d0;
  undefined8 uVar5;
  
  iVar1 = iRam2014cec0;
  if (((param_1 == '\0') && (iRam2014cec0 != 0)) && (param_2 != 0)) {
    uVar2 = FUN_0ca9d35c((float)*(ushort *)(param_2 + 4) / (float)*(ushort *)(iRam2014cec0 + 0x420))
    ;
    uVar3 = FUN_0ca9d35c(fRam2014ce38 * fRam2014ce48);
    uVar5 = FUN_0caa67f8(uVar2,(int)((ulonglong)in_d0 >> 0x20),uVar3);
    uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uRam2014ce68 = FUN_0ca9d9fc((int)uVar5,uVar4);
    uVar2 = FUN_0ca9d35c((float)*(ushort *)(param_2 + 4) / (float)*(ushort *)(iVar1 + 0x420));
    uVar3 = FUN_0ca9d35c(fRam2014ce3c * fRam2014ce4c);
    uVar5 = FUN_0caa67f8(uVar2,uVar4,uVar3);
    uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uRam2014ce6c = FUN_0ca9d9fc((int)uVar5,uVar4);
    uVar2 = FUN_0ca9d35c((float)*(ushort *)(param_2 + 4) / (float)*(ushort *)(iVar1 + 0x420));
    uVar3 = FUN_0ca9d35c(fRam2014ce40 * fRam2014ce50);
    uVar5 = FUN_0caa67f8(uVar2,uVar4,uVar3);
    uRam2014ce70 = FUN_0ca9d9fc((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    return 0;
  }
  return 4;
}


