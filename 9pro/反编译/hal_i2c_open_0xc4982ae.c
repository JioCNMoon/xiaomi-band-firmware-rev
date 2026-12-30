// hal_i2c_open @ 0xc4982ae  (thumb)

int * hal_i2c_open(int *param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ushort uVar5;
  short *psVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 auStack_58 [16];
  uint auStack_48 [4];
  undefined1 auStack_38 [20];
  
  *param_1 = param_4;
  param_1[1] = param_4;
  param_1[2] = param_4;
  iVar1 = FUN_0c498058();
  if (iVar1 != 0) {
    if ((iRam200afb14 != 0) || (iVar2 = FUN_0c03bd08(), iVar2 != 0)) {
      FUN_0c06b0e8(3,0x2c7a12d9,0x2c7a1440);
      FUN_0c497fa0();
      iVar1 = -6;
      goto LAB_0c4982e4;
    }
    psVar6 = *(short **)(iVar1 + 0xc);
    uVar8 = *(undefined4 *)(iVar1 + 0x10);
    FUN_0c06b56e(uVar8);
    uVar3 = func_0x0c4349d0();
    if ((param_2 & 0xffff0000) == 0) {
      uVar9 = (uint)*(ushort *)(iVar1 + 0x14);
      if (param_2 == 0) {
        if (uVar9 != 0) {
          *(undefined4 *)(iVar1 + 0x14) = 0;
          func_0x0c4347c8();
          if (0 < *psVar6) {
            FUN_0c03c146(psVar6);
          }
          FUN_0c03cc28(uVar8);
          *param_1 = 8;
          param_1[1] = uVar9;
          return param_1;
        }
        uVar5 = 0xffff;
      }
      else {
        uVar5 = (ushort)param_2;
        if ((param_2 & uVar9) == (param_2 & 0xffff)) {
          *(ushort *)(iVar1 + 0x14) = *(ushort *)(iVar1 + 0x14) & ~uVar5;
          func_0x0c4347c8();
          if (0 < *psVar6) {
            FUN_0c03c146(psVar6);
          }
          FUN_0c03cc28(uVar8);
          *param_1 = 8;
          goto LAB_0c498356;
        }
      }
      *(ushort *)(iVar1 + 0x16) = uVar5;
      func_0x0c4347c8(uVar3);
      if (param_3 == 0xffffffff) {
        iVar2 = FUN_0c03d79c(psVar6,uVar8);
      }
      else {
        auStack_48[0] = param_3 / 1000;
        auStack_48[1] = 0;
        auStack_48[2] = (param_3 % 1000) * 1000000;
        FUN_0c03b094(0,auStack_38);
        FUN_0c064914(auStack_48,auStack_38,auStack_58);
        iVar2 = FUN_0c06b4cc(psVar6,uVar8,auStack_58);
      }
      uVar3 = func_0x0c4349d0();
      if (iVar2 == 0) {
        if (param_2 == 0) {
          param_2 = (uint)*(ushort *)(iVar1 + 0x16);
        }
        iVar7 = 8;
      }
      else {
        puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c7a12ab,0x2c7a1440,iVar2,*puVar4);
        iVar7 = 0;
        if (iVar2 == 0x6e) {
          if (param_3 != 0) {
            param_3 = 1;
          }
          iVar7 = param_3 << 6;
        }
        param_2 = 0;
      }
      *(undefined2 *)(iVar1 + 0x16) = 0;
      func_0x0c4347c8(uVar3);
      FUN_0c03cc28(uVar8);
      *param_1 = iVar7;
LAB_0c498356:
      param_1[1] = param_2;
      return param_1;
    }
    func_0x0c4347c8();
    FUN_0c03cc28(uVar8);
  }
  iVar1 = 0x86;
LAB_0c4982e4:
  *param_1 = iVar1;
  return param_1;
}


