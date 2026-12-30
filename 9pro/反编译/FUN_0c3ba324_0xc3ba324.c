// FUN_0c3ba324 @ 0xc3ba324  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c3ba324(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  undefined4 *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int *piVar7;
  undefined4 unaff_r10;
  undefined8 uVar8;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c74af86,0x2c6eea2e,0x2c74c42d);
  }
  else {
    FUN_0c3b329c();
    *(undefined4 *)(unaff_r6 + 0x6c) = unaff_r10;
    bVar1 = *(byte *)(unaff_r4 + 1);
    piVar7 = *(int **)(unaff_r6 + 0x68);
    *unaff_r7 = (short)(ushort)bVar1 * 0x34;
    iVar2 = FUN_0c071170((short)(ushort)bVar1 * 0x34);
    iVar3 = *unaff_r7;
    *piVar7 = iVar2;
    if (iVar2 != 0) {
      func_0x0c4349f0(iVar2,*unaff_r4,iVar3);
      if (*(char *)((int)unaff_r4 + 5) == '\0') {
        for (cVar6 = '\0'; ((char)piVar7[1] != cVar6 && (*(char *)((int)unaff_r7 + 0xf) != cVar6));
            cVar6 = cVar6 + '\x01') {
        }
      }
      else {
        pad_gap();
      }
      uVar4 = unaff_r7[4];
      iVar2 = unaff_r7[5];
      uVar5 = (uint)((ulonglong)uVar4 * 1000);
      iVar3 = unaff_r7[1];
      *(uint *)(unaff_r6 + 0x78) = unaff_r5 + uVar5;
      *(uint *)(unaff_r6 + 0x7c) =
           iVar2 * 1000 + (int)((ulonglong)uVar4 * 1000 >> 0x20) +
           iVar3 + (uint)CARRY4(unaff_r5,uVar5);
      uVar8 = timeHourHigh();
      FUN_0c06b0e8(6,_angleStart,0x2c6eea2e,0x2c74c42d);
      return uVar8;
    }
    FUN_0c06b0e8(3,0x2c74af86,0x2c6eea2e,0x2c74c42d);
    repeat_delay();
  }
  return 2;
}


