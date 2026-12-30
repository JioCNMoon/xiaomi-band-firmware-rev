// FUN_0c355bb8 @ 0xc355bb8  (thumb)

undefined4 FUN_0c355bb8(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int *piVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r6;
  int iVar8;
  float fVar9;
  undefined1 uStack_39;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  
  if ((param_1 == 0) || (iVar8 = *(int *)(param_1 + 0x24), iVar8 == 0)) {
    FUN_0c124180(0x2cb6f0e8,0x5a8,0);
  }
  else {
    uVar5 = (uint)*(byte *)(param_1 + 0x35);
    unaff_r6 = iVar8 + 0x1000;
    iVar4 = param_3;
    FUN_0c130d20(6,0x2cb6e14c,*(undefined1 *)(iVar8 + 0x1086),*(undefined1 *)(param_1 + 0x34),uVar5,
                 param_3);
    if (*(char *)(iVar8 + 0x1088) == '\0') {
      if (*(char *)(iVar8 + 0x1086) == '\0') {
        if (param_3 == 0) {
          return 0;
        }
        fVar9 = 1e+06 / (float)*(uint *)(param_1 + 0x28);
        *(uint *)(iVar8 + (*(byte *)(param_1 + 0x34) + 0x41a) * 4) = *(uint *)(param_1 + 0x28);
        uVar7 = (uint)(0.0 < fVar9) * (int)fVar9 & 0xffff;
        FUN_0c355190();
        *(undefined4 *)(iVar8 + 0x1064) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(iVar8 + 0x1060) = *(undefined4 *)(param_1 + 0x2c);
        switch(*(undefined1 *)(param_1 + 0x34)) {
        case 0:
          uVar2 = 4;
          *(undefined1 *)(iVar8 + 0x1087) = 4;
          break;
        case 1:
        case 2:
          uVar2 = 1;
          *(undefined1 *)(iVar8 + 0x1087) = 1;
          break;
        case 3:
          uVar2 = 2;
          *(undefined1 *)(iVar8 + 0x1087) = 2;
          break;
        default:
          uVar2 = (ushort)*(byte *)(iVar8 + 0x1087);
        }
        uVar3 = *(uint *)(param_1 + 0x28);
        *(ushort *)(iVar8 + 0x1080) = (short)(*(uint *)(param_1 + 0x2c) / uVar3) * uVar2;
        if (*(int *)(param_1 + 0x2c) == 0) {
          *(char *)(iVar8 + 0x1086) = *(char *)(iVar8 + 0x1086) + '\x01';
          uRam20108fe1 = 1;
          uRam20108fe0 = 0;
          FUN_0c130d20(6,0x2cb6f540,uVar3,0x20108fe0,uVar5,iVar4);
          local_device_id(uVar7);
          get_cur_language(iVar8,*(undefined1 *)(param_1 + 0x34),1);
          *(undefined1 *)(param_1 + 0x38) = 1;
          *(undefined1 *)(param_1 + 0x35) = 1;
          FUN_0c14a59c(0,iVar8 + 0x130,&UNK_0c41634d,iVar8,*(uint *)(iVar8 + 0x1064) / 100,0);
        }
        else {
          piVar1 = *(int **)(*(int *)(iVar8 + 0x158) + 0x18);
          (**(code **)(*piVar1 + 4))(piVar1,*(undefined1 *)(*(int *)(iVar8 + 0x158) + 4),2,10);
          uRam20108fe0 = 0;
          iVar6 = *(byte *)(iVar8 + 0x1086) + 1;
          *(char *)(iVar8 + 0x1086) = (char)iVar6;
          uRam20108fe1 = 1;
          FUN_0c130d20(6,0x2cb6f540,0x20108fe1,iVar6,uVar5,iVar4);
          local_device_id(uVar7);
          get_cur_language(iVar8,*(undefined1 *)(param_1 + 0x34),1);
          *(undefined1 *)(param_1 + 0x38) = 1;
          *(undefined1 *)(param_1 + 0x35) = 1;
        }
        if (*(int *)(param_1 + 0x2c) != 0) {
          FUN_0c142194(&uStack_38);
          iVar4 = uStack_34 +
                  ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                   (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                  (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
          uVar5 = iStack_30 / 1000;
          iVar6 = uStack_38 * 1000000 + uVar5;
          iVar4 = uStack_34 +
                  (((iVar4 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar4) -
                  (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                  (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                  ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar5);
          *(int *)(iVar8 + 0xfc) = iVar4;
          *(int *)(iVar8 + 0x100) = iVar6;
          *(int *)(iVar8 + 0xf8) = iVar6;
          *(int *)(iVar8 + 0x104) = iVar4;
          FUN_0c130d20(6,0x2cb6f550,*(undefined2 *)(iVar8 + 0x1080));
          findphone(iVar8);
        }
        FUN_0c130d20(6,0x2cb6f56c,*(undefined1 *)(param_1 + 0x34),uVar7,
                     *(undefined2 *)(iVar8 + 0x1080));
        return 0;
      }
      *(undefined1 *)(iVar8 + 0x1089) = 1;
      if (param_3 != 0) {
        *(undefined2 *)(param_1 + 0x36) = 1;
        return 0;
      }
      *(undefined2 *)(param_1 + 0x36) = 0x100;
      return 0;
    }
    FUN_0c130d20(6,0x2cb6f48c,1,cRam20108fea,uVar5,iVar4);
    bRam20108fe9 = *(byte *)(param_1 + 0x34);
    *(char *)(param_1 + 0x35) = (char)param_3;
    if (param_3 != 0) {
      uStack_34 = uStack_34 & 0xffff0000;
      uStack_38 = 0;
      FUN_0c130d20(6,0x2cb6f2e8,cRam20108fea,0,uVar5,iVar4);
      if (cRam20108fea == '\x01') {
        uStack_38 = 0x20084004;
        uStack_34 = CONCAT22(uStack_34._2_2_,0x1001);
        FUN_0c130d20(6,0x2cb6f4b4);
      }
      else {
        uStack_38 = CONCAT13(uStack_38._3_1_,0x110000);
        uStack_38 = CONCAT22(uStack_38._2_2_,0x2844);
        FUN_0c130d20(6,0x2cb6f4dc,0x11,0x2844,uVar5,iVar4);
      }
      uVar5 = (uint)((int)((ulonglong)*(uint *)(param_1 + 0x30) * 0x51eb851f >> 0x20) << 0x10) >>
              0x18;
      uRam201088d8 = *(undefined1 *)(param_1 + 0x34);
      FUN_0c130d20(6,0x2cb6f504,*(undefined1 *)((int)&uStack_38 + (uint)bRam20108fe9),uVar5,
                   *(uint *)(param_1 + 0x30));
      if (5 < *(byte *)(param_1 + 0x34)) {
        return 0;
      }
      uStack_39 = 0;
      rock_climbing(uRam20108fdc,2,&uStack_39);
      if (cRam20108fea == '\x01') {
        pr_chart_canvas(*(undefined1 *)((int)&uStack_38 + (uint)bRam20108fe9),uVar5);
      }
      else {
        create_canvas();
      }
      *(undefined4 *)(iVar8 + 0x1078) = *(undefined4 *)(iVar8 + 0x1064);
      *(char *)(iVar8 + 0x1086) = *(char *)(iVar8 + 0x1086) + '\x01';
      *(undefined4 *)(iVar8 + 0x1064) = 80000;
      FUN_0c14a59c(0,iVar8 + 0x130,&UNK_0c41634d,iVar8,800,0);
      return 0;
    }
    q0FR(0,iVar8 + 0x130);
    pressure_tag();
    param_4 = (uint)*(byte *)(iVar8 + 0x1086);
    if (param_4 == 0) {
      *(undefined4 *)(iVar8 + 0x1064) = *(undefined4 *)(iVar8 + 0x1078);
      goto LAB_0c355d6a;
    }
  }
  *(char *)(unaff_r6 + 0x86) = (char)(param_4 - 1);
  *(undefined4 *)(unaff_r6 + 100) = *(undefined4 *)(unaff_r6 + 0x78);
  if ((param_4 - 1 & 0xff) != 0) {
    return 0;
  }
LAB_0c355d6a:
  uStack_38 = CONCAT31(uStack_38._1_3_,1);
  rock_climbing(uRam20108fdc,2,&uStack_38);
  return 0;
}


