// FUN_0c7a3efc @ 0xc7a3efc  (thumb)

/* WARNING: Possible PIC construction at 0x0c7a3f94: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7a3f98) */

void FUN_0c7a3efc(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  uint auStack_28 [2];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_3 == 0) {
    return;
  }
  iVar1 = *(int *)(param_3 + 0x178);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc966e4);
    return;
  }
  switch(param_1) {
  case 0:
    auStack_28[0] = 0;
    param_3 = param_3 + 0x228;
    break;
  case 1:
    if (param_2 == (undefined4 *)0x0) {
      return;
    }
    uStack_1c = param_2[1];
    uStack_20 = 0;
    (**(code **)(iVar1 + 0x1c))(auStack_28,iVar1,4,&uStack_20);
    if (auStack_28[0] == 0) {
      return;
    }
    (**(code **)(iVar1 + 0x1c))(auStack_28,iVar1,5);
    auStack_28[0] = auStack_28[0] & 0xff;
    param_3 = param_3 + 0x1a8;
    break;
  case 2:
    if (param_2 == (undefined4 *)0x0) {
      return;
    }
    (**(code **)(iVar1 + 0x1c))(auStack_28,iVar1,0x28,*param_2);
    auStack_28[0] = auStack_28[0] & 0xff;
    param_3 = param_3 + 0x1c8;
    break;
  case 3:
    (**(code **)(iVar1 + 0x1c))(auStack_28,iVar1,0xd,0);
    auStack_28[0] = auStack_28[0] & 0xff;
    param_3 = param_3 + 0x1e8;
    break;
  case 4:
    (**(code **)(iVar1 + 0x1c))(auStack_28,iVar1,0xc,0);
    auStack_28[0] = auStack_28[0] & 0xff;
    param_3 = param_3 + 0x208;
    break;
  default:
    return;
  }
  (*(code *)0x1c065829)(param_3,auStack_28[0]);
  return;
}


