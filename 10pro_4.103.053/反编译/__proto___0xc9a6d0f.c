// __proto__ @ 0xc9a6d0f  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __proto__(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  
  if ((param_4 != 0xb2) && (iVar1 = *(int *)(param_2 + 4), iVar1 != 0)) {
    *(char *)(unaff_r7 + 0xb0) = (char)param_4;
    *(uint *)(unaff_r7 + 0xb4) = *(ushort *)(iVar1 + 4) + 8 + iVar1;
    *(undefined2 *)(unaff_r7 + 0xb8) = *(undefined2 *)(iVar1 + 2);
    func_0x0c99e4b4(9,unaff_r7 + 0xb0);
    func_0x0c99cc54(*(undefined4 *)(unaff_r5 + 4));
    *(undefined4 *)(unaff_r5 + 4) = 0;
  }
  *(byte *)(_DAT_0c9a6ff4 + 0x61) = *(byte *)(_DAT_0c9a6ff4 + 0x61) & 0xef;
  func_0x0c99e4b4(0xb);
  return;
}


