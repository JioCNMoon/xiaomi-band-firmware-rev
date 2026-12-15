// FUN_0c54e30c @ 0xc54e30c  (thumb)

int FUN_0c54e30c(float param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_a4;
  undefined1 uStack_a0;
  byte bStack_9f;
  byte bStack_9e;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  
  func_0x0c596e18(&iStack_a4,0,0x84);
  if (((int)((uint)(param_1 < 0.0) << 0x1f) < 0) ||
     (param_1 != 1.0 && param_1 < 1.0 == NAN(param_1))) {
    return -0x16;
  }
  uStack_a0 = 6;
  uStack_9c = param_2;
  fStack_94 = param_1;
  iVar1 = FUN_0c54dcd0();
  if (iVar1 < 0) {
    return iVar1;
  }
  switch(uStack_a0) {
  case 1:
  case 4:
    bStack_9f = 0xc;
    bStack_9e = 4;
    break;
  case 2:
  case 6:
    bStack_9f = 0x14;
    bStack_9e = 0x14;
    break;
  default:
    bStack_9f = 0x84;
    bStack_9e = bStack_9f;
    break;
  case 5:
    bStack_9f = 8;
    bStack_9e = 4;
    break;
  case 7:
    bStack_9f = 0x14;
    bStack_9e = 4;
    break;
  case 8:
  case 10:
    bStack_9f = 9;
    bStack_9e = 4;
    break;
  case 9:
  case 0xb:
    bStack_9f = 8;
    bStack_9e = 0xc;
    break;
  case 0xc:
    bStack_9f = 8;
    bStack_9e = 0x28;
    break;
  case 0xd:
    bStack_9f = 0x28;
    bStack_9e = 4;
    break;
  case 0x11:
    bStack_9f = 0x6c;
    bStack_9e = 0x68;
  }
  iVar2 = FUN_0ca5cf98(iVar1,&iStack_a4,bStack_9f,0);
  if (-1 < iVar2) {
    iVar2 = FUN_0ca5ce20(iVar1,&iStack_a4,0x84,0);
    if ((int)(uint)bStack_9e <= iVar2) goto LAB_0c54e3b6;
    if (-1 < iVar2) {
      FUN_0ca2661c(iVar1);
      return -0x16;
    }
  }
  piVar3 = (int *)FUN_0ca40254();
  iStack_a4 = -*piVar3;
LAB_0c54e3b6:
  FUN_0ca2661c(iVar1);
  if ((-1 < iStack_a4) && (param_3 != (undefined4 *)0x0)) {
    *param_3 = uStack_98;
  }
  return iStack_a4;
}


