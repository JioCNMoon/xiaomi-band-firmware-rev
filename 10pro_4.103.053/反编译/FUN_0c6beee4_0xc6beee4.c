// FUN_0c6beee4 @ 0xc6beee4  (thumb)

/* WARNING: Possible PIC construction at 0x0c6bef6c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6bf016: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6bef26: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6bef3e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6bf01a) */
/* WARNING: Removing unreachable block (ram,0x0c6bef2a) */

void FUN_0c6beee4(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  
  switch(param_1) {
  case 0:
    iVar1 = *(int *)(param_3 + 0x100);
    if (iVar1 != 0) {
      if (*(code **)(iVar1 + 0x28) != (code *)0x0) {
        param_2 = (undefined4 *)(**(code **)(iVar1 + 0x28))();
        param_3 = param_3 + 0x408;
        goto SUB_0c596140;
      }
      if (*(code **)(iVar1 + 0x88) != (code *)0x0) {
        iVar3 = (**(code **)(iVar1 + 0x88))();
        iVar1 = param_3 + 0x348;
        break;
      }
    }
    iVar1 = param_3 + 0x1cc;
    iVar3 = *(int *)(param_3 + 0x5c8) + 1;
    *(int *)(param_3 + 0x5c8) = iVar3;
    break;
  case 1:
    if ((*(int *)(param_3 + 0x100) == 0) ||
       (pcVar5 = *(code **)(*(int *)(param_3 + 0x100) + 0x28), pcVar5 == (code *)0x0)) {
      if (param_2 != (undefined4 *)0x0) {
        uVar2 = param_2[1];
        uVar4 = param_2[2];
        uVar6 = param_2[3];
        *(undefined4 *)(param_3 + 0x10c) = *param_2;
        *(undefined4 *)(param_3 + 0x110) = uVar2;
        *(undefined4 *)(param_3 + 0x114) = uVar4;
        *(undefined4 *)(param_3 + 0x118) = uVar6;
        uVar2 = param_2[5];
        uVar4 = param_2[6];
        uVar6 = param_2[7];
        *(undefined4 *)(param_3 + 0x11c) = param_2[4];
        *(undefined4 *)(param_3 + 0x120) = uVar2;
        *(undefined4 *)(param_3 + 0x124) = uVar4;
        *(undefined4 *)(param_3 + 0x128) = uVar6;
        uVar2 = param_2[9];
        uVar4 = param_2[10];
        uVar6 = param_2[0xb];
        *(undefined4 *)(param_3 + 300) = param_2[8];
        *(undefined4 *)(param_3 + 0x130) = uVar2;
        *(undefined4 *)(param_3 + 0x134) = uVar4;
        *(undefined4 *)(param_3 + 0x138) = uVar6;
        *(undefined4 *)(param_3 + 0x13c) = param_2[0xc];
        func_0x0c596140(param_3 + 0x1ec,param_3 + 0x10c);
        if (*(int *)(param_3 + 0x100) == 0) {
          return;
        }
        pcVar5 = *(code **)(*(int *)(param_3 + 0x100) + 0x88);
        if (pcVar5 == (code *)0x0) {
          return;
        }
        iVar3 = (*pcVar5)();
        iVar1 = param_3 + 0x348;
        break;
      }
      param_3 = param_3 + 0x1ec;
    }
    else {
      param_2 = (undefined4 *)(*pcVar5)();
      param_3 = param_3 + 0x408;
    }
    goto SUB_0c596140;
  case 2:
    if (*(int *)(param_3 + 0x100) == 0) {
      return;
    }
    uVar2 = (**(code **)(*(int *)(param_3 + 0x100) + 0x40))();
    param_2 = (undefined4 *)(param_3 + 0x108);
    *(undefined4 *)(param_3 + 0x108) = uVar2;
    param_3 = param_3 + 0x20c;
    goto SUB_0c596140;
  case 3:
    if (param_2 != (undefined4 *)0x0) {
      param_2 = (undefined4 *)func_0x0c595e30(param_3 + 0x140,param_2,0x88);
    }
    param_3 = param_3 + 0x2c8;
SUB_0c596140:
    (*(code *)0x1c0658c5)(param_3,param_2);
    return;
  case 4:
    iVar3 = 1;
    iVar1 = param_3 + 0x2e8;
    break;
  case 5:
    iVar1 = param_3 + 0x328;
    iVar3 = *(int *)(param_3 + 0x5cc) + 1;
    *(int *)(param_3 + 0x5cc) = iVar3;
    break;
  default:
    return;
  }
  (*(code *)0x1c065829)(iVar1,iVar3);
  return;
}


