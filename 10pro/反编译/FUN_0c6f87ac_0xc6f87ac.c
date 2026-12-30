// FUN_0c6f87ac @ 0xc6f87ac  (thumb)

undefined4 FUN_0c6f87ac(int param_1,int param_2,undefined4 *param_3,uint *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar7;
  bool bVar8;
  undefined8 uVar9;
  uint auStack_2c [2];
  undefined4 *puVar6;
  
  if (iRam20138ca5 == 0) {
    return 7;
  }
  iVar1 = FUN_0c422830();
  if (iVar1 != 0) {
    if (param_1 == 0) {
      return 1;
    }
    if (param_2 == 0) {
      return 1;
    }
    if ((iRam20138da5 != param_2) || (iVar1 = FUN_0c130c48(param_1,0x20138d65), iVar1 != 0)) {
      return 0xc;
    }
  }
  if (iRam20138ca9 != 5) {
    return 2;
  }
  if (((param_3 != (undefined4 *)0x0) && (param_5 != (int *)0x0)) && (0x11 < *param_4)) {
    uVar9 = FUN_0c42265c();
    uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
    bVar8 = uVar3 <= uRam20138eb7;
    if (uRam20138eb7 == uVar3) {
      bVar8 = uVar2 <= uRam20138eb3;
    }
    if (!bVar8) {
      return 3;
    }
    if ((int)-((iRam20138dad - uVar3) - (uint)(uRam20138da9 < uVar2)) <
        (int)(uint)(300 < uRam20138da9 - uVar2)) {
      return 5;
    }
    if (uRam20138ebb < uRam20138db1) {
      return 4;
    }
    func_0x0c4c8980(param_3,0,*param_4);
    auStack_2c[0] = 0x12;
    iVar1 = FUN_0c709a68(uRam20138eab,extraout_r1,uRam20138e97,uRam20138e9b,iRam20138ea3,0x20138ec3,
                         uRam20138f43,uRam20138e9f,uVar9,param_3,0x12,auStack_2c);
    if (iVar1 != 0) {
      FUN_0c4227b0(0x2ccd336f,iVar1);
      return 10;
    }
    FUN_0c4227b0(0x2ccd338f,0,uVar2,uVar3);
    iVar1 = iRam20138ea7;
    FUN_0c42265c();
    iVar4 = iRam20138ea3;
    FUN_0c67e7f8();
    *param_5 = iVar1 - iVar4;
    *param_4 = auStack_2c[0];
    iVar1 = FUN_0c130c48(0x20138e7f,param_3,0x14);
    if (iVar1 != 0) {
      FUN_0c70d174(0x20138ca5,uRam20138db1 + 1);
      puVar5 = param_3;
      puVar7 = (undefined4 *)0x20138e7f;
      do {
        puVar6 = puVar5 + 1;
        *puVar7 = *puVar5;
        puVar5 = puVar6;
        puVar7 = puVar7 + 1;
      } while (puVar6 != param_3 + 5);
      return 0;
    }
    return 0;
  }
  return 1;
}


