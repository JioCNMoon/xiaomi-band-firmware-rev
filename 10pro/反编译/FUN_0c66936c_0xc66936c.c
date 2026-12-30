// FUN_0c66936c @ 0xc66936c  (thumb)

undefined4 FUN_0c66936c(uint param_1,uint param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  
  if (bRam201283f4 == param_2) {
    iVar1 = 0x201283f4;
  }
  else if (bRam201283fc == param_2) {
    iVar1 = 0x201283fc;
  }
  else if (bRam20128404 == param_2) {
    iVar1 = 0x20128404;
  }
  else if (bRam2012840c == param_2) {
    iVar1 = 0x2012840c;
  }
  else if (bRam20128414 == param_2) {
    iVar1 = 0x20128414;
  }
  else {
    if (bRam2012841c != param_2) {
      return 4;
    }
    iVar1 = 0x2012841c;
  }
  if (bRam20128388 == param_1) {
    puVar2 = (undefined1 *)0x20128388;
LAB_0c669450:
    if (0x6f < param_1) goto LAB_0c669402;
    FUN_0c6691d8(param_1);
  }
  else {
    if (bRam2012838d == param_1) {
      puVar2 = (undefined1 *)0x2012838d;
      goto LAB_0c669450;
    }
    if (bRam20128392 == param_1) {
      puVar2 = (undefined1 *)0x20128392;
      goto LAB_0c669450;
    }
  }
  if (bRam20128388 == 0) {
    puVar2 = (undefined1 *)0x20128388;
  }
  else if (bRam2012838d == 0) {
    puVar2 = (undefined1 *)0x2012838d;
  }
  else {
    if (bRam20128392 != 0) {
      return 4;
    }
    puVar2 = (undefined1 *)0x20128392;
  }
  *puVar2 = (char)param_1;
LAB_0c669402:
  *puVar2 = (char)param_1;
  puVar2[3] = param_3;
  puVar2[4] = param_4;
  puVar2[2] = (char)param_2;
  puVar2[1] = 0;
  *(uint *)(iVar1 + 4) =
       *(uint *)(iVar1 + 4) | 1 << ((int)(puVar2 + -0x20128388) * -0x33333333 & 0xffU);
  return 0;
}


