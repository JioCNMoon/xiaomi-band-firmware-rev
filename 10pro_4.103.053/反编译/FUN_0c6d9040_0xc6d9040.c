// FUN_0c6d9040 @ 0xc6d9040  (thumb)

/* WARNING: Possible PIC construction at 0x0c6d91c6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d91f8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6d91ca) */
/* WARNING: Removing unreachable block (ram,0x0c6d91fc) */

void FUN_0c6d9040(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  switch(param_1) {
  case 0:
    iVar5 = param_3 + 0x48;
    iVar4 = (**(code **)(*(int *)(param_3 + 0x40) + 0x20))(iVar5,0x1e);
    *(int *)(param_3 + 0x3e28) = iVar4;
    iVar2 = iVar5;
    if (0 < iVar4) {
      do {
        uVar1 = FUN_0c6db514(iVar2);
        *(undefined1 *)(iVar2 + 0x18e) = uVar1;
        iVar4 = FUN_0c6e0bf0(*(undefined4 *)(iVar2 + 0x188),iVar2 + 0x100);
        if (iVar4 == 0) {
          iVar4 = 0x2ccef414;
        }
        FUN_0ca4ecfc(iVar2 + 400,iVar4,0x80);
        param_1 = param_1 + 1;
        iVar2 = iVar2 + 0x210;
      } while (param_1 < *(int *)(param_3 + 0x3e28));
    }
    param_3 = param_3 + 0x3e6c;
    break;
  case 1:
    if (param_2 == 0) {
      (**(code **)(*(int *)(param_3 + 0x40) + 0x24))(param_3 + 0x3e2c);
    }
    else {
      FUN_0ca4ecfc(param_3 + 0x3e2c);
    }
    iVar5 = param_3 + 0x3e2c;
    param_3 = param_3 + 0x3eac;
    break;
  case 2:
    param_3 = param_3 + 0x3ec0;
    goto LAB_0c6d905e;
  case 3:
    iVar5 = param_3 + 0x48;
    iVar2 = (**(code **)(*(int *)(param_3 + 0x40) + 0x20))(iVar5,0x1e);
    *(int *)(param_3 + 0x3e28) = iVar2;
    if (0 < iVar2) {
      iVar4 = 0;
      iVar2 = iVar5;
      do {
        uVar1 = FUN_0c6db514(iVar2);
        *(undefined1 *)(iVar2 + 0x18e) = uVar1;
        iVar3 = FUN_0c6e0bf0(*(undefined4 *)(iVar2 + 0x188),iVar2 + 0x100);
        if (iVar3 == 0) {
          iVar3 = 0x2ccef414;
        }
        FUN_0ca4ecfc(iVar2 + 400,iVar3,0x80);
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 0x210;
      } while (iVar4 < *(int *)(param_3 + 0x3e28));
    }
    param_3 = param_3 + 0x3e6c;
    break;
  case 4:
    iVar5 = param_3 + 0x48;
    iVar2 = (**(code **)(*(int *)(param_3 + 0x40) + 0x20))(iVar5,0x1e);
    *(int *)(param_3 + 0x3e28) = iVar2;
    if (0 < iVar2) {
      iVar4 = 0;
      iVar2 = iVar5;
      do {
        uVar1 = FUN_0c6db514(iVar2);
        *(undefined1 *)(iVar2 + 0x18e) = uVar1;
        iVar3 = FUN_0c6e0bf0(*(undefined4 *)(iVar2 + 0x188),iVar2 + 0x100);
        if (iVar3 == 0) {
          iVar3 = 0x2ccef414;
        }
        FUN_0ca4ecfc(iVar2 + 400,iVar3,0x80);
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 0x210;
      } while (iVar4 < *(int *)(param_3 + 0x3e28));
    }
    param_3 = param_3 + 0x3e6c;
    break;
  case 5:
    param_3 = param_3 + 0x3f00;
LAB_0c6d905e:
    iVar2 = func_0x0c596428(param_3 + 0xc);
    (*(code *)0x1c065829)(param_3 + 0xc,iVar2 + 1);
    return;
  default:
    return;
  }
  (*(code *)0x1c0658c5)(param_3,iVar5);
  return;
}


