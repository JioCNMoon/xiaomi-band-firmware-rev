// FUN_0c71e188 @ 0xc71e188  (thumb)

int FUN_0c71e188(void)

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
  
  uRam201390f8 = 0x201390f8;
  uRam201390fc = 0x201390f8;
  uRam20139100 = 0x20139100;
  uRam20139104 = 0x20139100;
  uRam20139108 = 0x20139108;
  uRam2013910c = 0x20139108;
  uRam201390f0 = 0x201390f0;
  uRam201390f4 = 0x201390f0;
  uRam20139110 = 0x20139110;
  uRam20139114 = 0x20139110;
  auStack_2a[0] = 0x3c0;
  uVar8 = FUN_0c641f2c(0x2cc22270,0x20139118,auStack_2a);
  uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 == 0) {
    uVar3 = (uint)auStack_2a[0];
    iVar2 = uVar3 * -0x55555555;
    uVar6 = uVar3 / 0x60;
    if (0x5f < uVar3) {
      iVar7 = 0x20139118;
      iVar5 = 0;
      do {
        puVar1 = (undefined4 *)hidd_receive_report_cb(0x68,uVar4,uVar3,iVar2);
        if (puVar1 == (undefined4 *)0x0) {
          return 4;
        }
        func_0x0c4c8db0(puVar1 + 2,iVar7,0x60);
        uVar4 = *(int *)(iVar7 + 8) - 0x10;
        if (uVar4 < 5) {
          uVar3 = uVar4 * 8 + 0x201390f0;
        }
        else {
          iVar2 = FUN_0c714708(0x2cc25a20);
          if (iVar2 != 0) {
            FUN_0c6427d0(0x2cc25af0,uVar4,5);
          }
          uVar4 = 0;
          uVar3 = 0x201390f0;
        }
        iVar5 = iVar5 + 1;
        *puVar1 = *(undefined4 *)(uVar4 * 8 + 0x201390f0);
        puVar1[1] = uVar3;
        iVar2 = *(int *)(uVar4 * 8 + 0x201390f0);
        *(undefined4 **)(iVar2 + 4) = puVar1;
        iVar7 = iVar7 + 0x60;
        *(undefined4 **)(uVar4 * 8 + 0x201390f0) = puVar1;
      } while (iVar5 < (int)uVar6);
    }
  }
  else {
    func_0x0c4c8980(0x20139118,0,auStack_2a[0]);
  }
  return (int)uVar8;
}


