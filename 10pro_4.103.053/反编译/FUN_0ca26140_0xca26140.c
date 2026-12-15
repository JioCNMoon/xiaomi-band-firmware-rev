// FUN_0ca26140 @ 0xca26140  (thumb)

int FUN_0ca26140(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  ushort uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  int iStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined1 uStack_c4;
  undefined1 auStack_c0 [16];
  int iStack_b0;
  int iStack_ac;
  undefined1 auStack_78 [36];
  int iStack_54;
  int iStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  
  if ((param_1 == 0) || (param_2 == 0)) {
LAB_0ca26196:
    FUN_0ca3dfe4(0x2ccf9db8,0x19d,0);
    return -0x28;
  }
  uVar8 = *(ushort *)(param_1 + 0x10) & 0xf;
  if (uVar8 == 8) {
    if (param_4 != 0) {
      if (8 < param_4) {
        return -0x28;
      }
      uStack_3c = *(undefined4 *)(param_1 + 0x14);
      iStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      iStack_28 = 0;
      uStack_24 = 1;
      iVar1 = FUN_0ca0fa00(&uStack_3c);
      iVar4 = iStack_38;
      if (-1 < iVar1) {
        if (iStack_38 == 0) {
          uVar9 = 0xca2623f;
          uVar10 = FUN_0ca3dfe4(0x2ccf9db8,0x47);
          iStack_b0 = (int)((ulonglong)uVar10 >> 0x20);
          iVar2 = (int)uVar10;
          if (iStack_b0 == -1) {
            uVar7 = 0;
            uVar5 = 4;
          }
          else {
            uVar5 = 6;
            uVar7 = 2;
          }
          if (iVar4 != -1) {
            uVar7 = uVar5;
          }
          iStack_ac = iVar4;
          iStack_54 = iVar1;
          iStack_4c = param_2;
          puStack_48 = auStack_40;
          uStack_44 = uVar9;
          FUN_0ca61a5c(1,auStack_78);
          iStack_d8 = 0;
          uStack_d4 = 0;
          uStack_d0 = 0;
          uStack_cc = 0;
          iStack_c8 = 0;
          uStack_c4 = 1;
          iStack_dc = iVar2;
          iVar1 = FUN_0ca0fa00(&iStack_dc);
          iVar4 = iStack_d8;
          if (iVar1 < 0) {
            iVar1 = -iVar1;
            if (iStack_c8 != 0) {
              FUN_0ca42c48();
            }
          }
          else {
            if (iStack_d8 == 0) {
              FUN_0ca3dfe4(0x2ccf9db8,0x47,0);
            }
            else {
              uVar8 = *(ushort *)(iStack_d8 + 0x10) & 0xf;
              if (uVar8 == 3) {
                if ((*(int *)(iStack_d8 + 0x14) == 0) ||
                   (pcVar6 = *(code **)(*(int *)(iStack_d8 + 0x14) + 0x6c), pcVar6 == (code *)0x0))
                {
                  FUN_0ca10174(iStack_d8);
                  if (iStack_c8 != 0) {
                    FUN_0ca42c48();
                  }
                  iVar1 = 0x26;
                  goto LAB_0ca262f0;
                }
                iVar2 = (*pcVar6)(iStack_d8,uStack_cc,auStack_c0,uVar7);
              }
              else {
                if (uVar8 != 8) {
                  if ((uVar8 != 0xc) || (*(int *)(iStack_d8 + 0x20) != 0)) {
                    FUN_0ca10174(iStack_d8);
                    if (iStack_c8 == 0) {
                      return 0;
                    }
                    FUN_0ca42c48();
                    return 0;
                  }
                  FUN_0ca3dfe4(0x2ccf9db8,0x1c3);
                }
                iVar2 = FUN_0ca261ac(*(undefined4 *)(iVar4 + 0x14),auStack_c0,uVar7,2);
              }
              FUN_0ca10174(iVar4);
              if (iStack_c8 != 0) {
                FUN_0ca42c48();
              }
              if (-1 < iVar2) {
                return 0;
              }
            }
            iVar1 = -iVar2;
          }
LAB_0ca262f0:
          piVar3 = (int *)FUN_0ca40254();
          *piVar3 = iVar1;
          return -1;
        }
        if ((*(ushort *)(iStack_38 + 0x10) & 0xf) == 3) {
          if ((*(int *)(iStack_38 + 0x14) != 0) &&
             (pcVar6 = *(code **)(*(int *)(iStack_38 + 0x14) + 0x6c), pcVar6 != (code *)0x0)) {
            iVar1 = (*pcVar6)(iStack_38,uStack_2c,param_2,param_3);
            FUN_0ca10174(iVar4);
            goto joined_r0x0ca26202;
          }
          iVar1 = -0x26;
        }
        else {
          iVar1 = FUN_0ca26140(iStack_38,param_2,param_3,param_4 + 1);
        }
        FUN_0ca10174(iVar4);
      }
joined_r0x0ca26202:
      if (iStack_28 != 0) {
        FUN_0ca42c48();
      }
      return iVar1;
    }
  }
  else if ((uVar8 == 0xc) && (param_1 = *(int *)(param_1 + 0x20), param_1 == 0)) {
    FUN_0ca3dfe4(0x2ccf9db8,0x1c3,0);
    goto LAB_0ca26196;
  }
  if ((param_3 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 8);
  }
  return 0;
}


