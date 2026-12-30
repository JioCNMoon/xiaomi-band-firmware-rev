// FUN_0c728c00 @ 0xc728c00  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c728c90 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c728c00(char param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 in_d0;
  undefined8 uVar5;
  
  iVar1 = iRam2013975c;
  if (((param_1 == '\0') && (iRam2013975c != 0)) && (param_2 != 0)) {
    uVar2 = FUN_0c67ddfc((float)*(ushort *)(param_2 + 4) / (float)*(ushort *)(iRam2013975c + 0x420))
    ;
    uVar3 = FUN_0c67ddfc(fRam201396d4 * fRam201396e4);
    uVar5 = FUN_0c6872e0(uVar2,(int)((ulonglong)in_d0 >> 0x20),uVar3);
    uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uRam20139704 = FUN_0c67e49c((int)uVar5,uVar4);
    uVar2 = FUN_0c67ddfc((float)*(ushort *)(param_2 + 4) / (float)*(ushort *)(iVar1 + 0x420));
    uVar3 = FUN_0c67ddfc(fRam201396d8 * fRam201396e8);
    uVar5 = FUN_0c6872e0(uVar2,uVar4,uVar3);
    uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uRam20139708 = FUN_0c67e49c((int)uVar5,uVar4);
    uVar2 = FUN_0c67ddfc((float)*(ushort *)(param_2 + 4) / (float)*(ushort *)(iVar1 + 0x420));
    uVar3 = FUN_0c67ddfc(fRam201396dc * fRam201396ec);
    uVar5 = FUN_0c6872e0(uVar2,uVar4,uVar3);
    uRam2013970c = FUN_0c67e49c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    return 0;
  }
  return 4;
}


