// FUN_0c3c267c @ 0xc3c267c  (thumb)

void FUN_0c3c267c(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  cVar1 = *(char *)(param_2 + 0xa0);
  if (cVar1 == '\0') {
    hh_mode_state(param_1,param_1[0xc]);
    param_1[0xc] = 0;
    FUN_0c130d20(6,0x2cb7b80c,0x2cb7b804);
    (**(code **)(*param_1 + 8))(param_1);
    return;
  }
  if (cVar1 == '\x01') {
    if (param_1[9] != 0) {
      *(undefined1 *)((int)param_1 + 0x6a) = 0;
      uStack_70 = 0;
      iStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      FUN_0c141fe0(0,&uStack_70);
      param_1[0x12] = uStack_70;
      param_1[0x13] = iStack_6c;
      uStack_70 = 0;
      iStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      FUN_0c141fe0(0,&uStack_70);
      iVar2 = iStack_6c;
      uVar4 = uStack_70;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_70 = 0;
      iStack_6c = 0;
      uVar3 = (uint)(uVar4 < (uint)param_1[0x1c]);
      *(bool *)(param_1 + 0x18) =
           iVar2 - param_1[0x1d] == uVar3 &&
           (uint)(1 < uVar4 - param_1[0x1c]) <= (iVar2 - param_1[0x1d]) - uVar3;
      FUN_0c141fe0(0,&uStack_70);
      uVar3 = (uint)(uStack_70 < (uint)param_1[0x1e]);
      *(bool *)(param_1 + 0x1a) =
           iStack_6c - param_1[0x1f] == uVar3 &&
           (uint)(1 < uStack_70 - param_1[0x1e]) <= (iStack_6c - param_1[0x1f]) - uVar3;
      iVar2 = FUN_0c6a0974(param_1[9],param_1 + 0x12);
      if ((iVar2 == 1) && (uVar3 = (uint)*(byte *)((int)param_1 + 0x46), uVar3 == 0)) {
        func_0x0c4c8980(&uStack_70,0,0x50);
        uStack_68 = CONCAT31(uStack_68._1_3_,9);
        uStack_80 = uVar3;
        uStack_7c = uVar3;
        uStack_78 = uVar3;
        uStack_74 = uVar3;
        FUN_0c141fe0(0,&uStack_80);
        iVar6 = uStack_7c +
                ((((uStack_7c << 5 | uStack_80 >> 0x1b) - uStack_7c) -
                 (uint)(uStack_80 * 0x20 < uStack_80)) * 0x200 | uStack_80 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_80 * 0x3e00,uStack_80);
        uVar3 = (int)uStack_78 / 1000;
        uStack_70 = uStack_80 * 1000000 + uVar3;
        iStack_6c = uStack_7c +
                    (((iVar6 * 0x40 | uStack_80 * 0x3e01 >> 0x1a) - iVar6) -
                    (uint)(uStack_80 * 0xf8040 < uStack_80 * 0x3e01)) +
                    (uint)CARRY4(uStack_80 * 999999,uStack_80) +
                    ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_80 * 1000000,uVar3);
        FUN_0c2297a0(param_1[10],&uStack_70,uRam2cd464f8);
        *(undefined1 *)((int)param_1 + 0x46) = 1;
        FUN_0c130d20(6,0x2cb7b81c,0x2cb7b804);
      }
      uVar4 = (uint)*(byte *)((int)param_1 + 0x69);
      uVar5 = (uint)*(byte *)(param_1 + 0x1a);
      uVar3 = (uint)*(byte *)((int)param_1 + 0x6a);
      uVar7 = FUN_0c67ddfc(param_1[0x19]);
      LE_Set_Resolvable_Private_Address_Timeout
                (param_1,0,0x2cb7b838,(char)param_1[0x14],param_1[0x12],param_1[0x13],
                 (char)param_1[0x14],*(undefined1 *)((int)param_1 + 0x51),param_1[0x15],
                 (int)(char)param_1[0x16],param_1[0x17],(char)param_1[0x18],uVar7,uVar5,uVar4,uVar3,
                 iVar2);
      return;
    }
  }
  else if (cVar1 == '\x02') {
    FUN_0c130d20(6,0x2cb7b8c4,0x2cb7b804);
    if (param_1[0xe] != 0) {
      hh_mode_state(param_1);
      param_1[0xe] = 0;
    }
    if (param_1[0xd] != 0) {
      hh_mode_state(param_1);
      param_1[0xd] = 0;
    }
    func_0x0c4c8980(param_1 + 0x12,0,0x28);
    iVar2 = FUN_0c360f10(param_1,1,1000,0,1000,0,1,1);
    param_1[0xd] = iVar2;
    if (param_1[9] != 0) {
      FUN_0c6a07cc(param_1[9]);
    }
    *(undefined1 *)((int)param_1 + 0x46) = 0;
    LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7b8dc);
  }
  return;
}


