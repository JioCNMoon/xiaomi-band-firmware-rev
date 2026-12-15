// FUN_0c9dab32 @ 0xc9dab32  (thumb)

uint FUN_0c9dab32(int param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar12;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uStack_2c = param_2;
  uStack_28 = param_3;
  if (in_CY && !in_ZR) {
    func_0x0cbbadf0(0,0x2ce17de6,param_2);
    FUN_0ca3dfe4(0x2ce240fd,0x373,0x2ce17dfd);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_1 == 0) {
    uVar6 = 0xff;
  }
  else {
    uVar6 = param_1 - 1;
    if (uVar6 < 3) {
      if (param_1 == 2) {
        uVar6 = 1;
      }
      uVar5 = (undefined1)uVar6;
      if (param_1 != 2) {
        uVar5 = 0;
      }
      uStack_2c._3_1_ = (undefined1)(param_2 >> 0x18);
      uStack_2c._0_3_ = CONCAT12(uVar5,(short)param_2);
    }
    else {
      iVar4 = FUN_0c9da43c(param_1,(int)&uStack_2c + 2,(int)&uStack_2c + 3,uVar6,param_1);
      if (iVar4 != 0) {
        func_0x0cbbadf0(0,0x2ce17e5a,param_1);
        FUN_0ca3dfe4(0x2ce240fd,0x38d,0x2ce13c7d);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
    uVar6 = uStack_2c >> 0x10;
    uVar8 = uVar6 & 0xff;
    uVar11 = (uint)*(byte *)(uVar8 + 0x2ce24156);
    bVar1 = *(byte *)(uVar8 + 0x2ce24154);
    uVar2 = func_0x0cbbb2f8();
    uVar9 = bVar1 + uVar11;
    iVar4 = uVar8 * 8 + 0x20127444;
    uVar7 = uVar11;
    while( true ) {
      uStack_2c = CONCAT13((char)uVar7,(undefined3)uStack_2c);
      if ((uVar9 <= uVar7) ||
         (((uVar3 = uVar7, param_2 != 0 &&
           (uVar3 = (uVar11 - uVar7) + -1 + (uint)bVar1 & 0xff, param_2 == 2)) &&
          (uVar3 + 2 < uVar9)))) break;
      puVar10 = (undefined1 *)(iVar4 + uVar3);
      if (*(char *)(iVar4 + uVar3) == '\0') {
        uVar12 = FUN_0c9da4b0(uVar8);
        uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 == 0) {
          *puVar10 = 1;
          iVar4 = *(int *)(uVar8 * 4 + 0x2ce24174);
          uVar6 = uVar3 & 0xf | (uVar6 & 0xf) << 4;
          *(uint *)(iVar4 + 0x30) = (1 << (uVar3 & 0xff) & 0xffU) << 0xc | *(uint *)(iVar4 + 0x30);
          goto LAB_0c9dac0c;
        }
      }
      uVar7 = uVar7 + 1 & 0xff;
    }
    uVar6 = 0xff;
LAB_0c9dac0c:
    func_0x0cbbae18(uVar2);
  }
  return uVar6;
}


