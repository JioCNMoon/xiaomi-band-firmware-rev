// FUN_0c68f358 @ 0xc68f358  (thumb)

void FUN_0c68f358(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *unaff_r4;
  int unaff_r6;
  
  if (param_2 == 0xff) {
    unaff_r4[0xff] = 0;
    (**(code **)(unaff_r4 + 0x108))();
    iVar2 = 1;
    *unaff_r4 = 0x5b;
    unaff_r4[0x104] = 0x5b;
    iVar1 = *(int *)(unaff_r6 + 0xc);
    *(undefined4 *)(unaff_r4 + 0x100) = 1;
    *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
    if (iVar1 != 0) goto LAB_0c68f36e;
  }
  else {
    iVar2 = param_2 + 1;
    *(int *)(unaff_r4 + 0x100) = iVar2;
    unaff_r4[param_2] = 0x5b;
    unaff_r4[0x104] = 0x5b;
    if (*(int *)(unaff_r6 + 0xc) != 0) {
LAB_0c68f36e:
      FUN_0c68e89c();
      iVar2 = *(int *)(unaff_r4 + 0x100);
    }
    if (iVar2 == 0xff) {
      iVar2 = 0;
      unaff_r4[0xff] = 0;
      (**(code **)(unaff_r4 + 0x108))();
      iVar1 = 1;
      *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
      goto LAB_0c68f380;
    }
  }
  iVar1 = iVar2 + 1;
LAB_0c68f380:
  *(int *)(unaff_r4 + 0x100) = iVar1;
  unaff_r4[iVar2] = 0x5d;
  unaff_r4[0x104] = 0x5d;
  return;
}


