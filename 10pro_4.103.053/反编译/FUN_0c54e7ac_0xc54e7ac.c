// FUN_0c54e7ac @ 0xc54e7ac  (thumb)

int FUN_0c54e7ac(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_94;
  undefined1 uStack_90;
  byte bStack_8f;
  byte bStack_8e;
  undefined1 uStack_8c;
  
  func_0x0c596e18(&iStack_94,0,0x84);
  if (param_1 != 0) {
    param_1 = 1;
  }
  uStack_8c = (undefined1)param_1;
  uStack_90 = 0xe;
  iVar1 = FUN_0c54dcd0();
  if (iVar1 < 0) {
    return iVar1;
  }
  switch(uStack_90) {
  case 1:
  case 4:
    bStack_8e = 4;
    bStack_8f = 0xc;
    break;
  case 2:
  case 6:
    bStack_8e = 0x14;
    bStack_8f = 0x14;
    break;
  default:
    bStack_8f = 0x84;
    bStack_8e = bStack_8f;
    break;
  case 5:
    bStack_8e = 4;
    bStack_8f = 8;
    break;
  case 7:
    bStack_8e = 4;
    bStack_8f = 0x14;
    break;
  case 8:
  case 10:
    bStack_8e = 4;
    bStack_8f = 9;
    break;
  case 9:
  case 0xb:
    bStack_8e = 0xc;
    bStack_8f = 8;
    break;
  case 0xc:
    bStack_8e = 0x28;
    bStack_8f = 8;
    break;
  case 0xd:
    bStack_8e = 4;
    bStack_8f = 0x28;
    break;
  case 0x11:
    bStack_8e = 0x68;
    bStack_8f = 0x6c;
  }
  iVar2 = FUN_0ca5cf98(iVar1,&iStack_94,bStack_8f,0);
  if (-1 < iVar2) {
    iVar3 = FUN_0ca5ce20(iVar1,&iStack_94,0x84,0);
    iVar2 = iStack_94;
    if ((int)(uint)bStack_8e <= iVar3) goto LAB_0c54e81c;
    if (-1 < iVar3) {
      iVar2 = -0x16;
      goto LAB_0c54e81c;
    }
  }
  piVar4 = (int *)FUN_0ca40254();
  iVar2 = -*piVar4;
LAB_0c54e81c:
  FUN_0ca2661c(iVar1);
  return iVar2;
}


