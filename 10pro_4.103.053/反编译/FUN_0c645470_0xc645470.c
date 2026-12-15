// FUN_0c645470 @ 0xc645470  (thumb)

/* WARNING: Possible PIC construction at 0x0c645604: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c645614: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6455a2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c64557a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c645692: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c64553a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c645696) */
/* WARNING: Removing unreachable block (ram,0x0c6456a6) */
/* WARNING: Removing unreachable block (ram,0x0c6456b6) */
/* WARNING: Removing unreachable block (ram,0x0c64557e) */
/* WARNING: Removing unreachable block (ram,0x0c64567c) */
/* WARNING: Removing unreachable block (ram,0x0c6456e2) */
/* WARNING: Removing unreachable block (ram,0x0c645684) */
/* WARNING: Removing unreachable block (ram,0x0c6456f2) */
/* WARNING: Removing unreachable block (ram,0x0c6456f8) */
/* WARNING: Removing unreachable block (ram,0x0c64568a) */
/* WARNING: Removing unreachable block (ram,0x0c64568e) */
/* WARNING: Removing unreachable block (ram,0x0c64558e) */
/* WARNING: Removing unreachable block (ram,0x0c6455a6) */
/* WARNING: Removing unreachable block (ram,0x0c6455ac) */
/* WARNING: Removing unreachable block (ram,0x0c6455b6) */
/* WARNING: Removing unreachable block (ram,0x0c6455c8) */
/* WARNING: Removing unreachable block (ram,0x0c6455ce) */
/* WARNING: Removing unreachable block (ram,0x0c6452e8) */
/* WARNING: Removing unreachable block (ram,0x0c64531a) */
/* WARNING: Removing unreachable block (ram,0x0c6452f0) */
/* WARNING: Removing unreachable block (ram,0x0c64531c) */
/* WARNING: Removing unreachable block (ram,0x0c645326) */
/* WARNING: Removing unreachable block (ram,0x0c645332) */
/* WARNING: Removing unreachable block (ram,0x0c6453ca) */
/* WARNING: Removing unreachable block (ram,0x0c645340) */
/* WARNING: Removing unreachable block (ram,0x0c64535e) */
/* WARNING: Removing unreachable block (ram,0x0c64538a) */
/* WARNING: Removing unreachable block (ram,0x0c64536a) */
/* WARNING: Removing unreachable block (ram,0x0c64540c) */
/* WARNING: Removing unreachable block (ram,0x0c64537a) */
/* WARNING: Removing unreachable block (ram,0x0c6452fe) */
/* WARNING: Removing unreachable block (ram,0x0c645392) */
/* WARNING: Removing unreachable block (ram,0x0c64539a) */
/* WARNING: Removing unreachable block (ram,0x0c6453b6) */
/* WARNING: Removing unreachable block (ram,0x0c645302) */
/* WARNING: Removing unreachable block (ram,0x0c6453bc) */
/* WARNING: Removing unreachable block (ram,0x0c645412) */
/* WARNING: Removing unreachable block (ram,0x0c64541c) */
/* WARNING: Removing unreachable block (ram,0x0c64543a) */
/* WARNING: Removing unreachable block (ram,0x0c6453d0) */
/* WARNING: Removing unreachable block (ram,0x0c6453fa) */
/* WARNING: Removing unreachable block (ram,0x0c6453c2) */
/* WARNING: Removing unreachable block (ram,0x0c645306) */
/* WARNING: Removing unreachable block (ram,0x0c645314) */
/* WARNING: Removing unreachable block (ram,0x0c645618) */
/* WARNING: Removing unreachable block (ram,0x0c645608) */
/* WARNING: Removing unreachable block (ram,0x0c5966c8) */
/* WARNING: Removing unreachable block (ram,0x0c64553e) */

