// change_group_sport_item_lock_position @ 0xc4caf5d  (thumb)

void change_group_sport_item_lock_position(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  if ((int)((uint)*(byte *)(iVar2 + 0x48) << 0x1f) < 0) {
    iVar3 = *(int *)(iVar2 + 0x50);
  }
  else {
    iVar3 = iVar2 + 0x49;
  }
  switch(*param_2) {
  case 0x130:
    uVar4 = 0x200000;
    uVar1 = 0;
    break;
  case 0x131:
    uVar4 = 1;
    uVar1 = 0;
    break;
  case 0x132:
    uVar4 = 0x80;
    uVar1 = 0;
    break;
  case 0x133:
    iVar2 = func_0x0c597140(iVar3,uRam0c4cb0c4);
    if (iVar2 == 0) {
      uVar4 = 0x2000;
      iVar2 = *(int *)(param_1 + 4);
      uVar1 = 0;
    }
    else {
      iVar2 = func_0x0c597140(iVar3,uRam0c4cb0c8);
      if (iVar2 == 0) {
        uVar4 = 0x400;
        iVar2 = *(int *)(param_1 + 4);
        uVar1 = 0;
      }
      else {
        iVar2 = func_0x0c597140(iVar3,uRam0c4cb0cc);
        if (iVar2 == 0) {
          uVar4 = 0x200;
          iVar2 = *(int *)(param_1 + 4);
          uVar1 = 0;
        }
        else {
          iVar2 = func_0x0c597140(iVar3,uRam0c4cb0d0);
          if (iVar2 == 0) {
            uVar4 = 0x2000000;
            iVar2 = *(int *)(param_1 + 4);
            uVar1 = 0;
          }
          else {
            iVar2 = func_0x0c597140(iVar3,uRam0c4cb0d4);
            if (iVar2 == 0) {
              uVar4 = 0x1000000;
              iVar2 = *(int *)(param_1 + 4);
              uVar1 = 0;
            }
            else {
              iVar3 = func_0x0c597140(iVar3,uRam0c4cb0d8);
              uVar4 = 0;
              iVar2 = *(int *)(param_1 + 4);
              uVar1 = (uint)(iVar3 == 0) << 5;
            }
          }
        }
      }
    }
    break;
  default:
    uVar4 = 0;
    uVar1 = 0;
    break;
  case 0x135:
    uVar4 = 0x800;
    uVar1 = 0;
    break;
  case 0x136:
    uVar4 = 0x100;
    uVar1 = 0;
    break;
  case 0x137:
    uVar4 = 0x400000;
    uVar1 = 0;
    break;
  case 0x13b:
    uVar4 = 0;
    uVar1 = 0x80;
    break;
  case 0x13d:
    uVar4 = 0x20;
    uVar1 = 0;
    break;
  case 0x13f:
    uVar4 = 0;
    uVar1 = 0x40;
    break;
  case 0x142:
    uVar4 = 0x10000;
    uVar1 = 0;
    break;
  case 0x143:
    uVar4 = 0x20000;
    uVar1 = 0;
    break;
  case 0x144:
    uVar4 = 0x80000;
    uVar1 = 0;
    break;
  case 0x145:
    uVar4 = 0x40000;
    uVar1 = 0;
    break;
  case 0x146:
    uVar4 = 0x100000;
    uVar1 = 0;
    break;
  case 0x147:
    uVar4 = 0x1000;
    uVar1 = 0;
    break;
  case 0x148:
    uVar4 = 0x800000;
    uVar1 = 0;
    break;
  case 0x149:
    uVar4 = 0x40;
    uVar1 = 0;
    break;
  case 0x14a:
    uVar4 = 0;
    uVar1 = 1;
    break;
  case 0x14b:
    uVar4 = 0;
    uVar1 = 2;
    break;
  case 0x14c:
    uVar4 = 0x10;
    uVar1 = 0;
    break;
  case 0x14d:
    uVar4 = 4;
    uVar1 = 0;
    break;
  case 0x14e:
    uVar4 = 8;
    uVar1 = 0;
    break;
  case 0x14f:
    uVar4 = 2;
    uVar1 = 0;
  }
  *(uint *)(iVar2 + 0x98) = *(uint *)(iVar2 + 0x98) | uVar4;
  *(uint *)(iVar2 + 0x9c) = *(uint *)(iVar2 + 0x9c) | uVar1;
  return;
}


