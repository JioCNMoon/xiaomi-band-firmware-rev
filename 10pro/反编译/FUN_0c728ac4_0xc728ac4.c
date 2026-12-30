// FUN_0c728ac4 @ 0xc728ac4  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c728b1a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c728ac4(byte *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 in_d0;
  undefined8 uVar4;
  
  if (param_1 == (byte *)0x0) {
    uVar2 = 4;
  }
  else {
    uVar2 = FUN_0c67ddfc((float)*param_1 / 255.0);
    uVar1 = FUN_0c67ddfc(fRam201396b4 * fRam201396c4);
    uVar4 = FUN_0c6872e0(uVar2,(int)((ulonglong)in_d0 >> 0x20),uVar1);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uRam201396f4 = FUN_0c67e49c((int)uVar4,uVar3);
    uVar2 = FUN_0c67ddfc((float)param_1[1] / 255.0);
    uVar1 = FUN_0c67ddfc(fRam201396b8 * fRam201396c8);
    uVar4 = FUN_0c6872e0(uVar2,uVar3,uVar1);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uRam201396f8 = FUN_0c67e49c((int)uVar4,uVar3);
    uVar2 = FUN_0c67ddfc((float)param_1[2] / 255.0);
    uVar1 = FUN_0c67ddfc(fRam201396bc * fRam201396cc);
    uVar4 = FUN_0c6872e0(uVar2,uVar3,uVar1);
    uRam201396fc = FUN_0c67e49c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    uVar2 = 0;
  }
  return uVar2;
}


