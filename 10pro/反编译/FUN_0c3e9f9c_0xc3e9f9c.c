// FUN_0c3e9f9c @ 0xc3e9f9c  (thumb)

void FUN_0c3e9f9c(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  undefined8 extraout_d4;
  undefined8 extraout_d5;
  undefined8 extraout_d6;
  undefined8 uVar11;
  undefined1 auStack_88 [8];
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_60;
  uint *puStack_54;
  int iStack_50;
  uint uStack_4c;
  uint *puStack_48;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  puVar10 = &uStack_38;
  uVar8 = (uint)(byte)*param_2;
  puVar9 = &uStack_28;
  if (uVar8 != 1) {
LAB_0c3e9faa:
                    /* WARNING: Read-only address (ram,0x0c3e9fe4) is written */
                    /* WARNING: Read-only address (ram,0x0c3e9fec) is written */
                    /* WARNING: Read-only address (ram,0x0c3e9ff4) is written */
    return;
  }
  uStack_38 = (uint)*(byte *)((int)param_2 + 10);
  uStack_34 = uVar8;
  uVar11 = FUN_0c130d20(6,0x2cb80ebc,0x2cb80878,(short)param_2[2]);
  iVar6 = (int)((ulonglong)uVar11 >> 0x20);
  puVar3 = (uint *)uVar11;
  if (*(byte *)((int)param_2 + 10) == 3) {
    FUN_0c3e90c8(param_1,param_2);
    uStack_28 = 0;
    iStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    FUN_0c141fe0(1,puVar9);
    uVar1 = iStack_20 / 1000000;
    uVar8 = uStack_28 * 0x7d;
    iVar6 = iStack_24 +
            ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_28 * 0x7c,uStack_28);
    uVar5 = uStack_28 * 1000;
    uStack_30 = FUN_0c0cfee8();
    uStack_38 = uVar5 + uVar1;
    uStack_34 = (iVar6 * 8 | uVar8 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar5,uVar1);
    LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb80ed8);
    return;
  }
  if (*(char *)(param_1 + 0x240) == '\0') {
    return;
  }
  pcVar7 = (code *)(*(byte *)((int)param_2 + 10) - 2);
  switch(pcVar7) {
  case (code *)0x0:
    puStack_54 = param_2;
    iStack_50 = param_1;
    uStack_4c = uVar8;
    puStack_48 = puVar9;
    iVar6 = func_0x0c4c8210(0x11,iVar6 + 0x70,0xc3ea17c);
    if (iVar6 == 7) {
      func_0x0c4c91b0(uRam20113264,1);
      func_0x0c4c9490(uRam20113264,0x2cbadeb8);
      func_0x0c4c89c0(uRam20113250,0);
      func_0x0c4c7c60(uRam20113250,0);
      uVar2 = uRam20113250;
      uVar4 = FUN_0c125c38(uRam20113220);
      func_0x0c4c9490(uVar2,uVar4);
      if (cRam20113170 == '\0') {
        uVar2 = 0x6c;
      }
      else {
        uVar2 = 0x78;
      }
      func_0x0c4c9188(uRam20113250,2,0,uVar2);
      func_0x0c4c8960(uRam20113244,1);
      func_0x0c4c8960(uRam20113240,1);
      func_0x0c4c91b0(uRam20113250,1);
      func_0x0c4c91b0(uRam20113234,1);
      func_0x0c4c91b0(uRam2011323c,1);
      func_0x0c4c91b0(uRam20113238,1);
      if (cRam20113170 == '\0') {
        uStack_60 = 0x24;
      }
      else {
        uStack_60 = 0x19;
      }
      func_0x0c4c8ef0(uRam20113238,uRam20113250,0xe);
      uStack_60 = 10;
      func_0x0c4c8ef0(uRam2011323c,uRam20113238,0xe,0);
      uStack_60 = 0;
      func_0x0c4c8ef0(uRam20113234,uRam2011323c,0xe);
      return;
    }
    return;
  case (code *)0x1:
  case (code *)0x2:
  case (code *)0x5:
  case (code *)0x6:
  case (code *)0x7:
  case (code *)0x8:
  case (code *)0x9:
  case (code *)0xa:
  case (code *)0xb:
  case (code *)0xc:
  case (code *)0xd:
  case (code *)0xe:
  case (code *)0xf:
  case (code *)0x10:
  case (code *)0x12:
  case (code *)0x13:
  case (code *)0x14:
  case (code *)0x15:
  case (code *)0x16:
  case (code *)0x18:
  case (code *)0x19:
  case (code *)0x1a:
                    /* WARNING: Read-only address (ram,0x0c3e9fe4) is written */
                    /* WARNING: Read-only address (ram,0x0c3e9fec) is written */
                    /* WARNING: Read-only address (ram,0x0c3e9ff4) is written */
    uRam0c3e9fe4 = extraout_d4;
    uRam0c3e9fec = extraout_d5;
    uRam0c3e9ff4 = extraout_d6;
    return;
  case (code *)0x3:
    func_0x0c4c91b0();
    return;
  case (code *)0x11:
    goto FUN_0c4aa10c;
  case (code *)0x1b:
    puVar10 = (uint *)auStack_88;
    puVar9 = &uStack_80;
    puStack_48 = param_2;
    iVar6 = func_0x0c4c8210(0x11,iVar6,0xc3ea050);
    if (iVar6 != 7) {
      return;
    }
    uStack_7c = 0;
    uStack_78 = 0;
    pcVar7 = (code *)&uStack_7c;
    param_2 = (uint *)0x0;
  case (code *)0x17:
    puVar3 = param_2;
    uVar2 = scrollbar_invalidate(0x12,*(undefined4 *)pcVar7,*(undefined4 *)(pcVar7 + 4));
    *puVar10 = uVar2;
    FUN_0c130d20(6,0x2cbadae4,0x2cb96350,0x2cd25b00);
    if (cRam20113171 != '\0') {
      pcVar7 = (code *)0x200eb6e0;
FUN_0c4aa10c:
      (**(code **)(pcVar7 + 0x10))(puVar3);
      return;
    }
    func_0x0c4c8980(puVar9 + 3,0,0x2c);
    puVar3 = puVar9 + 3;
    puVar9[4] = 0x16001b;
    pcVar7 = pcRam200eb6e0;
  case (code *)0x4:
    (*pcVar7)(puVar3);
    return;
  default:
    goto LAB_0c3e9faa;
  }
}


