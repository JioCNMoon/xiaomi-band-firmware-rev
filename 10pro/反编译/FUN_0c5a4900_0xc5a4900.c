// FUN_0c5a4900 @ 0xc5a4900  (thumb)

void FUN_0c5a4900(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *puVar2;
  int unaff_r8;
  
  puVar2 = (undefined4 *)0x2011f90c;
  do {
    iVar1 = unaff_r4 * 4;
    unaff_r4 = unaff_r4 + 1;
    func_0x0c4c9490(*(undefined4 *)(*unaff_r5 + iVar1 + 4),*puVar2);
    puVar2 = puVar2 + 1;
  } while (unaff_r4 != unaff_r8);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 4),2,0,0xc);
  if (unaff_r4 != 1) {
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 8),*(undefined4 *)(*unaff_r5 + 4),0xe,0);
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xc),*(undefined4 *)(*unaff_r5 + 8),0xe,0);
  }
  return;
}


