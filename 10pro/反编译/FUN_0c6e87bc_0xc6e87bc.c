// FUN_0c6e87bc @ 0xc6e87bc  (thumb)

void FUN_0c6e87bc(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 unaff_r4;
  int iVar4;
  int unaff_r7;
  undefined8 uVar5;
  
  *(undefined1 *)(unaff_r7 + 9) = unaff_r4;
  iVar3 = *param_2 - iRam00000013;
  *param_3 = iVar3;
  iVar4 = param_2[1] - iRam00000017;
  param_3[1] = iVar4;
  iVar1 = param_2[2] - iRam0000001b;
  param_3[2] = iVar1;
  uVar2 = FUN_0c67ddd8(iVar1 * iVar1 + iVar3 * iVar3 + iVar4 * iVar4);
  uVar5 = FUN_0c681464(uVar2);
  FUN_0c67e40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  return;
}


