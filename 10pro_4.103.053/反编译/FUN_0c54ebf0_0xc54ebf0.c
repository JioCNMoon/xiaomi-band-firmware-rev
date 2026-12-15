// FUN_0c54ebf0 @ 0xc54ebf0  (thumb)

int FUN_0c54ebf0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_9c;
  undefined1 uStack_98;
  byte bStack_97;
  byte bStack_96;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  
  func_0x0c596e18(&iStack_9c,0,0x84);
  uStack_98 = 0xc;
  func_0x0c596e18(&uStack_94,0,0x20);
  iVar1 = FUN_0c54dcd0();
  if (iVar1 < 0) {
    return iVar1;
  }
  switch(uStack_98) {
  case 1:
  case 4:
    bStack_97 = 0xc;
    bStack_96 = 4;
    break;
  case 2:
  case 6:
    bStack_97 = 0x14;
    bStack_96 = 0x14;
    break;
  default:
    bStack_97 = 0x84;
    bStack_96 = bStack_97;
    break;
  case 5:
    bStack_97 = 8;
    bStack_96 = 4;
    break;
  case 7:
    bStack_97 = 0x14;
    bStack_96 = 4;
    break;
  case 8:
  case 10:
    bStack_97 = 9;
    bStack_96 = 4;
    break;
  case 9:
  case 0xb:
    bStack_97 = 8;
    bStack_96 = 0xc;
    break;
  case 0xc:
    bStack_97 = 8;
    bStack_96 = 0x28;
    break;
  case 0xd:
    bStack_97 = 0x28;
    bStack_96 = 4;
    break;
  case 0x11:
    bStack_97 = 0x6c;
    bStack_96 = 0x68;
  }
  iVar2 = FUN_0ca5cf98(iVar1,&iStack_9c,bStack_97,0);
  if (-1 < iVar2) {
    iVar2 = FUN_0ca5ce20(iVar1,&iStack_9c,0x84,0);
    if ((int)(uint)bStack_96 <= iVar2) goto LAB_0c54ec78;
    if (-1 < iVar2) {
      FUN_0ca2661c(iVar1);
      return -0x16;
    }
  }
  piVar3 = (int *)FUN_0ca40254();
  iStack_9c = -*piVar3;
LAB_0c54ec78:
  FUN_0ca2661c(iVar1);
  if (-1 < iStack_9c) {
    *param_1 = uStack_94;
    param_1[1] = uStack_90;
    param_1[2] = uStack_8c;
    param_1[3] = uStack_88;
    param_1[4] = uStack_84;
    param_1[5] = uStack_80;
    param_1[6] = uStack_7c;
    param_1[7] = uStack_78;
  }
  return iStack_9c;
}