void FUN_0c645470(undefined4 param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte abStack_28 [12];
  
  switch(param_1) {
  case 0:
    if (param_2 == (byte *)0x0) {
      return;
    }
    uVar5 = (uint)*param_2;
    if (0x16 < uVar5) {
      return;
    }
    pbVar2 = (byte *)(uint)param_2[4];
    if (uVar5 == 1) {
      if (pbVar2 != (byte *)0x0) {
        pbVar2 = (byte *)0x1;
      }
    }
    else if (((uVar5 == 0) || (uVar5 - 0x12 < 4)) && (*(int *)(param_3 + 0x98) != 0)) {
      pcVar4 = (char *)(**(code **)(*(int *)(param_3 + 0x98) + 0x2c))();
      if (pcVar4 == (char *)0x0) {
        uVar5 = (uint)*param_2;
      }
      else {
        uVar5 = (uint)*param_2;
        if ((*pcVar4 != '\x02') || (pcVar4[8] == '\0')) {
          pbVar2 = (byte *)((uint)pbVar2 | 0x100);
        }
      }
    }
    param_2 = pbVar2;
    param_3 = param_3 + 0x98 + uVar5 * 0x20 + 0x224;
    break;
  case 1:
    if (param_2 != (byte *)0x0) {
      uVar6 = *(undefined4 *)(param_2 + 4);
      uVar7 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_3 + 0x768) = *(undefined4 *)param_2;
      iVar3 = param_3 + 0x768;
      *(undefined4 *)(param_3 + 0x76c) = uVar6;
      *(undefined4 *)(param_3 + 0x770) = uVar7;
      param_3 = param_3 + 0x19c;
      goto SUB_0c596140;
    }
  default:
    return;
  case 3:
    if (param_2 == (byte *)0x0) {
      return;
    }
    bVar1 = *param_2;
    if (bVar1 != 1) {
      if (bVar1 == 2) {
        if (*(undefined1 **)(param_2 + 4) == (undefined1 *)0x0) {
          return;
        }
        iVar3 = param_3 + 0x764;
        *(undefined1 *)(param_3 + 0x764) = **(undefined1 **)(param_2 + 4);
        param_3 = param_3 + 0x17c;
      }
      else {
        if (bVar1 != 0) {
          return;
        }
        if (*(int *)(param_2 + 4) == 0) {
          return;
        }
        iVar3 = func_0x0c595e30(param_3 + 0x664,*(int *)(param_2 + 4),0x100);
        param_3 = param_3 + 0x13c;
      }
      goto SUB_0c596140;
    }
    if (*(byte **)(param_2 + 4) == (byte *)0x0) {
      return;
    }
    param_2 = (byte *)(uint)**(byte **)(param_2 + 4);
    param_3 = param_3 + 0x15c;
    break;
  case 4:
    iVar3 = *(int *)(param_3 + 0x98);
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x1c))(iVar3,param_3 + 0x774,param_3 + 0x778);
    }
    FUN_0c6436e0(param_3 + 0x98);
    iVar3 = param_3 + 0x7b4;
    param_3 = param_3 + 0x5bc;
SUB_0c596140:
    (*(code *)0x1c0658c5)(param_3,iVar3);
    return;
  case 5:
    if (param_2 == (byte *)0x0) {
      return;
    }
    iVar3 = *(int *)(param_3 + 0x98);
    if (iVar3 == 0) {
      return;
    }
    param_3 = param_3 + 0x4fc;
    pbVar2 = (byte *)(**(code **)(iVar3 + 0x2c))(iVar3,0x12);
    if (pbVar2 == (byte *)0x0) {
      param_2 = (byte *)0x0;
    }
    else if ((*pbVar2 == 2) && (pbVar2[8] != 0)) {
      param_2 = (byte *)0x2;
    }
    else {
      param_2 = (byte *)(*pbVar2 | 0x100);
    }
    break;
  case 6:
    param_3 = param_3 + 0x11c;
    break;
  case 7:
    param_3 = param_3 + 0x1fc;
    break;
  case 8:
    param_3 = param_3 + 0x23c;
    iVar3 = func_0x0c596428(param_3);
    param_2 = (byte *)(iVar3 + 1);
    break;
  case 9:
    FUN_0c9005fc(abStack_28,0x18);
    param_2 = (byte *)(uint)abStack_28[0];
    param_3 = param_3 + 0x27c;
  }
  (*(code *)0x1c065829)(param_3,param_2);
  return;
}


