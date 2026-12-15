// FUN_0c840f90 @ 0xc840f90  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c840fd8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

byte * FUN_0c840f90(byte *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 in_d0;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  fVar3 = (float)(longlong)(int)(((uint)*param_1 - (uint)param_1[1]) * 300) /
          (float)(longlong)(int)(((uint)param_1[2] - (uint)param_1[1]) + 1);
  uVar4 = FUN_0ca9d35c(fVar3);
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar1 = (undefined4)uVar4;
  uVar4 = FUN_0caa67f8(uVar1,(int)((ulonglong)in_d0 >> 0x20),0);
  *(int *)(param_1 + 4) = (int)fVar3 + -0x96;
  uVar5 = FUN_0ca9d40c(uVar1,uVar2,0x5a858794,0x3ff5bcd3);
  uVar5 = FUN_0ca9d09c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x9d0a6762,0x403068d7);
  uVar6 = FUN_0ca9d40c(uVar1,uVar2,uVar1,uVar2);
  uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x1a36e2f,0xbf7205bc);
  uVar5 = FUN_0ca9d0a0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                       (int)((ulonglong)uVar6 >> 0x20));
  uVar4 = FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x53503420,0xbe91c8aa);
  FUN_0ca9d0a0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,(int)((ulonglong)uVar4 >> 0x20)
              );
  fVar3 = (float)FUN_0ca9d9fc();
  *(int *)(param_1 + 8) = 10 - (int)fVar3;
  return param_1;
}


