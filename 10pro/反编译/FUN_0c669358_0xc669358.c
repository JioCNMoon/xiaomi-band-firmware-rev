// FUN_0c669358 @ 0xc669358  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c669454) */

undefined4 FUN_0c669358(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined2 unaff_r5;
  int iVar3;
  undefined1 *puVar4;
  
  *(undefined2 *)(param_2 + 0x1c) = 0x12;
  iVar1 = *(int *)(unaff_r4 + 0x14);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x18);
  *(undefined2 *)(param_2 + 0x1c) = unaff_r5;
  *(short *)(iVar1 + 0x1c) = (short)iVar1;
  if (bRam201283f4 == param_2) {
    iVar3 = 0x201283f4;
  }
  else if (bRam201283fc == param_2) {
    iVar3 = 0x201283fc;
  }
  else if (bRam20128404 == param_2) {
    iVar3 = 0x20128404;
  }
  else if (bRam2012840c == param_2) {
    iVar3 = 0x2012840c;
  }
  else if (bRam20128414 == param_2) {
    iVar3 = 0x20128414;
  }
  else {
    if (bRam2012841c != param_2) {
      return 4;
    }
    iVar3 = 0x2012841c;
  }
  if (((cRam20128388 == '\x12') || (cRam2012838d == '\x12')) || (cRam20128392 == '\x12')) {
    FUN_0c6691d8(0x12);
  }
  if (cRam20128388 == '\0') {
    puVar4 = (undefined1 *)0x20128388;
  }
  else if (cRam2012838d == '\0') {
    puVar4 = (undefined1 *)0x2012838d;
  }
  else {
    if (cRam20128392 != '\0') {
      return 4;
    }
    puVar4 = (undefined1 *)0x20128392;
  }
  *puVar4 = 0x12;
  *puVar4 = 0x12;
  puVar4[3] = (char)iVar1;
  puVar4[4] = (char)uVar2;
  puVar4[2] = (char)param_2;
  puVar4[1] = 0;
  *(uint *)(iVar3 + 4) =
       *(uint *)(iVar3 + 4) | 1 << ((int)(puVar4 + -0x20128388) * -0x33333333 & 0xffU);
  return 0;
}


