// FUN_0c54df30 @ 0xc54df30  (thumb)

int FUN_0c54df30(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_9c;
  undefined1 uStack_98;
  byte bStack_97;
  byte bStack_96;
  undefined1 uStack_94;
  undefined1 uStack_93;
  undefined1 auStack_90 [124];
  
  func_0x0c596e18(&iStack_9c,0,0x84);
  if ((param_2 + 1 < 0 != SCARRY4(param_2,1)) || (param_3 <= param_2)) {
    return -0x16;
  }
  uStack_93 = (undefined1)param_3;
  uStack_98 = 3;
  uStack_94 = (undefined1)param_2;
  func_0x0c595e30(auStack_90,param_1,param_3 * 0xc);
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
    if ((int)(uint)bStack_96 <= iVar3) goto LAB_0c54dfb8;
    if (-1 < iVar3) {
      iVar2 = -0x16;
      goto LAB_0c54dfb8;
    }
  }
  piVar4 = (int *)FUN_0ca40254();
  iVar2 = -*piVar4;
LAB_0c54dfb8:
  FUN_0ca2661c(iVar1);
  return iVar2;
}


