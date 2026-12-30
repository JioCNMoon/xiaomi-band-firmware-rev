// FUN_0c30b2f8 @ 0xc30b2f8  (thumb)

uint FUN_0c30b2f8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  byte bStack_b5;
  byte abStack_b4 [4];
  uint uStack_b0;
  uint uStack_ac;
  int aiStack_a8 [4];
  byte bStack_98;
  uint uStack_94;
  uint uStack_90;
  undefined1 auStack_8c [104];
  
  uVar5 = *(uint *)(param_1 + 4);
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar6 = 0x1c;
  }
  else {
    uVar6 = 0x10;
  }
  if (uVar5 != 0) {
    if (param_3 == 0) {
      param_3 = FUN_0c307b3a();
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    if (param_3 == 0) {
      if (param_4 == 0) {
        FUN_0c30241c(0x2c6f37fa,100);
        goto LAB_0c30b354;
      }
    }
    else if (param_4 == 0) goto LAB_0c30b33a;
    puVar3 = auStack_8c;
    uVar8 = uVar6;
  }
  else {
LAB_0c30b33a:
    puVar3 = (undefined1 *)0x0;
    uVar8 = 0;
  }
  iVar1 = (**(code **)(param_1 + 0x84))
                    (param_1,param_2,param_3,*(undefined4 *)(param_1 + 8),puVar3,uVar8,&bStack_b5);
  if (iVar1 == 0) {
LAB_0c30b354:
    if (uVar5 != 0) {
      FUN_0c307b8a(param_1,param_3);
      uVar5 = 0;
    }
    return uVar5;
  }
  if (*(int *)(param_1 + 4) == 0) {
    if (param_4 == 0) goto LAB_0c30b4a6;
    func_0x0c4349f0(aiStack_a8,auStack_8c,uVar6);
    if ((aiStack_a8[0] == -1) || (*(int *)(param_1 + 0x30) != 0)) {
      uVar4 = 1;
    }
    else {
      uninstall_db_write(aiStack_a8,abStack_b4);
      bStack_98 = bStack_98 ^ abStack_b4[0];
      uVar7 = (uint)bStack_98;
      uStack_94 = uStack_94 ^ uStack_b0;
      uStack_ac = uStack_ac ^ uStack_90;
      iVar1 = 0;
      if ((uStack_94 != 0 || uStack_ac != 0) || uVar7 != 0) {
        if ((uStack_94 == ~uStack_ac) && (((bStack_98 ^ bStack_98 >> 1) & 0x15) == 0x15)) {
          uVar7 = ((uVar7 << 0x1a) >> 0x1f) << 2;
          if ((bStack_98 & 8) != 0) {
            uVar7 = uVar7 | 2;
          }
          if ((bStack_98 & 2) != 0) {
            uVar7 = uVar7 | 1;
          }
          if (uStack_94 < 0x10) {
            iVar1 = 1;
            *(byte *)((int)aiStack_a8 + uStack_94) =
                 *(byte *)((int)aiStack_a8 + uStack_94) ^ (byte)(1 << uVar7);
          }
          else {
LAB_0c30b484:
            iVar1 = -1;
          }
        }
        else {
          iVar1 = FUN_0c306f50();
          iVar2 = FUN_0c306f50(uStack_ac);
          if (iVar1 + iVar2 + (uint)*(byte *)(uVar7 + 0x2c6f689c) != 1) goto LAB_0c30b484;
          iVar1 = 1;
        }
      }
      uVar4 = *(undefined1 *)(iVar1 + 0x2c6f3d02);
    }
    FUN_0c30b276(param_1,param_4,aiStack_a8);
    *(undefined1 *)(param_4 + 0x10) = uVar4;
LAB_0c30b3a8:
    if (uVar5 != 0) goto LAB_0c30b4ac;
  }
  else {
    if (param_4 != 0) {
      FUN_0c30b276(param_1,param_4,*(int *)(param_1 + 0xc0) + param_3);
      goto LAB_0c30b3a8;
    }
LAB_0c30b4a6:
    if (uVar5 == 0) goto LAB_0c30b4c8;
LAB_0c30b4ac:
    FUN_0c307b8a(param_1,param_3);
    if (param_4 == 0) goto LAB_0c30b4c8;
  }
  if (bStack_b5 == 3) {
    *(undefined1 *)(param_4 + 0x10) = 3;
    *(int *)(param_1 + 0xe78) = *(int *)(param_1 + 0xe78) + 1;
  }
  else if (bStack_b5 == 2) {
    if (*(byte *)(param_4 + 0x10) < 2) {
      *(undefined1 *)(param_4 + 0x10) = 2;
    }
    *(int *)(param_1 + 0xe74) = *(int *)(param_1 + 0xe74) + 1;
  }
LAB_0c30b4c8:
  return (uint)(bStack_b5 < 3);
}


