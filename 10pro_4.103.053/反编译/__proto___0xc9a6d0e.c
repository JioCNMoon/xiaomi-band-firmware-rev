// __proto__ @ 0xc9a6d0e  (thumb)

void __proto__(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  
  if ((param_4 != 0xb2) && (iVar1 = *(int *)(param_2 + 4), iVar1 != 0)) {
    *(char *)(unaff_r7 + 0xb0) = (char)param_4;
    *(uint *)(unaff_r7 + 0xb4) = *(ushort *)(iVar1 + 4) + 8 + iVar1;
    *(undefined2 *)(unaff_r7 + 0xb8) = *(undefined2 *)(iVar1 + 2);
    FUN_0c99e4b4(9,unaff_r7 + 0xb0);
    FUN_0c99cc54(*(undefined4 *)(unaff_r5 + 4));
    *(undefined4 *)(unaff_r5 + 4) = 0;
  }
  bRam2011f06d = bRam2011f06d & 0xef;
  FUN_0c99e4b4(0xb);
  return;
}


