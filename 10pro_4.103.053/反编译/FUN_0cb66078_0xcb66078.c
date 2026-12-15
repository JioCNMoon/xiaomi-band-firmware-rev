// FUN_0cb66078 @ 0xcb66078  (thumb)

uint FUN_0cb66078(char *param_1,undefined1 *param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  uint uVar6;
  undefined4 in_lr;
  
  cVar1 = *param_1;
  uVar6 = uRam200f7ee8;
  if ((uRam200f7ee8 & 0x20000000) != 0) {
    switch(*param_2) {
    case 1:
      FUN_0cb5f1e4(0x2cd1e4fc,param_1,param_3 - 4);
      break;
    case 2:
      FUN_0cb5f1e4(0x2cd1e53c,param_1,param_3 - 5);
      break;
    case 3:
    case 5:
      goto FUN_0cb5f8bc;
    case 4:
      FUN_0cb5f1e4(0x2cd1e51c,param_1,param_3 - 3);
      break;
    default:
      FUN_0cb5f1e4(0x2cd1e558,param_1,param_3);
    }
    FUN_0cb5f438(param_2,param_3 & 0xffff,0);
  }
FUN_0cb5f8bc:
  if ((pcRam2014f4c4 == (code *)0x0) || (-1 < (int)uRam200f7ee8)) {
    return (uint)(cVar1 == 'R');
  }
  FUN_0cbb5f88(piRam2014cedc);
  (*pcRam2014f4c4)((uint)(cVar1 == 'R'),param_2,param_3 & 0xffff);
  piVar2 = piRam2014cedc;
  if (piRam2014cedc == (int *)0x0) {
    return 0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0x16;
    return 0xffffffff;
  }
  iVar4 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,param_4,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar4) {
    if (iVar4 == 0x7fffffff) {
      iVar4 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar5 = *piRam2014cedc;
    if (iVar5 == iVar4) {
      *piRam2014cedc = iVar4 + 1;
      uVar6 = 0;
    }
    if (iVar5 == iVar4 && uVar6 == 0) {
      return 0;
    }
  }
  uVar6 = FUN_0ca67ffc(piVar2);
  if (-1 < (int)uVar6) {
    return uVar6;
  }
  iVar4 = -uVar6;
LAB_0ca46358:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar4;
  return 0xffffffff;
}


