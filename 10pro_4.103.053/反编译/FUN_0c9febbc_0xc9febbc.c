// FUN_0c9febbc @ 0xc9febbc  (thumb)

int FUN_0c9febbc(int *param_1,undefined4 *param_2,undefined1 param_3,undefined4 param_4,
                undefined4 param_5,uint param_6)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined4 unaff_r5;
  int *unaff_r6;
  int iVar8;
  undefined8 uVar9;
  undefined1 auStack_80 [4];
  ushort uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined2 uStack_70;
  undefined1 uStack_6d;
  uint uStack_68;
  uint uStack_60;
  uint uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uVar7;
  
  iVar4 = *param_1;
  uStack_18 = param_4;
  if (iVar4 == 0) {
    FUN_0ca3dfe4(0x2ccf7fbc,0x58e);
LAB_0c9fec16:
    FUN_0ca3dfe4(0x2ccf7fbc,0x58f);
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
    if (iVar4 == 0) goto LAB_0c9fec16;
    unaff_r5 = 0;
    param_2[2] = 0;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    *(undefined1 *)((int)param_2 + 10) = param_3;
    iVar4 = (**(code **)(*param_1 + 4))(*param_1,(char)param_1[1],param_2);
    if (iVar4 < 0) {
      return iVar4;
    }
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
      bVar5 = (byte)uVar7;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar4 = param_1[6];
    unaff_r6 = param_1;
    if (iVar4 != 0) {
      param_2[6] = *(undefined4 *)(param_1[5] + 0x4c);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
      return 0;
    }
  }
  uVar7 = 0xc9fec29;
  uVar9 = FUN_0ca3dfe4(0x2ccf7fbc,0xcb);
  puVar3 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
  piVar2 = (int *)uVar9;
  uStack_2c = param_6 >> 0x10 & 0xff;
  uStack_28 = unaff_r5;
  piStack_24 = unaff_r6;
  puStack_20 = &uStack_18;
  uStack_1c = uVar7;
  if (iVar4 == -1) {
    iVar4 = FUN_0c9febbc(piVar2,&uStack_78,0);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = (**(code **)*piVar2)((undefined4 *)*piVar2,auStack_80);
    if (iVar4 < 0) {
      return iVar4;
    }
    *puVar3 = uStack_78;
    puVar3[1] = uStack_74;
    *(undefined2 *)(puVar3 + 2) = uStack_70;
    if (uStack_68 != 0) {
      uVar6 = (undefined1)(uStack_68 / uStack_7c);
      goto LAB_0c9fecbc;
    }
  }
  else {
    iVar8 = *piVar2;
    if (*(int *)(iVar8 + 0x18) != 0) {
      func_0x0cbbb510(&uStack_78,0,0x48);
      iVar4 = (**(code **)(iVar8 + 0x18))(iVar8,iVar4,&uStack_78);
      if (-1 < iVar4) {
        *puVar3 = uStack_78;
        puVar3[1] = uStack_74;
        *(undefined2 *)(puVar3 + 2) = uStack_70;
        if (uStack_60 == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = (undefined1)(uStack_60 / uStack_68);
        }
        iVar4 = 0;
        *(undefined1 *)((int)puVar3 + 10) = uVar6;
        *(undefined1 *)((int)puVar3 + 0xb) = uStack_6d;
      }
      return iVar4;
    }
    FUN_0ca3dfe4(0x2ccf7fbc,0x558);
  }
  uVar6 = 1;
LAB_0c9fecbc:
  *(undefined1 *)((int)puVar3 + 10) = uVar6;
  *(undefined1 *)((int)puVar3 + 0xb) = uStack_6d;
  return 0;
}


