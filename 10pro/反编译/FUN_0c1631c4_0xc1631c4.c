// FUN_0c1631c4 @ 0xc1631c4  (thumb)

uint * FUN_0c1631c4(int *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar7 = param_2 + 3U & 0xfffffffc;
  if ((uVar7 != 0) && (param_1 != (int *)0x0)) {
    uVar1 = FUN_0c1631ac();
    if ((uint)param_1[2] < uVar7) {
      if (*param_1 != 0) {
        func_0x0c4c8bb0();
      }
    }
    else {
      uVar10 = 0xffffffff;
      puVar5 = (uint *)0x0;
      puVar3 = (uint *)(param_1 + 5);
      puVar6 = (uint *)param_1[6];
      while( true ) {
        iVar8 = (int)((ulonglong)uVar10 >> 0x20);
        if (puVar6 == (uint *)0x0) break;
        if (puVar3 < puVar6) goto LAB_0c163226;
        func_0x0c4c83c0(0x11,0x2cccc4d8,puVar3 + 1);
        uVar4 = 0x1cb;
        while( true ) {
          FUN_0c124180(0x2ccd42eb,uVar4,0x2cccc99a);
LAB_0c163226:
          if ((int)(*puVar6 << 0x1f) < 0) break;
          func_0x0c4c83c0(0x11,0x2cccc4d8,puVar6);
          uVar4 = 0x1cc;
        }
        uVar9 = FUN_0c162db4(puVar6);
        iVar8 = (int)((ulonglong)uVar9 >> 0x20);
        uVar2 = (uint)uVar9;
        if (((uVar7 <= uVar2) && (uVar2 < (uint)uVar10)) &&
           (puVar5 = puVar6, uVar10 = uVar9, uVar7 == uVar2)) goto LAB_0c163260;
        puVar3 = puVar6;
        puVar6 = (uint *)puVar6[1];
      }
      puVar6 = puVar5;
      if (puVar5 != (uint *)0x0) {
LAB_0c163260:
        *(uint *)(iVar8 + 4) = puVar6[1];
        *puVar6 = *puVar6 & 0xfffffffe;
        uVar10 = FUN_0c162db4(puVar6,puVar6);
        param_1[2] = param_1[2] - (int)uVar10;
        FUN_0c162ef8(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar7,iVar8);
        if ((uint)param_1[2] < (uint)param_1[3]) {
          param_1[3] = param_1[2];
        }
        FUN_0c1631b6(param_1,uVar1);
        return puVar6 + 1;
      }
      FUN_0c1631b6(param_1,uVar1);
    }
  }
  return (uint *)0x0;
}


