// FUN_0c4466f8 @ 0xc4466f8  (thumb)

void FUN_0c4466f8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int *unaff_r7;
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  iVar1 = *unaff_r7;
  uRam00000014 = 0x10;
  *(undefined4 *)(param_3 + 4) = param_2;
  *(char *)((param_3 >> 0x11) + 5) = (char)(param_3 >> 0x11);
  *(char *)(iVar1 + 4) = (char)iVar1;
  coprocessor_moveto(0,7,0,param_3,in_cr8,in_cr0);
  piVar2 = *(int **)(unaff_r8 + 4);
  FUN_0c130d20(6,0x2cb97038,0x2cb96e34,0x2cd1ef10);
  iVar1 = FUN_0c9e5158(0x14,0xf,&UNK_0c506309,0);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb9705c,0x2cb96e34,0x2cd1ef00);
  }
  else {
    FUN_0c130d20(6,0x2cb97088,0x2cb96e34,0x2cd1ef00);
  }
  iRam2010ff0c = iVar1;
  func_0x0c4c8980(unaff_r7 + 7,0,0x150);
  *(undefined2 *)(unaff_r7 + 9) = 0xe;
  unaff_r7[7] = 0x160e14;
  iVar1 = piVar2[1];
  unaff_r7[0xb] = *piVar2;
  unaff_r7[0xc] = iVar1;
  iVar1 = piVar2[3];
  unaff_r7[0xd] = piVar2[2];
  unaff_r7[0xe] = iVar1;
  iVar1 = FUN_0c9e5204(unaff_r7 + 7,0);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb970b4,0x2cb96e34,0x2cd1ef10);
  }
  else {
    FUN_0c130d20(6,0x2cb970dc,0x2cb96e34,0x2cd1ef10);
  }
  return;
}


