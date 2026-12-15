// FUN_0c54e02c @ 0xc54e02c  (thumb)

int FUN_0c54e02c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_9c;
  undefined1 uStack_98;
  byte bStack_97;
  byte bStack_96;
  int iStack_94;
  int iStack_90;
  undefined2 uStack_8c;
  
  func_0x0c596e18(&iStack_9c,0,0x84);
  if (((param_1 < 1) || (param_2 < 0)) || (param_3 < 0)) {
    return -0x16;
  }
  uStack_8c = (undefined2)param_3;
  uStack_98 = 7;
  iStack_94 = param_1;
  iStack_90 = param_2;
  iVar1 = FUN_0c54dcd0();
  if (iVar1 < 0) {
    return iVar1;
  }
  switch(uStack_98) {
  case 1:
  case 4:
    bStack_96 = 4;
    bStack_97 = 0xc;
    break;
  case 2:
  case 6:
    bStack_96 = 0x14;
    bStack_97 = 0x14;
    break;
  default:
    bStack_97 = 0x84;
    bStack_96 = bStack_97;
    break;
  case 5:
    bStack_96 = 4;
    bStack_97 = 8;
    break;
  case 7:
    bStack_96 = 4;
    bStack_97 = 0x14;
    break;
  case 8:
  case 10:
    bStack_96 = 4;
    bStack_97 = 9;
    break;
  case 9:
  case 0xb:
    bStack_96 = 0xc;
    bStack_97 = 8;
    break;
  case 0xc:
    bStack_96 = 0x28;
    bStack_97 = 8;
    break;
  case 0xd:
    bStack_96 = 4;
    bStack_97 = 0x28;
    break;
  case 0x11:
    bStack_96 = 0x68;
    bStack_97 = 0x6c;
  }
  iVar2 = FUN_0ca5cf98(iVar1,&iStack_9c,bStack_97,0);
  if (-1 < iVar2) {
    iVar3 = FUN_0ca5ce20(iVar1,&iStack_9c,0x84,0);
    iVar2 = iStack_9c;
    if ((int)(uint)bStack_96 <= iVar3) goto LAB_0c54e0aa;
    if (-1 < iVar3) {
      iVar2 = -0x16;
      goto LAB_0c54e0aa;
    }
  }
  piVar4 = (int *)FUN_0ca40254();
  iVar2 = -*piVar4;
LAB_0c54e0aa:
  FUN_0ca2661c(iVar1);
  return iVar2;
}


