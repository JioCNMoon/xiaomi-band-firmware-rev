// FUN_0c2442d8 @ 0xc2442d8  (thumb)

undefined4 FUN_0c2442d8(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  
  iVar2 = FUN_0c25a4c0(param_1,param_2,0x2cb417c4,0x2cb42130);
  if (iVar2 == 0) {
    *(undefined1 *)(*(int *)(unaff_r5 + 0x18) + 0x2de) = 0x22;
    do {
      if (*(char *)(unaff_r4 + 0x2de) == '\0') {
        iVar2 = *(int *)(unaff_r4 + 0x298);
        goto joined_r0x0c24426e;
      }
      iVar2 = FUN_0c25a29c();
    } while (iVar2 == 0);
  }
  else {
    FUN_0c261394();
    FUN_0c23f74c();
    *(byte *)(unaff_r4 + 0x2e2) = *(byte *)(unaff_r4 + 0x2e2) & 0xfb;
    FUN_0c23bb1c();
    *(undefined1 *)(*(int *)(unaff_r5 + 0x18) + 0x2de) = 0;
  }
  iVar2 = *(int *)(unaff_r4 + 0x298);
joined_r0x0c24426e:
  if (iVar2 != 0) {
    if (iVar2 == *(int *)(unaff_r5 + 0xbe0)) {
      *(undefined4 *)(unaff_r5 + 0xbe0) = 0;
      iVar2 = *(int *)(unaff_r4 + 0x298);
    }
    (*pcRam200c9aec)(iVar2);
    *(undefined4 *)(unaff_r4 + 0x298) = 0;
  }
  FUN_0c242ef8();
  (*pcRam200c9aec)(*(undefined4 *)(unaff_r4 + 0x290));
  pcVar1 = pcRam200c9aec;
  *(undefined4 *)(unaff_r4 + 0x290) = 0;
  (*pcVar1)(*(undefined4 *)(unaff_r4 + 0x294));
  pcVar1 = pcRam200c9aec;
  *(undefined4 *)(unaff_r4 + 0x294) = 0;
  (*pcVar1)(*(undefined4 *)(unaff_r4 + 0x2a8));
  pcVar1 = pcRam200c9aec;
  *(undefined4 *)(unaff_r4 + 0x2a8) = 0;
  (*pcVar1)(*(undefined4 *)(unaff_r4 + 0x2b8));
  *(undefined4 *)(unaff_r4 + 0x2b8) = 0;
  FUN_0c25a844();
  return 0;
}


