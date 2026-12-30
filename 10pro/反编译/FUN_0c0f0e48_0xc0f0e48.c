// FUN_0c0f0e48 @ 0xc0f0e48  (thumb)

int FUN_0c0f0e48(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  uint auStack_2c [2];
  
  iVar7 = *(int *)(param_1 + 0x14);
  iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  uVar8 = lv_cache_entry_dec_ref(iVar6 + 0x8064);
  iVar1 = (int)uVar8;
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar4 = *(uint *)(iVar7 + 0x11c);
  if (uVar4 < param_4 || param_4 - uVar4 < (uint)(*(uint *)(iVar7 + 0x118) <= param_3)) {
    if (param_4 < uVar4 || uVar4 - param_4 < (uint)(param_3 <= *(uint *)(iVar7 + 0x118))) {
      iVar7 = 0;
    }
    else {
      iVar2 = iVar7 + 0x108;
      iVar1 = FUN_0c0f6248(iVar2);
      if ((iVar1 != 0) && (iVar1 = FUN_0c0f073c(), iVar1 < 0)) goto LAB_0c0f0e8e;
      uVar4 = param_3 - *(uint *)(iVar7 + 0x118);
      iVar5 = (param_4 - *(int *)(iVar7 + 0x11c)) - (uint)(param_3 < *(uint *)(iVar7 + 0x118));
      iVar7 = screen_init(*(undefined2 *)(iVar6 + 0xc));
      if (iVar7 == 0) goto LAB_0c0f0eca;
      for (; (int)(uint)(uVar4 == 0) <= iVar5; uVar4 = uVar4 - auStack_2c[0]) {
        uVar3 = (uint)*(ushort *)(iVar6 + 0xc);
        if (iVar5 < (int)(uint)(uVar4 < *(ushort *)(iVar6 + 0xc))) {
          uVar3 = uVar4;
        }
        iVar1 = FUN_0c0f5ce0(iVar2,iVar7,uVar3,auStack_2c);
        if ((iVar1 != 0) && (iVar1 = FUN_0c0f073c(), iVar1 < 0)) goto LAB_0c0f0e88;
        iVar5 = iVar5 - (uint)(uVar4 < auStack_2c[0]);
      }
      iVar1 = devicetype(iVar2);
      if (iVar1 != 0) {
        iVar1 = FUN_0c0f073c();
      }
    }
  }
  else {
    iVar1 = FUN_0c0f6248(iVar7 + 0x108,(int)((ulonglong)uVar8 >> 0x20),param_3,param_4);
    if ((iVar1 != 0) && (iVar1 = FUN_0c0f073c(), iVar1 < 0)) goto LAB_0c0f0e8e;
    iVar1 = devicetype(iVar7 + 0x108);
    if (iVar1 == 0) {
LAB_0c0f0eca:
      iVar1 = 0;
      iVar7 = iVar1;
    }
    else {
      iVar1 = FUN_0c0f073c();
      iVar7 = 0;
    }
  }
LAB_0c0f0e88:
  aod_alarm_cb(iVar7);
LAB_0c0f0e8e:
  FUN_0c12697c(iVar6 + 0x8064);
  return iVar1;
}


