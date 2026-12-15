// FUN_0ca261ac @ 0xca261ac  (thumb)

int FUN_0ca261ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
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
  undefined4 uStack_4c;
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
  
  iStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 1;
  uStack_3c = param_1;
  iVar1 = FUN_0ca0fa00(&uStack_3c);
  iVar4 = iStack_38;
  if (-1 < iVar1) {
    if (iStack_38 == 0) {
      uVar9 = 0xca2623f;
      uVar10 = FUN_0ca3dfe4(0x2ccf9db8,0x47);
      iStack_b0 = (int)((ulonglong)uVar10 >> 0x20);
      iVar2 = (int)uVar10;
      if (iStack_b0 == -1) {
        uVar8 = 0;
        uVar6 = 4;
      }
      else {
        uVar6 = 6;
        uVar8 = 2;
      }
      if (iVar4 != -1) {
        uVar8 = uVar6;
      }
      iStack_ac = iVar4;
      iStack_54 = iVar1;
      uStack_4c = param_2;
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
          uVar5 = *(ushort *)(iStack_d8 + 0x10) & 0xf;
          if (uVar5 == 3) {
            if ((*(int *)(iStack_d8 + 0x14) == 0) ||
               (pcVar7 = *(code **)(*(int *)(iStack_d8 + 0x14) + 0x6c), pcVar7 == (code *)0x0)) {
              FUN_0ca10174(iStack_d8);
              if (iStack_c8 != 0) {
                FUN_0ca42c48();
              }
              iVar1 = 0x26;
              goto LAB_0ca262f0;
            }
            iVar2 = (*pcVar7)(iStack_d8,uStack_cc,auStack_c0,uVar8);
          }
          else {
            if (uVar5 != 8) {
              if ((uVar5 != 0xc) || (*(int *)(iStack_d8 + 0x20) != 0)) {
                FUN_0ca10174(iStack_d8);
                if (iStack_c8 == 0) {
                  return 0;
                }
                FUN_0ca42c48();
                return 0;
              }
              FUN_0ca3dfe4(0x2ccf9db8,0x1c3);
            }
            iVar2 = FUN_0ca261ac(*(undefined4 *)(iVar4 + 0x14),auStack_c0,uVar8,2);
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
         (pcVar7 = *(code **)(*(int *)(iStack_38 + 0x14) + 0x6c), pcVar7 != (code *)0x0)) {
        iVar1 = (*pcVar7)(iStack_38,uStack_2c,param_2,param_3);
        FUN_0ca10174(iVar4);
        goto joined_r0x0ca26202;
      }
      iVar1 = -0x26;
    }
    else {
      iVar1 = FUN_0ca26140(iStack_38,param_2,param_3,param_4);
    }
    FUN_0ca10174(iVar4);
  }
joined_r0x0ca26202:
  if (iStack_28 != 0) {
    FUN_0ca42c48();
  }
  return iVar1;
}


