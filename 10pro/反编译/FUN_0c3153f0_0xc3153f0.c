// FUN_0c3153f0 @ 0xc3153f0  (thumb)

uint FUN_0c3153f0(int param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (((param_1 == 0) || (param_2 == (byte *)0x0)) || (param_3 == 0)) {
    FUN_0c130d20(3,0x2cb5c788,0x2cd00e08,0x22d,param_1,param_2,param_3);
    return 0xffffffea;
  }
  iVar6 = *(int *)(param_1 + 0x1c);
  if (iVar6 == 0) {
    FUN_0c130d20(3,0x2cb5c7bc,0x2cd00e08,0x233);
    return 0xffffffea;
  }
  if (param_3 < 0x10) {
    FUN_0c130d20(3,0x2cb5c7e0,0x2cd00e08,0x239,param_3,0x10);
    return 0xffffffe4;
  }
  uVar1 = app_hid_send_report(iVar6,param_2,0x10);
  iVar5 = iVar6;
  if (uVar1 == 0) {
    FUN_0c130d20(6,0x2cb5c814,0x2cd00df0,0x1e4,iVar6);
LAB_0c31549c:
    uVar1 = FUN_0c3152fc(iVar6);
    if ((int)uVar1 < 0) {
      if (uVar1 == 0xfffffffe) {
        return 0;
      }
      FUN_0c130d20(3,0x2cb5c968,0x2cd00df0,0x21d,iVar5);
    }
    else {
      uVar1 = FUN_0c3153f0(param_1,param_2,param_3);
      if (-1 < (int)uVar1) {
        return uVar1;
      }
    }
  }
  else {
    if (uVar1 < 0x10) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uVar3 = FUN_0c1306fc(*puVar2);
      FUN_0c130d20(3,0x2cb5c838,0x2cd00df0,0x1e7,iVar6,uVar3,uVar1);
      iVar4 = 0;
      uVar1 = 0xfffffffb;
      iVar5 = iVar4;
    }
    else {
      uVar1 = (uint)*param_2;
      if (uVar1 == 0) {
        FUN_0c130d20(4,0x2cb5c870,0x2cd00df0,0x1ef,iVar6);
        return 0;
      }
      if (param_3 < uVar1) {
        FUN_0c130d20(4,0x2cb5c89c,0x2cd00df0,0x1f5,uVar1,param_3);
        uVar1 = 0xffffffe4;
        iVar4 = -0x10;
        iVar5 = -1;
      }
      else {
        uVar1 = app_hid_send_report(iVar6,param_2 + 0x10,uVar1 - 0x10);
        if (uVar1 == 0) {
          FUN_0c130d20(6,0x2cb5c8d8,0x2cd00df0,0x200,iVar6);
          goto LAB_0c31549c;
        }
        if (*param_2 - 0x10 <= uVar1) {
          uVar1 = *(uint *)(iVar6 + 0x200);
          *(uint *)(iVar6 + 0x200) = uVar1 + 1;
          *(uint *)(iVar6 + 0x204) = *(int *)(iVar6 + 0x204) + (uint)(0xfffffffe < uVar1);
          return (uint)*param_2;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar3 = FUN_0c1306fc(*puVar2);
        FUN_0c130d20(3,0x2cb5c8f4,0x2cd00df0,0x203,iVar6,uVar3);
        iVar4 = -0x10;
        if (-1 < (int)uVar1) {
          iVar4 = -0x10 - uVar1;
        }
        uVar1 = 0xfffffffb;
        iVar5 = iVar4 >> 0x1f;
      }
    }
    FUN_0c31432c(iVar6,1,iVar4,iVar5,1);
    if (extraout_r1 < 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uVar3 = FUN_0c1306fc(*puVar2);
      FUN_0c130d20(3,0x2cb5c930,0x2cd00df0,0x211,iVar6,uVar3);
    }
  }
  FUN_0c130d20(3,0x2cb5c99c,0x2cd00e08,0x240,*(undefined4 *)(param_1 + 0x14),iVar6);
  return uVar1;
}


