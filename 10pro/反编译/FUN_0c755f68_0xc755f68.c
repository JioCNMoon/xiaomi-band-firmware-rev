// FUN_0c755f68 @ 0xc755f68  (thumb)

undefined4 FUN_0c755f68(undefined1 *param_1)

{
  int iVar1;
  
  if (pcRam2013c1e8 != (code *)0x0) {
    iVar1 = FUN_0c754fd0();
    FUN_0c72a0f0(0x2cc818c0,param_1[5],param_1[4],param_1[3],param_1[2],param_1[1],*param_1,
                 param_1[6]);
    if (iVar1 != 0) {
      (*pcRam2013c1e8)(iVar1,param_1 + 8,param_1 + 0x18);
    }
  }
  return 0;
}


