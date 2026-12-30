// FUN_0c2fe038 @ 0xc2fe038  (thumb)

undefined4 FUN_0c2fe038(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  short sVar5;
  code *pcVar6;
  uint uVar7;
  int iStack_104;
  undefined1 auStack_100 [4];
  int iStack_fc;
  int iStack_f8;
  byte abStack_90 [8];
  uint uStack_88;
  int iStack_84;
  short sStack_80;
  
  iVar1 = FUN_0c2fc0d0(param_1,&iStack_104);
  if (iVar1 < 0) goto LAB_0c2fe086;
  if (iStack_104 == 0) {
    FUN_0c064b8a(0x2c6f0939,0xa7,0);
  }
  iVar1 = *(int *)(iStack_104 + 0x10);
  if (iVar1 == 0) {
LAB_0c2fe1a4:
    iVar1 = -9;
  }
  else {
    uVar4 = *(ushort *)(iVar1 + 0xe) & 0xf;
    if (uVar4 == 3) {
      if ((*(int *)(iVar1 + 0x10) == 0) ||
         (pcVar6 = *(code **)(*(int *)(iVar1 + 0x10) + 0x28), pcVar6 == (code *)0x0)) {
        iVar1 = -0x26;
        goto LAB_0c2fe086;
      }
      iVar1 = (*pcVar6)(iStack_104,param_2);
    }
    else {
      if (uVar4 == 9) {
        iVar1 = *(int *)(iStack_104 + 0x14);
        if (iVar1 != 0) {
          func_0x0c4349c0(param_2,0,0x60);
          *(undefined4 *)(param_2 + 8) = 0xc000;
          iVar3 = *(int *)(iVar1 + 4);
          if (iVar3 == 0) {
            return 0;
          }
          if (-1 < (int)((uint)*(byte *)(iVar3 + 0x1d) << 0x19)) {
            return 0;
          }
          if (*(char *)(iVar1 + 1) == '\x01') {
            sVar5 = *(short *)(iVar3 + 0x62);
          }
          else {
            if (*(char *)(iVar1 + 1) != '\x02') {
              return 0;
            }
            iVar1 = FUN_0c2f7a08(iVar3,0);
            if (iVar1 == 0) {
              iVar1 = -0x13;
              goto LAB_0c2fe086;
            }
            sVar5 = (*(short *)(iVar1 + 0x1c) + -0x1c) - (ushort)*(byte *)(iVar1 + 0x19);
          }
          *(short *)(param_2 + 0x50) = sVar5;
          return 0;
        }
        goto LAB_0c2fe1a4;
      }
      if (((uVar4 == 1) && (*(int *)(iVar1 + 0x10) != 0)) &&
         (pcVar6 = *(code **)(*(int *)(iVar1 + 0x10) + 0x14), pcVar6 != (code *)0x0)) {
        iVar3 = (*pcVar6)(iStack_104,0x601,auStack_100);
        if (-1 < iVar3) {
          func_0x0c4349c0(param_2,0,0x60);
          *(undefined4 *)(param_2 + 8) = 0x91b6;
          *(int *)(param_2 + 0x18) = iStack_fc * iStack_f8;
          *(undefined4 *)(param_2 + 0x1c) = 0;
          return 0;
        }
        iVar3 = (**(code **)(*(int *)(iVar1 + 0x10) + 0x14))(iStack_104,0x50c,abStack_90);
        if (-1 < iVar3) {
          func_0x0c4349c0(param_2,0,0x60);
          *(undefined4 *)(param_2 + 8) = 0x6000;
          uVar7 = 0x6124;
          if (*(int *)(*(int *)(iVar1 + 0x10) + 8) == 0) {
            uVar7 = 0x6000;
          }
          *(uint *)(param_2 + 8) = uVar7;
          if (*(int *)(*(int *)(iVar1 + 0x10) + 0xc) != 0) {
            *(uint *)(param_2 + 8) = uVar7 | 0x92;
          }
          if (abStack_90[0] != 0) {
            uVar7 = (uint)sStack_80;
            *(int *)(param_2 + 0x18) = (int)((ulonglong)uStack_88 * (ulonglong)uVar7);
            *(uint *)(param_2 + 0x1c) =
                 uVar7 * iStack_84 + uStack_88 * ((int)uVar7 >> 0x1f) +
                 (int)((ulonglong)uStack_88 * (ulonglong)uVar7 >> 0x20);
            return 0;
          }
          return 0;
        }
      }
      iVar1 = FUN_0c2ffa64(iVar1,param_2,0);
    }
    if (-1 < iVar1) {
      return 0;
    }
  }
LAB_0c2fe086:
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar1;
  return 0xffffffff;
}


