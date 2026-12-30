// FUN_0c3fd054 @ 0xc3fd054  (thumb)

int FUN_0c3fd054(undefined1 param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 uVar4;
  
  *(undefined1 *)(unaff_r7 + 10) = param_1;
  uVar1 = *param_3;
  uVar3 = param_3[1];
  uVar4 = param_3[3];
  *(undefined4 *)(unaff_r5 + 0x4c) = unaff_r4;
  *(char *)((param_2 >> 0x11) + 0xb) = (char)uVar1;
  iVar2 = FUN_0c31ae94(0x2cb87134,0,uVar3,param_2 >> 0x11,uVar4);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}


