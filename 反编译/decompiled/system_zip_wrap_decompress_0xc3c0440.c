/* system_zip_wrap_decompress @ 0xc3c0440 */

void system_zip_wrap_decompress(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  bool bVar4;
  
  if (unaff_r5 == 0) {
    while( true ) {
      if (param_4 <= param_2) {
        *(uint *)(unaff_r4 + 0x10) = unaff_r6;
        func_0x0c6888b4(*(undefined4 *)(unaff_r4 + 4));
        return;
      }
      bVar4 = param_3 == param_4;
      param_4 = param_4 + 1;
      if (bVar4) break;
      *(uint *)(unaff_r4 + 0x10) = param_4;
    }
  }
  else {
    uVar2 = unaff_r5 + param_4;
    iVar1 = -param_4;
    while ((uVar3 = unaff_r6, uVar2 <= param_2 || (uVar3 = param_4, param_2 + iVar1 != -1))) {
      param_4 = uVar3 + 1;
      uVar2 = unaff_r5 + param_4;
      *(uint *)(unaff_r4 + 0x10) = param_4;
      iVar1 = -param_4;
    }
  }
  func_0x0c6888b4(*(undefined4 *)(unaff_r4 + 4));
  return;
}

