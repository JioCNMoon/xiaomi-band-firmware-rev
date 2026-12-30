// FUN_0c2bc2d0 @ 0xc2bc2d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2bc2d0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (*(char *)(param_1 + 0x275) != '\0') {
    return;
  }
  iVar3 = (uint)*(ushort *)(param_1 + 0x33e) << 0x1e;
  if (-1 < iVar3) {
    return;
  }
  uVar7 = *(uint *)(param_1 + 0x31c);
  uVar6 = *(uint *)(param_1 + 0x328);
  uVar4 = *(uint *)(param_1 + 0x334);
  iVar5 = uVar7 + uVar6 + uVar4;
  if ((iVar5 < 1) || ((int)uVar7 < 0)) {
LAB_0c2bc34e:
    FUN_0c2be4d4(param_1,0x2cb4eeb0);
LAB_0c2bc356:
    if ((int)uVar6 < (int)uVar4) {
LAB_0c2bc35c:
      uVar4 = uVar4 + param_3;
    }
    else {
      uVar6 = uVar6 + param_3;
      iVar3 = uVar6 + uVar7;
    }
  }
  else {
    if (uVar7 != 0) {
      uVar9 = FUN_0c67ddd8(uVar7);
      uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40e00000);
      uVar10 = FUN_0c67ddd8(iVar5);
      uVar9 = _fusion_center_update_image
                        ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                         (int)((ulonglong)uVar10 >> 0x20));
      uVar1 = fusion_center_subscribe_all((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
      uVar9 = FUN_0c685308(uVar1);
      param_3 = -0x400000;
      iVar3 = 0x41dfffff;
      uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar8 = (undefined4)uVar9;
      iVar2 = FUN_0c67e3a4(uVar8,uVar1);
      if (iVar2 != 0) {
        param_3 = 0;
        iVar3 = -0x3e200000;
        iVar2 = FUN_0c67e3b8(uVar8,uVar1);
        if ((iVar2 != 0) && (uVar7 = FUN_0c67e40c(uVar8,uVar1), uVar7 < 0x8001)) goto LAB_0c2bc394;
      }
      goto LAB_0c2bc34e;
    }
LAB_0c2bc394:
    if ((int)uVar6 < 0) goto LAB_0c2bc34e;
    if (uVar6 != 0) {
      uVar9 = FUN_0c67ddd8(uVar6);
      uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40e00000);
      uVar10 = FUN_0c67ddd8(iVar5);
      uVar9 = _fusion_center_update_image
                        ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                         (int)((ulonglong)uVar10 >> 0x20));
      uVar1 = fusion_center_subscribe_all((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
      uVar9 = FUN_0c685308(uVar1);
      param_3 = -0x400000;
      iVar3 = 0x41dfffff;
      uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar8 = (undefined4)uVar9;
      iVar2 = FUN_0c67e3a4(uVar8,uVar1);
      if (iVar2 != 0) {
        param_3 = 0;
        iVar3 = -0x3e200000;
        iVar2 = FUN_0c67e3b8(uVar8,uVar1);
        if ((iVar2 != 0) && (uVar6 = FUN_0c67e40c(uVar8,uVar1), uVar6 < 0x8001)) goto LAB_0c2bc406;
      }
      goto LAB_0c2bc34e;
    }
LAB_0c2bc406:
    if ((int)uVar4 < 0) goto LAB_0c2bc34e;
    if (uVar4 != 0) {
      uVar9 = FUN_0c67ddd8(uVar4);
      uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40e00000);
      uVar10 = FUN_0c67ddd8(iVar5);
      uVar9 = _fusion_center_update_image
                        ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                         (int)((ulonglong)uVar10 >> 0x20));
      uVar1 = fusion_center_subscribe_all((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
      uVar9 = FUN_0c685308(uVar1);
      param_3 = -0x400000;
      iVar3 = 0x41dfffff;
      uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar8 = (undefined4)uVar9;
      iVar5 = FUN_0c67e3a4(uVar8,uVar1);
      if (iVar5 != 0) {
        param_3 = 0;
        iVar3 = -0x3e200000;
        iVar5 = FUN_0c67e3b8(uVar8,uVar1);
        if ((iVar5 != 0) && (uVar4 = FUN_0c67e40c(uVar8,uVar1), uVar4 < 0x8001)) goto LAB_0c2bc47c;
      }
      goto LAB_0c2bc34e;
    }
LAB_0c2bc47c:
    iVar3 = uVar6 + uVar7;
    param_3 = iVar3 + uVar4;
    if (0x8001 < param_3) goto LAB_0c2bc34e;
    if (param_3 == 0x8001) {
      param_3 = -1;
    }
    else {
      if (param_3 == 0x8000) goto LAB_0c2bc368;
      param_3 = 1;
    }
    if ((int)uVar7 <= (int)uVar6) goto LAB_0c2bc356;
    if ((int)uVar7 < (int)uVar4) goto LAB_0c2bc35c;
    uVar7 = uVar7 + param_3;
    iVar3 = uVar7 + uVar6;
  }
  if (iVar3 + uVar4 != 0x8000) {
    FUN_0c2be4d4(param_1,0x2cb4ee84);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0c2bc368:
  *(short *)(param_1 + 0x276) = (short)uVar7;
  *(short *)(param_1 + 0x278) = (short)uVar6;
  return;
}


