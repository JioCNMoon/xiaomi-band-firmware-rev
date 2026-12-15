// FUN_0c54e21c @ 0xc54e21c  (thumb)

int FUN_0c54e21c(undefined4 param_1,uint param_2,undefined4 *param_3)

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
  undefined1 uStack_8c;
  
  func_0x0c596e18(&iStack_9c,0,0x84);
  if (10 < param_2) {
    return -0x16;
  }
  uStack_8c = (undefined1)param_2;
  uStack_98 = 2;
  uStack_94 = param_1;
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
    if ((int)(uint)bStack_96 <= iVar2) goto LAB_0c54e2a6;
    if (-1 < iVar2) {
      FUN_0ca2661c(iVar1);
      return -0x16;
    }
  }
  piVar3 = (int *)FUN_0ca40254();
  iStack_9c = -*piVar3;
LAB_0c54e2a6:
  FUN_0ca2661c(iVar1);
  if ((-1 < iStack_9c) && (param_3 != (undefined4 *)0x0)) {
    *param_3 = uStack_90;
  }
  return iStack_9c;
}


