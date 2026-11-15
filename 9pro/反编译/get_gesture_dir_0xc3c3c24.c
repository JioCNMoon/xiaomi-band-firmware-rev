// get_gesture_dir @ 0xc3c3c24  (thumb)

void get_gesture_dir(int param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *unaff_r4;
  int iVar9;
  short sStack_30;
  short sStack_2e;
  short sStack_2c;
  short sStack_2a;
  undefined4 *puStack_24;
  
  puStack_24 = unaff_r4 + 4;
  if (*(ushort *)(param_1 + 0x82) <= param_2) {
    return;
  }
  iVar6 = func_0x0c1bb002(param_1,param_2,*unaff_r4);
  uVar1 = *(ushort *)(param_1 + 0x84);
  sVar2 = func_0x0c1c076c(param_1);
  iVar6 = (int)(iVar6 * (uint)uVar1 * 0x100) >> 0x10;
  if ((int)((uint)*(byte *)(param_1 + 0x88) << 0x1c) < 0) {
    uVar8 = *(byte *)(param_1 + 0x88) & 7;
    if (uVar8 == 1) {
      sVar3 = func_0x0c1ba6ac(param_1,0);
      sVar4 = func_0x0c1ba2b8(param_1,0);
      sVar3 = (*(short *)(param_1 + 0x14) - sVar2) + sVar4 + sVar3;
      sVar2 = func_0x0c1ba780(param_1,0x50000);
      sVar4 = func_0x0c1ba64c(param_1,0x20000);
      func_0x0c1ba580(&sStack_30,param_1 + 0x14);
      sVar2 = sVar2 + sVar4;
      sStack_2e = sStack_2e - sVar2;
      iVar7 = *(ushort *)(param_1 + 0x82) - 1;
      sStack_2a = sStack_2a + sVar2;
      if ((int)param_2 < iVar7) {
        sStack_30 = (short)((int)(iVar6 * param_2) / iVar7) + (sVar3 - sVar2);
        sStack_2c = (short)((int)(iVar6 * param_2 + iVar6) / iVar7) + sVar2 + sVar3;
        func_0x0c1bb34e(param_1,&sStack_30);
      }
      if (param_2 == 0) goto LAB_0c3c3c5a;
      iVar9 = iVar6 * (param_2 - 1);
      iVar7 = *(ushort *)(param_1 + 0x82) - 1;
      sStack_30 = (short)(iVar9 / iVar7) + (sVar3 - sVar2);
      sStack_2c = sVar3 + sVar2 + (short)((iVar9 + iVar6) / iVar7);
    }
    else {
      if (uVar8 != 2) {
        func_0x0c1bb38a(param_1);
        goto LAB_0c3c3c5a;
      }
      iVar7 = func_0x0c1c96b0(param_1,0);
      iVar7 = (uint)*(ushort *)(param_1 + 0x84) * iVar7;
      uVar1 = *(ushort *)(param_1 + 0x82);
      sVar3 = *(short *)(param_1 + 0x14);
      sVar5 = func_0x0c1ba2b8(param_1,0);
      sVar4 = (short)((iVar6 + (iVar7 >> 8)) / (int)(uint)uVar1);
      sVar2 = (short)param_2 * sVar4 + ((sVar5 + sVar3) - sVar2);
      func_0x0c1ba580(&sStack_30,param_1 + 0x14);
      sStack_30 = sVar2 - (short)((uint)iVar7 >> 8);
      sStack_2c = sVar4 + sVar2;
    }
    func_0x0c1bb34e(param_1,&sStack_30);
  }
LAB_0c3c3c5a:
  FUN_0c3be500(param_1);
  return;
}


