// FUN_0c54e11e @ 0xc54e11e  (thumb)

int FUN_0c54e11e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 uStack_bd;
  undefined4 auStack_bc [2];
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined1 *puStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined1 uStack_98;
  undefined1 uStack_97;
  byte bStack_96;
  undefined2 uStack_94;
  
  uStack_bd = param_4;
  auStack_bc[0] = param_1;
  func_0x0c596e18(&iStack_9c,0,0x84);
  puStack_ac = auStack_bc;
  puStack_a4 = &uStack_bd;
  uStack_94 = 0x1ff;
  uStack_a8 = 4;
  uStack_a0 = 1;
  uStack_98 = 1;
  piStack_b4 = &iStack_9c;
  iVar1 = FUN_0c54dcd0();
  if (iVar1 < 0) {
    return iVar1;
  }
  switch(uStack_98) {
  case 1:
  case 4:
    bStack_96 = 4;
    uStack_b0 = 0xc;
    break;
  case 2:
  case 6:
    bStack_96 = 0x14;
    uStack_b0 = 0x14;
    break;
  default:
    uStack_b0 = 0x84;
    bStack_96 = 0x84;
    break;
  case 5:
    bStack_96 = 4;
    uStack_b0 = 8;
    break;
  case 7:
    bStack_96 = 4;
    uStack_b0 = 0x14;
    break;
  case 8:
  case 10:
    bStack_96 = 4;
    uStack_b0 = 9;
    break;
  case 9:
  case 0xb:
    bStack_96 = 0xc;
    uStack_b0 = 8;
    break;
  case 0xc:
    bStack_96 = 0x28;
    uStack_b0 = 8;
    break;
  case 0xd:
    bStack_96 = 4;
    uStack_b0 = 0x28;
    break;
  case 0x11:
    bStack_96 = 0x68;
    uStack_b0 = 0x6c;
  }
  uStack_97 = (undefined1)uStack_b0;
  iVar2 = FUN_0ca2a6d0(iVar1,&piStack_b4,3);
  if (-1 < iVar2) {
    iVar3 = FUN_0ca5ce20(iVar1,&iStack_9c,0x84,0);
    iVar2 = iStack_9c;
    if ((int)(uint)bStack_96 <= iVar3) goto LAB_0c54e1b0;
    if (-1 < iVar3) {
      iVar2 = -0x16;
      goto LAB_0c54e1b0;
    }
  }
  piVar4 = (int *)FUN_0ca40254();
  iVar2 = -*piVar4;
LAB_0c54e1b0:
  FUN_0ca2661c(iVar1);
  return iVar2;
}


