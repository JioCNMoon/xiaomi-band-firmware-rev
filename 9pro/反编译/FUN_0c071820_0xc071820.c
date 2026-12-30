// FUN_0c071820 @ 0xc071820  (thumb)

uint FUN_0c071820(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  sbyte sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  int iStack_2c;
  
  sVar1 = *(sbyte *)(param_1 + 0x23);
  FUN_0c070524();
  uVar5 = 0;
  iStack_2c = ((int)param_3 >> 0x1f) - param_4;
  uVar6 = uVar5;
  do {
    uVar7 = param_3 + uVar5;
    iVar2 = param_4 + (uint)CARRY4(param_5,param_3);
    iVar3 = iStack_2c + param_4 + (uint)CARRY4(param_3,uVar5);
    bVar9 = uVar7 < param_5 + param_3;
    if ((int)((iVar3 - iVar2) - (uint)bVar9) < 0 ==
        (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)bVar9))) {
      bVar9 = false;
LAB_0c0718f2:
      FUN_0c070a40(param_1);
      if (bVar9) {
        uVar5 = 0xffffffb6;
      }
      else if (uVar6 != 0) {
        uVar5 = 0xffffff8b;
      }
      return uVar5;
    }
    uVar4 = (uint)*(byte *)(param_1 + 0x23);
    iVar8 = (int)(uVar7 << uVar4) >> (uint)*(byte *)(param_1 + 0x22);
    iVar2 = 1 << (*(byte *)(param_1 + 0x22) - uVar4 & 0xff);
    iVar3 = uVar7 - iVar2 * ((int)uVar7 / iVar2);
    iVar2 = hal_i2c_sm_proc(1,iVar8,iVar3,0,(uVar5 << uVar4) + param_6,1 << sVar1);
    if (iVar2 != 0) {
      if (iVar2 != 0x11) {
        FUN_0c06b0e8(3,0x2c5e5ee8,0x2c5e6ef1,0x2c5e6f7a,0x13f,iVar2);
        FUN_0c06b0e8(3,0x2c5e5f01,0x2c5e6ef1,iVar8,iVar3,1);
        bVar9 = true;
        goto LAB_0c0718f2;
      }
      uVar6 = uVar6 + 1;
      FUN_0c06b0e8(3,0x2c5e5ead,0x2c5e6ef1,iVar8,iVar3,uVar6);
    }
    bVar9 = 0xfffffffe < uVar5;
    uVar5 = uVar5 + 1;
    iStack_2c = iStack_2c + (uint)bVar9;
  } while( true );
}


