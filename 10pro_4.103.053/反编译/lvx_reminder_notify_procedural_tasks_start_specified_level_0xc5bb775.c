// lvx_reminder_notify_procedural_tasks_start_specified_level @ 0xc5bb775  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lvx_reminder_notify_procedural_tasks_start_specified_level(int param_1,char *param_2)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined2 auStack_e8 [4];
  undefined2 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_20;
  
  if (*param_2 != '\x02') {
    return;
  }
  uVar5 = (uint)(byte)param_2[9];
  bVar2 = uVar5 == 0;
  switch(param_2[8]) {
  case '\x01':
    iVar6 = *(int *)(param_2 + 0x18);
    if (iVar6 != 3) {
      iVar6 = 0;
      *(undefined4 *)(param_1 + 0xd0) = 0;
    }
    func_0x0c5bb5d8(param_1,_DAT_0c5bb980,iVar6,bVar2);
    uVar5 = (uint)(byte)param_2[9];
    break;
  case '\x02':
    uVar7 = uVar5;
    func_0x0ca4ef40(6,0,uRam0c5bb98c,_DAT_0c5bb988,uVar5);
    puVar3 = puRam0c5bb9b8;
    bVar1 = param_2[9];
    uVar5 = (uint)bVar1;
    if (uVar5 == 0) {
      func_0x0c5b461c(*(undefined4 *)(param_1 + 4),puRam0c5bb9b8,1);
      if ((puVar3 == puRam0c5bb998) && (*(int *)(param_1 + 0x198) == 0)) {
        func_0x0ca4ef40(6,0,uRam0c5bb9b0,_DAT_0c5bb988,uVar7);
        *(byte *)(param_1 + 0x19c) = bVar1;
        uVar4 = func_0x0c5b45f0(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x198) = uVar4;
      }
      func_0x0ca4ef40(6,0,uRam0c5bb9a8,_DAT_0c5bb988,*puVar3,1,uRam0c5bb9a4);
      uVar5 = (uint)(byte)param_2[9];
    }
    else if (uVar5 == 1) {
      func_0x0c5b4824(*(undefined4 *)(param_1 + 4),puRam0c5bb9b8,1);
      if ((puVar3 == puRam0c5bb998) && (*(int *)(param_1 + 0x198) != 0)) {
        func_0x0c5b4604(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x198) = 0;
        func_0x0ca4ef40(6,0,uRam0c5bb9b4,_DAT_0c5bb988,uVar7);
      }
      func_0x0ca4ef40(6,0,uRam0c5bb9a8,_DAT_0c5bb988,*puVar3,1,uRam0c5bb9ac);
      func_0x0c5bb6a0(param_1,param_2);
      uVar5 = (uint)(byte)param_2[9];
    }
    else if (uVar5 == 5) {
      iVar6 = *(int *)(param_1 + 0xd4);
      if (iVar6 < 1) {
        return;
      }
      func_0x0c596e18(auStack_e8,0,0xd0);
      uStack_e0 = 0x502;
      auStack_e8[0] = CONCAT11(auStack_e8[0]._1_1_,2);
      uStack_dc = 1;
      uStack_20 = 0x100000;
      func_0x0c287554(iVar6,auStack_e8,*(undefined2 *)(iRam0c5bb990 + 4));
      func_0x0ca4ef40(6,0,uRam0c5bb994,_DAT_0c5bb988,uVar7);
      uVar5 = (uint)(byte)param_2[9];
    }
    break;
  case '\x03':
    func_0x0c5bb5d8(param_1,puRam0c5bb998,0,bVar2);
    uVar5 = (uint)(byte)param_2[9];
    break;
  case '\x10':
    func_0x0c5bb5d8(param_1,uRam0c5bb984,0,bVar2);
    *(bool *)(param_1 + 0xcb) = bVar2;
    if (param_2[9] != '\t') {
      return;
    }
    goto LAB_0c5bb7e8;
  }
  if (uVar5 != 9) {
    return;
  }
LAB_0c5bb7e8:
  auStack_e8[0] = 0;
  switch(param_2[8]) {
  case '\x01':
    uVar4 = 1;
    auStack_e8[0] = 0x100;
    break;
  case '\x02':
    uVar4 = 2;
    auStack_e8[0] = 0x200;
    break;
  case '\x03':
    uVar4 = 3;
    auStack_e8[0] = 0x300;
    break;
  default:
    uVar4 = 0;
    break;
  case '\x10':
    uVar4 = 7;
    auStack_e8[0] = 0x700;
  }
  func_0x0ca4ef40(6,0,_DAT_0c5bb99c,_DAT_0c5bb988,uVar4);
  func_0x0c287554(*(undefined4 *)(param_1 + 0xc0),auStack_e8,*(undefined2 *)(_DAT_0c5bb9a0 + 4));
  return;
}


