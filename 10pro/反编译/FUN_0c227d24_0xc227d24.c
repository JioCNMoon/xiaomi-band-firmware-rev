// FUN_0c227d24 @ 0xc227d24  (thumb)

undefined4 FUN_0c227d24(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte bStack_21;
  
  if (param_1 == (undefined1 *)0x0) {
    return 0xffffffea;
  }
  iVar4 = 0;
  piVar5 = (int *)0x2ccf2d9c;
  iVar3 = 0x2cb3f0f0;
  do {
    iVar1 = hDh(iVar3,&bStack_21);
    if (iVar1 == 0) {
      FUN_0c130d20(7,0x2cb3f0f8,0x3a,iVar3,bStack_21);
      if ((int)((uint)bStack_21 << 0x1d) < 0) break;
    }
    piVar5 = piVar5 + 3;
    iVar3 = *piVar5;
    iVar4 = iVar4 + 1;
  } while (iVar3 != 0);
  uVar2 = *(undefined4 *)(iVar4 * 0xc + 0x2ccf2da0);
  *param_1 = *(undefined1 *)(iVar4 * 0xc + 0x2ccf2da4);
  FUN_0c130d20(7,0x2cb3f134,0x51,iVar3,uVar2);
  return 0;
}


