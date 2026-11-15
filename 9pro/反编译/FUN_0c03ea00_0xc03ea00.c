//  @ 0xc03ea00  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c03eb3c) */
/* WARNING: Removing unreachable block (ram,0x0c03eb3e) */
/* WARNING: Removing unreachable block (ram,0x0c03eb70) */
/* WARNING: Removing unreachable block (ram,0x0c03eb7e) */
/* WARNING: Removing unreachable block (ram,0x0c03eb4c) */

int FUN_0c03ea00(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)**(int **)(*(int *)(param_1 + 0x10) + 0x1c);
  switch(param_4) {
  case 0x3101:
    if (((char)piVar1[2] == '\0') || ((float)piVar1[3] <= 0.0)) {
      uVar3 = 0x2c5d95b4;
    }
    else {
      if ((char)piVar1[1] != '\0') {
        iVar2 = (**(code **)(*piVar1 + 0xc))();
        if (iVar2 == 0) {
          return 0;
        }
        uVar3 = 0x2c5d961d;
        break;
      }
      uVar3 = 0x2c5d95f5;
    }
    goto LAB_0c03ea44;
  case 0x3102:
    iVar2 = (**(code **)(*piVar1 + 8))();
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = 0x2c5d9639;
    break;
  case 0x3103:
    iVar2 = (**(code **)(*piVar1 + 0x20))();
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = 0x2c5d96ae;
    break;
  case 0x3104:
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2 & 0xff);
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = 0x2c5d970e;
    break;
  case 0x3105:
    if ((char)piVar1[4] == '\0') {
      uVar3 = 0x2c5d974a;
    }
    else {
      uVar3 = 0x2c5d9730;
    }
    goto LAB_0c03ea44;
  default:
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1,param_4,param_2);
    return iVar2;
  case 0x3108:
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2 & 0xff);
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = 0x2c5d9654;
    break;
  case 0x3109:
    if ((char)piVar1[2] == '\0') {
      iVar2 = (**(code **)(*piVar1 + 0x18))();
      if (iVar2 == 0) {
        return 0;
      }
      uVar3 = 0x2c5d968d;
      break;
    }
    uVar3 = 0x2c5d9673;
LAB_0c03ea44:
    func_0x0c06b0e8(3,uVar3,0x2c5da2d6);
    return -1;
  case 0x310a:
    iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_2 & 0xff);
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = 0x2c5d96ce;
    break;
  case 0x310b:
    iVar2 = (**(code **)(*piVar1 + 0x24))();
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = 0x2c5d96ee;
  }
  func_0x0c06b0e8(3,uVar3,0x2c5da2d6,iVar2);
  return iVar2;
}


