// FUN_0c6c8b84 @ 0xc6c8b84  (thumb)

/* WARNING: Possible PIC construction at 0x0c6c8c0e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6c8c12) */

void FUN_0c6c8b84(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  switch(param_1) {
  case 0:
    FUN_0ca4ef40(6,0,0x2cc6cccc,0x2cc6cf4c);
    uVar2 = *(undefined1 *)param_2;
    param_3 = param_3 + 0x7c;
    goto LAB_0c596508;
  case 1:
    param_2 = (undefined4 *)(**(code **)(*(int *)(param_3 + 0x78) + 0x24))(0);
    iVar1 = param_3 + 0x9c;
    break;
  case 2:
    iVar1 = param_3 + 0xbc;
    *(undefined4 **)(param_3 + 0x17c) = param_2;
    break;
  case 3:
    iVar1 = param_3 + 0xdc;
    *(undefined4 **)(param_3 + 0x180) = param_2;
    break;
  case 4:
    iVar1 = param_3 + 0xfc;
    *(undefined4 **)(param_3 + 0x184) = param_2;
    break;
  case 5:
    uVar3 = param_2[1];
    *(undefined4 *)(param_3 + 0x188) = *param_2;
    *(undefined4 *)(param_3 + 0x18c) = uVar3;
    iVar1 = param_3 + 0x11c;
    param_2 = (undefined4 *)(param_3 + 0x188);
    break;
  case 6:
    uVar2 = 1;
    param_3 = param_3 + 0x13c;
    goto LAB_0c596508;
  case 7:
    uVar2 = *(undefined1 *)param_2;
    param_3 = param_3 + 0x15c;
LAB_0c596508:
    (*(code *)0x1c065829)(param_3,uVar2);
    return;
  default:
    return;
  }
  (*(code *)0x1c0658c5)(iVar1,param_2);
  return;
}


