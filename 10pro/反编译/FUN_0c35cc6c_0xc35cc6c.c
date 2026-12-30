// FUN_0c35cc6c @ 0xc35cc6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c35cc6c(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  bool bVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  uint uStack_48;
  byte bStack_3d;
  byte bStack_3c;
  byte bStack_3b;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c124180(0x2cb704c0,0xbdf,0);
LAB_0c35ce8e:
    FUN_0c130d20(3,0x2cb705ec);
  }
  else {
    if ((param_4 == 0) ||
       (FUN_0c130d20(6,0x2cb705c8,*param_1,param_3), iVar4 = iRam20109174, param_3 != 0xa5f)) {
      return 0xffffffe7;
    }
    if (iRam20109174 == 0) {
      return 0;
    }
    iVar12 = *(int *)(iRam20109174 + 0x5c);
    uStack_2c = uRam2cb7073c;
    uStack_30 = uRam2cb70738;
    uStack_34 = uRam2cb70734;
    uStack_38 = uRam2cb70730;
    if (*(char *)(iVar12 + 0x74) == '\0') {
      fVar5 = 0.0;
      uVar9 = 0;
      uVar8 = 0;
    }
    else {
      iVar2 = (**(code **)(*(int *)(iVar12 + 4) + 0xc))(iRam20109174,100,2,&bStack_3c);
      if (iVar2 < 0) goto LAB_0c35ce8e;
      uStack_48 = (uint)bStack_3b | (bStack_3c & 1) << 8;
      uVar9 = uStack_48;
      FUN_0c130d20(3,0x2cb70608,0x2cd111e8,0xb9a,uStack_48);
      if (uStack_48 == 0) {
        FUN_0c130d20(3,0x2cb70624,0x2cd111e8,0xb9e,uVar9);
        return 0;
      }
      if (uStack_48 < 0x80) {
        FUN_0c360af0(iVar12,uStack_48);
      }
      else {
        FUN_0c360af0(iVar12,0x80);
        uStack_48 = 0x80;
      }
      uVar8 = 0;
      iVar2 = 0;
      puVar11 = (uint *)(iVar12 + 0x74);
      uVar9 = 0;
      do {
        puVar11 = puVar11 + 1;
        uVar6 = (*puVar11 << 0x10) >> 0x1c;
        uVar7 = (uint)*(byte *)((int)&uStack_38 + uVar6);
        FUN_0c130d20(3,0x2cb70648,uVar9,*puVar11,uVar6,uVar7);
        uVar6 = (*puVar11 & 0xfff) << *(sbyte *)((int)&uStack_38 + ((*puVar11 << 0x10) >> 0x1c));
        bVar13 = CARRY4(uVar6,uVar8);
        uVar8 = uVar6 + uVar8;
        *puVar11 = uVar6;
        uVar10 = uVar9 + 1;
        iVar2 = iVar2 + (uint)bVar13;
        FUN_0c130d20(3,_FUN_0c35cee8,0x2cd111e8,uVar9,uVar6);
        uVar9 = uVar10;
      } while (uVar10 != uStack_48);
      iVar3 = (**(code **)(*(int *)(*(int *)(iVar4 + 0x5c) + 4) + 8))(iVar4,0x68,&bStack_3d);
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2cb706a0,0x2cd111e8,0xbc1,uVar6,uVar7);
        return 0;
      }
      bStack_3d = bStack_3d | 1;
      iVar4 = (**(code **)(*(int *)(*(int *)(iVar4 + 0x5c) + 4) + 0x18))(iVar4,0x68,bStack_3d,1);
      if (iVar4 < 0) {
        FUN_0c130d20(3,0x2cb706c0,0x2cd111e8,0xbcc,uVar6,uVar7);
        return 0;
      }
      uVar14 = FUN_0c67e7f8(uVar8,iVar2,uStack_48,0);
      lVar1 = (uVar14 & 0xffffffff) * 100000;
      uVar6 = (uint)lVar1;
      uVar8 = (int)(uVar14 >> 0x20) * 100000 + (int)((ulonglong)lVar1 >> 0x20);
      uVar9 = (uVar6 & 0x3fffffff) + (uVar6 >> 0x1e | uVar8 * 4 & 0x3fffffff) + (uVar8 >> 0x1c);
      uVar9 = uVar9 + (uint)((ulonglong)_oxygen_recv_data * (ulonglong)uVar9 >> 0x26) * -99;
      uVar7 = uVar6 - uVar9;
      lVar1 = (ulonglong)uVar7 * 0xbf5a814b;
      uVar9 = (uVar8 - (uVar6 < uVar9)) * -0x40a57eb5 + uVar7 * -0x50295fae +
              (int)((ulonglong)lVar1 >> 0x20);
      uVar8 = (uint)lVar1 >> 2 | uVar9 * 0x40000000;
      uVar9 = uVar9 >> 2;
      fVar5 = (float)FUN_0c67e6cc(uVar8,uVar9);
    }
    fVar5 = (fVar5 * *(float *)(iVar12 + 0x40)) / 1000.0;
    *(float *)(param_4 + 4) = fVar5;
    uVar15 = FUN_0c67ddfc(fVar5);
    FUN_0c130d20(3,0x2cb706e0,uVar8,uVar9,0,0,uVar15);
  }
  return 0;
}


