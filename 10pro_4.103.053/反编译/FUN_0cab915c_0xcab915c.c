// FUN_0cab915c @ 0xcab915c  (thumb)

int FUN_0cab915c(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  ushort auStack_2a [3];
  
  uRam2013b090 = 0x2013b090;
  uRam2013b094 = 0x2013b090;
  uRam2013b098 = 0x2013b098;
  uRam2013b09c = 0x2013b098;
  uRam2013b0a0 = 0x2013b0a0;
  uRam2013b0a4 = 0x2013b0a0;
  uRam2013b088 = 0x2013b088;
  uRam2013b08c = 0x2013b088;
  uRam2013b0a8 = 0x2013b0a8;
  uRam2013b0ac = 0x2013b0a8;
  auStack_2a[0] = 0x3c0;
  uVar8 = FUN_0c1e7640(0x2cd07574,0x2013b0b0,auStack_2a);
  uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 == 0) {
    uVar3 = (uint)auStack_2a[0];
    iVar2 = uVar3 * -0x55555555;
    uVar6 = uVar3 / 0x60;
    if (0x5f < uVar3) {
      iVar7 = 0x2013b0b0;
      iVar5 = 0;
      do {
        puVar1 = (undefined4 *)FUN_0c914ed4(0x68,uVar4,uVar3,iVar2);
        if (puVar1 == (undefined4 *)0x0) {
          return 4;
        }
        func_0x0cbbb388(puVar1 + 2,iVar7,0x60);
        uVar4 = *(int *)(iVar7 + 8) - 0x10;
        if (uVar4 < 5) {
          uVar3 = uVar4 * 8 + 0x2013b088;
        }
        else {
          iVar2 = FUN_0caaf2b4(0x2cd0ada4);
          if (iVar2 != 0) {
            FUN_0c1e805c(0x2cd0ae74,uVar4,5);
          }
          uVar4 = 0;
          uVar3 = 0x2013b088;
        }
        iVar5 = iVar5 + 1;
        *puVar1 = *(undefined4 *)(uVar4 * 8 + 0x2013b088);
        puVar1[1] = uVar3;
        iVar2 = *(int *)(uVar4 * 8 + 0x2013b088);
        *(undefined4 **)(iVar2 + 4) = puVar1;
        iVar7 = iVar7 + 0x60;
        *(undefined4 **)(uVar4 * 8 + 0x2013b088) = puVar1;
      } while (iVar5 < (int)uVar6);
    }
  }
  else {
    func_0x0cbbb510(0x2013b0b0,0,auStack_2a[0]);
  }
  return (int)uVar8;
}


