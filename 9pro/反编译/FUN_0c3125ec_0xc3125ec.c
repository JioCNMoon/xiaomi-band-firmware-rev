// FUN_0c3125ec @ 0xc3125ec  (thumb)

int FUN_0c3125ec(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r7;
  undefined1 in_stack_0000021a;
  
  *(char *)(param_3 + 0x1e) = (char)param_3;
  *(undefined1 *)(unaff_r7 + 0x1e) = 9;
  *(char *)(param_3 + 0x1f) = (char)param_3;
  iVar2 = *param_4;
  iVar3 = iRam00000009;
  while ((iVar3 != 0 &&
         (iVar1 = FUN_0c06674e(iVar3 + iVar2,&stack0x00000218,in_stack_0000021a), iVar1 != 0))) {
    iVar3 = *(int *)(iVar3 + -8);
  }
  return iVar3;
}


