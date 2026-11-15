/* hZi @ 0xc097c20 */

int hZi(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined8 uVar7;
  
  *(undefined4 *)(param_4 + 0x40) = unaff_r4;
  iVar3 = func_0x0c0adb10(0x84);
  uVar2 = uRam0c097c70;
  *(undefined1 *)(iVar3 + 0x80) = 4;
  iVar4 = func_0x0c0c7854(uVar2,uVar2,uVar2,iVar3,3,0);
  if (iVar4 == 0) {
    *(int *)((param_1 >> 0x1e) + 0x118) = iVar3;
    *(undefined1 *)((param_1 >> 0x1e) + 0x120) = 0;
    return 0;
  }
  iVar3 = func_0x0c097bf8();
  uVar2 = uRam0c097cfc;
  bVar1 = *(byte *)(iVar3 + 0x120);
  if (bVar1 == 0) {
    iVar4 = *(int *)(iVar3 + 0x118);
    if (*(int *)(iVar4 + 0x2c) != 0) {
      if (*(int *)(iVar4 + 0x78) == 0) {
        func_0x0c0adb38(*(int *)(iVar4 + 0x2c));
      }
      else {
        func_0x0c0adb38();
        *(undefined4 *)(iVar4 + 0x78) = 0;
      }
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      iVar5 = func_0x0c0c77f4(iVar4);
      if (iVar5 != 0) {
        func_0x0c0a9ff4(3,uRam0c097cf4,0x71,uRam0c097cf0);
        func_0x0c09a81c(iVar5);
      }
    }
    iVar4 = func_0x0c0adb38(iVar4);
    *(undefined4 *)(iVar3 + 0x118) = 0;
    return iVar4;
  }
  uVar6 = uRam0c097d00;
  func_0x0c0a9ff4(3,uRam0c097cf4,0x4b);
  uVar7 = func_0x0c0a84d4();
  *(int *)((int)((ulonglong)uVar7 >> 0x20) + 0x50) = (int)uVar7;
  *(undefined4 *)(uVar6 + 0x40) = uVar2;
  *(undefined4 *)(bVar1 + 0x4c) = uVar2;
  uVar6 = uVar6 >> 0x1e;
  iVar3 = func_0x0c0adb10(0x84);
  uVar2 = uRam0c097d50;
  if (uVar6 < 4) {
    *(undefined1 *)(iVar3 + 0x80) = *(undefined1 *)(iRam0c097d54 + uVar6);
    iVar4 = func_0x0c0c7854(uVar2,uVar2,uVar2,iVar3,uVar6,0,0,0);
    if (iVar4 == 0) {
      return iVar3;
    }
  }
  else {
    func_0x0c097bc4(uVar6);
  }
  iVar3 = func_0x0c097bf8();
  if (*(int *)(iVar3 + 0x2c) != 0) {
    if (*(int *)(iVar3 + 0x78) == 0) {
      func_0x0c0adb38(*(int *)(iVar3 + 0x2c));
    }
    else {
      func_0x0c0adb38();
      *(undefined4 *)(iVar3 + 0x78) = 0;
    }
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    iVar4 = func_0x0c0c77f4(iVar3);
    if (iVar4 != 0) {
      func_0x0c0a9ff4(3,uRam0c097db0,0x71,uRam0c097dac,uRam0c097da8,iVar4);
      func_0x0c09a81c(iVar4);
    }
  }
  iVar3 = func_0x0c0adb38(iVar3);
  return iVar3;
}

