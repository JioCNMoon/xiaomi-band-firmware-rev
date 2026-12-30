// FUN_0c3ca3f4 @ 0xc3ca3f4  (thumb)

void FUN_0c3ca3f4(void)

{
  int in_r3;
  int iVar1;
  int *unaff_r4;
  undefined4 uVar2;
  int *unaff_r7;
  
  (**(code **)(*(int *)(in_r3 + 0x18) + 0x2c))(*unaff_r4);
  uVar2 = *(undefined4 *)(*unaff_r4 + 8);
  iVar1 = unaff_r4[9];
  *unaff_r7 = unaff_r4[8];
  unaff_r7[1] = iVar1;
  FUN_0c3e1a9c();
  if (cRam200cada0 != '\0') {
    FUN_0c3e2d54(uVar2,unaff_r4[10],*unaff_r7,unaff_r7[1]);
  }
  FUN_0c1d8498();
  return;
}


