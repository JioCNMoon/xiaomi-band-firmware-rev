// FUN_0c314e00 @ 0xc314e00  (thumb)

int FUN_0c314e00(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  byte abStack_30 [20];
  
  uVar4 = (int)param_2 >> 0x1f;
  uVar6 = *(uint *)(param_1 + 0x1e0);
  uVar7 = *(uint *)(param_1 + 0x1e4);
  if (uVar7 < uVar4 || uVar4 - uVar7 < (uint)(uVar6 <= param_2)) {
    bVar8 = CARRY4(uVar6,*(uint *)(param_1 + 0x1e8));
    uVar6 = uVar6 + *(uint *)(param_1 + 0x1e8);
    uVar7 = uVar7 + *(int *)(param_1 + 0x1ec) + (uint)bVar8;
    if (uVar4 < uVar7 || uVar7 - uVar4 < (uint)(param_2 <= uVar6)) {
      uVar6 = *(uint *)(param_1 + 0x200);
      uVar7 = *(uint *)(param_1 + 0x204);
      if (uVar4 <= uVar7 && (uint)(uVar6 <= param_2) <= uVar4 - uVar7) {
        *(undefined4 *)(param_1 + 0x200) = 0;
        *(undefined4 *)(param_1 + 0x204) = 0;
        FUN_0c31432c();
        uVar6 = *(uint *)(param_1 + 0x200);
        uVar7 = *(uint *)(param_1 + 0x204);
      }
      uVar2 = (uVar7 - uVar4) - (uint)(param_2 > uVar6);
      if (uVar7 <= uVar4 && (uint)(param_2 <= uVar6) <= uVar7 - uVar4) {
        do {
          uVar9 = app_hid_send_report(param_1,abStack_30,0x10,uVar2);
          if ((uint)uVar9 < 0x10) {
            iVar5 = -5;
LAB_0c314e86:
            FUN_0c130d20(3,0x2cb5c3b0,0x2cd00e6c,0x27a,param_1,param_2);
            return iVar5;
          }
          iVar5 = FUN_0c31432c(param_1,(int)((ulonglong)uVar9 >> 0x20),abStack_30[0] - 0x10,
                               (int)(abStack_30[0] - 0x10) >> 0x1f,1);
          if (iVar5 < 0) goto LAB_0c314e86;
          uVar2 = *(uint *)(param_1 + 0x200) + 1;
          uVar6 = *(int *)(param_1 + 0x204) + (uint)(0xfffffffe < *(uint *)(param_1 + 0x200));
          *(uint *)(param_1 + 0x200) = uVar2;
          *(uint *)(param_1 + 0x204) = uVar6;
        } while (uVar6 <= uVar4 && (uint)(param_2 <= uVar2) <= uVar6 - uVar4);
      }
      *(uint *)(param_1 + 0x200) = param_2;
      *(uint *)(param_1 + 0x204) = uVar4;
      return 0;
    }
    uVar3 = 0x273;
    uVar1 = 0x2cb5c380;
  }
  else {
    uVar3 = 0x26d;
    uVar1 = 0x2cb5c34c;
  }
  FUN_0c130d20(4,uVar1,0x2cd00e6c,uVar3,uVar6,uVar7,param_2);
  return -0x22;
}


