// FUN_0c0d0f48 @ 0xc0d0f48  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0d0f48(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  
  puVar1 = (undefined1 *)FUN_0c071170(0x19000);
  if (puVar1 == (undefined1 *)0x0) {
    FUN_0c06b0e8(4,0x2c6f9b42);
    return 0;
  }
  FUN_0c06b0e8(4,0x2c63a713,puVar1);
  uVar9 = clearExcept(param_2,1);
  iVar11 = (int)uVar9;
  if (iVar11 < 0) {
    FUN_0c06b0e8(4,_FUN_0c0d1148,param_2);
    http_connect(0x2c6e94b7);
LAB_0c0d0f9e:
    uVar5 = 0;
  }
  else {
    uVar9 = FUN_0c2fe1f4(iVar11,(int)((ulonglong)uVar9 >> 0x20),0,0,2);
    uVar2 = (uint)uVar9;
    uVar6 = 0;
    uVar10 = 0;
    FUN_0c2fe1f4(iVar11,(int)((ulonglong)uVar9 >> 0x20),0,0,0);
    if ((uVar2 == 0x2800) || (param_3 < uVar2)) {
      FUN_0c06b0e8(4,0x2c63a734,uVar2);
      iVar4 = -1;
LAB_0c0d0fdc:
      FUN_0c2fdba4(iVar11);
      if (iVar4 < 0) goto LAB_0c0d0f9e;
LAB_0c0d111a:
      uVar5 = 0;
    }
    else {
      iVar4 = clearExcept(param_1,0x202);
      uVar7 = uVar6;
      if (iVar4 < 0) {
        FUN_0c06b0e8(4,0x2c63a744,param_1);
        http_connect(0x2c6e94b7);
        goto LAB_0c0d0fdc;
      }
      while (uVar7 < uVar2) {
        if (uVar7 + 0x19000 < uVar2) {
          iVar8 = 0x19000;
        }
        else {
          iVar8 = uVar2 - uVar7;
        }
        iVar3 = FUN_0c2ff458(iVar11,puVar1);
        if (iVar8 != iVar3) {
          uVar5 = 0x2c63a758;
LAB_0c0d1032:
          FUN_0c06b0e8(4,uVar5,uVar7,iVar3,iVar8);
          goto LAB_0c0d0fdc;
        }
        if (uVar7 == 0) {
          *puVar1 = 0x1c;
          puVar1[1] = 0xec;
          puVar1[2] = 0x57;
          puVar1[3] = 0xbe;
          FUN_0c06b0e8(6,0x2c63a77b,0xbe,iVar3,uVar10);
        }
        iVar8 = FUN_0c2ff0fc(iVar4,puVar1,iVar3);
        if (iVar3 != iVar8) {
          uVar5 = 0x2c63a788;
          iVar8 = iVar3;
          goto LAB_0c0d1032;
        }
        uVar6 = FUN_0c064660(puVar1,iVar3,uVar6);
        uVar10 = uVar6;
        FUN_0c06b0e8(4,0x2c63a7ab,uVar7 + iVar3,iVar3,uVar6);
        uVar7 = uVar7 + iVar3;
      }
      FUN_0c2fdba4(iVar11);
      FUN_0c2fdba4(iVar4);
      FUN_0c06b0e8(6,0x2c63a7cc);
      uVar9 = clearExcept(param_1,1);
      iVar4 = (int)uVar9;
      if (iVar4 < 0) {
        FUN_0c06b0e8(4,0x2c63a7dd,param_1);
        goto LAB_0c0d0f9e;
      }
      uVar10 = 0;
      iVar11 = 0;
      FUN_0c2fe1f4(iVar4,(int)((ulonglong)uVar9 >> 0x20),0,0,0);
      for (uVar7 = 0; iVar8 = iVar11, uVar7 < uVar2; uVar7 = uVar7 + iVar3) {
        if (uVar7 + 0x19000 < uVar2) {
          iVar8 = 0x19000;
        }
        else {
          iVar8 = uVar2 - uVar7;
        }
        iVar3 = FUN_0c2ff458(iVar4,puVar1,iVar8);
        if (iVar3 < 1) {
          FUN_0c06b0e8(4,0x2c63a75d,uVar7,iVar3,iVar8);
          break;
        }
        uVar10 = FUN_0c064660(puVar1,iVar3,uVar10);
      }
      if (uVar6 != uVar10) {
        FUN_0c06b0e8(4,0x2c63a7f2,uVar6,uVar10,iVar8);
        goto LAB_0c0d111a;
      }
      FUN_0c06b0e8(6,0x2c63a80d);
      uVar5 = 1;
    }
    FUN_0c2fdba4(iVar4);
  }
  FUN_0c070790(puVar1);
  return uVar5;
}


