// FUN_0c9a6f32 @ 0xc9a6f32  (thumb)

void FUN_0c9a6f32(undefined4 param_1,char *param_2)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  
  if (cRam2011f00c == '\x01') {
    iVar1 = *(int *)(unaff_r5 + 4);
    if (iVar1 != 0) {
      func_0x0cbbb388(iRam2011f048 + iRam2011f04c,iVar1 + *(ushort *)(iVar1 + 4) + 8,
                      *(undefined2 *)(iVar1 + 2));
      iRam2011f04c = (uint)*(ushort *)(*(int *)(unaff_r5 + 4) + 2) + iRam2011f04c;
      FUN_0c99cc54(*(undefined4 *)(unaff_r5 + 4));
      *(undefined4 *)(unaff_r5 + 4) = 0;
    }
  }
  else if ((*param_2 != -0x4e) && (iVar1 = *(int *)(param_2 + 4), iVar1 != 0)) {
    *(char *)(unaff_r7 + 0xb0) = *param_2;
    *(uint *)(unaff_r7 + 0xb4) = *(ushort *)(iVar1 + 4) + 8 + iVar1;
    *(undefined2 *)(unaff_r7 + 0xb8) = *(undefined2 *)(iVar1 + 2);
    FUN_0c99e4b4(9,unaff_r7 + 0xb0);
    FUN_0c99cc54(*(undefined4 *)(unaff_r5 + 4));
    *(undefined4 *)(unaff_r5 + 4) = 0;
  }
  return;
}


