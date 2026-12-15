// lvx_reminder_notify_procedural_tasks_start_specified_level_8 @ 0xc5bb774  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5bb95e) */
/* WARNING: Removing unreachable block (ram,0x0c5bb966) */
/* WARNING: Removing unreachable block (ram,0x0c5bb928) */
/* WARNING: Removing unreachable block (ram,0x0c5bb930) */

void lvx_reminder_notify_procedural_tasks_start_specified_level_8(int param_1,char *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined2 auStack_e8 [4];
  undefined2 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_20;
  
  if (*param_2 != '\x02') {
    return;
  }
  uVar3 = (uint)(byte)param_2[9];
  bVar1 = uVar3 == 0;
  switch(param_2[8]) {
  case '\x01':
    iVar4 = *(int *)(param_2 + 0x18);
    if (iVar4 != 3) {
      iVar4 = 0;
      *(undefined4 *)(param_1 + 0xd0) = 0;
    }
    FUN_0c5bb5d8(param_1,0x2cd80e48,iVar4,bVar1);
    uVar3 = (uint)(byte)param_2[9];
    break;
  case '\x02':
    uVar5 = uVar3;
    FUN_0ca4ef40(6,0,0x2cc38f28,0x2cc37ff0,uVar3);
    uVar3 = (uint)(byte)param_2[9];
    if (uVar3 == 0) {
      FUN_0c5b461c(*(undefined4 *)(param_1 + 4),0x2ce0a750,1);
      FUN_0ca4ef40(6,0,0x2cc38eb0,0x2cc37ff0,uRam2ce0a750,1,0x2cbe7f20);
      uVar3 = (uint)(byte)param_2[9];
    }
    else if (uVar3 == 1) {
      FUN_0c5b4824(*(undefined4 *)(param_1 + 4),0x2ce0a750,1);
      FUN_0ca4ef40(6,0,0x2cc38eb0,0x2cc37ff0,uRam2ce0a750,1,0x2ccc3b58);
      FUN_0c5bb6a0(param_1,param_2);
      uVar3 = (uint)(byte)param_2[9];
    }
    else if (uVar3 == 5) {
      iVar4 = *(int *)(param_1 + 0xd4);
      if (iVar4 < 1) {
        return;
      }
      func_0x0c596e18(auStack_e8,0,0xd0);
      uStack_e0 = 0x502;
      auStack_e8[0] = CONCAT11(auStack_e8[0]._1_1_,2);
      uStack_dc = 1;
      uStack_20 = 0x100000;
      FUN_0c287554(iVar4,auStack_e8,uRam2cdbc2a0);
      FUN_0ca4ef40(6,0,0x2cc38f3c,0x2cc37ff0,uVar5);
      uVar3 = (uint)(byte)param_2[9];
    }
    break;
  case '\x03':
    FUN_0c5bb5d8(param_1,0x2ce0a780,0,bVar1);
    uVar3 = (uint)(byte)param_2[9];
    break;
  case '\x10':
    FUN_0c5bb5d8(param_1,0x2ce0a748,0,bVar1);
    *(bool *)(param_1 + 0xcb) = bVar1;
    if (param_2[9] != '\t') {
      return;
    }
    goto LAB_0c5bb7e8;
  }
  if (uVar3 != 9) {
    return;
  }
LAB_0c5bb7e8:
  auStack_e8[0] = 0;
  switch(param_2[8]) {
  case '\x01':
    uVar2 = 1;
    auStack_e8[0] = 0x100;
    break;
  case '\x02':
    uVar2 = 2;
    auStack_e8[0] = 0x200;
    break;
  case '\x03':
    uVar2 = 3;
    auStack_e8[0] = 0x300;
    break;
  default:
    uVar2 = 0;
    break;
  case '\x10':
    uVar2 = 7;
    auStack_e8[0] = 0x700;
  }
  FUN_0ca4ef40(6,0,0x2cc38f50,0x2cc37ff0,uVar2);
  FUN_0c287554(*(undefined4 *)(param_1 + 0xc0),auStack_e8,uRam2ce0a7d4);
  return;
}


