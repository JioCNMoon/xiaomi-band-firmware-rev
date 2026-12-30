// FUN_0c121b28 @ 0xc121b28  (thumb)

uint FUN_0c121b28(uint param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  ulonglong uVar11;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  
  uVar11 = CONCAT44(param_6,param_5);
  iVar2 = FUN_0c114408(param_2,param_3,0);
  if (iVar2 < 0) {
    decode_update_device_info_frame(0xfffffff2);
    return 0xffffffff;
  }
  decode_start_networking_frame();
  if (((param_1 < 100) && (sVar7 = *(short *)(param_1 * 4 + 0x200eeffa), 0 < sVar7)) &&
     (uVar1 = *(ushort *)(param_1 * 4 + 0x200eeff8), uVar1 < 100)) {
    iVar4 = (short)uVar1 * 0x10;
    iVar2 = (short)uVar1 * 0x10;
    if ((((int)((uint)*(ushort *)(iVar2 + 0x200ef18a) << 0x14) >> 0x16 < 1) ||
        (iVar6 = *(int *)(iVar4 + 0x200ef188), 99 < (uint)(iVar6 << 0xe) >> 0x14)) ||
       (iVar6 = *(int *)(((iVar6 << 0xe) >> 0x14) * 8 + 0x200ef7cc), iVar6 == 0)) goto LAB_0c121c92;
    uVar5 = (uint)*(byte *)(iVar4 + 0x200ef188);
    if ((int)(uVar5 << 0x1d) < 0) {
      if (*(int *)(*(int *)(iVar6 + 8) + 0xe8) == 0) {
        if ((int)(uVar5 << 0x1c) < 0) {
          uVar11 = Referer();
          sVar7 = *(short *)(param_1 * 4 + 0x200eeffa);
          if (0 < sVar7) goto LAB_0c121bd8;
        }
        else {
          if (param_4 == 0) {
            uVar11 = *(ulonglong *)(iVar2 + 0x200ef190);
          }
LAB_0c121bd8:
          sVar7 = sVar7 + 1;
          *(short *)(param_1 * 4 + 0x200eeffa) = sVar7;
        }
        iStack_34 = (int)(uVar11 >> 0x20);
        uStack_30 = (uint)uVar11;
        if (((uVar11 < 0x800000000) && (param_3 < 0x70000001)) &&
           ((int)(iStack_34 + (uint)CARRY4(param_3,uStack_30)) < 8)) {
          uVar5 = 0;
          if (param_3 != 0) {
            uStack_38 = uStack_30;
            iStack_3c = iStack_34;
            iStack_40 = param_2;
            while (((((0 < sVar7 && (uVar1 = *(ushort *)(param_1 * 4 + 0x200eeff8), uVar1 < 100)) &&
                     (0 < (int)((uint)*(ushort *)((short)uVar1 * 0x10 + 0x200ef18a) << 0x14) >> 0x16
                     )) && ((iVar4 = *(int *)((short)uVar1 * 0x10 + 0x200ef188),
                            (uint)(iVar4 << 0xe) >> 0x14 < 100 &&
                            (iVar4 = *(int *)(((iVar4 << 0xe) >> 0x14) * 8 + 0x200ef7cc), iVar4 != 0
                            )))) && (*(int *)(*(int *)(iVar4 + 8) + 0xe8) == 0))) {
              uVar8 = 0x2000 - (uStack_38 & 0x1fff);
              if ((int)param_3 <= (int)uVar8) {
                uVar8 = param_3;
              }
              uVar3 = FUN_0c11a3d4(iVar4,iStack_40,uStack_38,iStack_3c,uVar8,0);
              if (0 < (int)uVar3) {
                uVar5 = uVar5 + uVar3;
                uVar9 = uVar5;
                if (uVar3 == uVar8) {
                  param_3 = param_3 - uVar3;
                  bVar10 = CARRY4(uVar3,uStack_38);
                  uStack_38 = uVar3 + uStack_38;
                  iStack_3c = iStack_3c + ((int)uVar3 >> 0x1f) + (uint)bVar10;
                  iStack_40 = iStack_40 + uVar3;
                  goto LAB_0c121d3c;
                }
LAB_0c121d12:
                FUN_0c1218c0(param_1);
                uVar5 = uVar9 | (int)uVar9 >> 0x1f;
                if (param_4 != 0) goto LAB_0c121c84;
                if (0 < (int)uVar9) goto LAB_0c121c74;
                goto LAB_0c121cce;
              }
              if (uVar3 != uVar8) break;
              param_3 = param_3 - uVar3;
              if ((int)uVar5 < 1) {
                decode_update_device_info_frame(0xffffffe4);
                uVar5 = 0xffffffff;
              }
LAB_0c121d3c:
              uVar9 = uVar5;
              if (param_3 == 0) goto LAB_0c121d12;
              FUN_0c1143b4();
              decode_start_networking_frame();
              sVar7 = *(short *)(param_1 * 4 + 0x200eeffa);
            }
            if (0 < (int)uVar5) {
              FUN_0c1218c0(param_1);
              uVar9 = uVar5;
              if (param_4 == 0) {
LAB_0c121c74:
                uVar5 = uVar9;
                *(uint *)(iVar2 + 0x200ef190) = uVar5 + uStack_30;
                *(uint *)(iVar2 + 0x200ef194) =
                     iStack_34 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uStack_30);
              }
              goto LAB_0c121c84;
            }
            decode_update_device_info_frame(0xffffffe4);
            goto LAB_0c121cbe;
          }
          FUN_0c1218c0(param_1);
          if (param_4 != 0) goto LAB_0c121c84;
          uVar5 = 0;
        }
        else {
LAB_0c121cbe:
          FUN_0c1218c0(param_1);
          if (param_4 != 0) goto LAB_0c121c9a;
          uVar5 = 0xffffffff;
        }
LAB_0c121cce:
        decode_update_device_info_frame(0xffffffea);
        goto LAB_0c121c84;
      }
      decode_update_device_info_frame(0xffffffe2);
    }
    else {
      decode_update_device_info_frame(0xffffffea);
    }
  }
  else {
LAB_0c121c92:
    decode_update_device_info_frame(0xfffffff7);
  }
LAB_0c121c9a:
  uVar5 = 0xffffffff;
LAB_0c121c84:
  FUN_0c1143b4();
  return uVar5;
}


