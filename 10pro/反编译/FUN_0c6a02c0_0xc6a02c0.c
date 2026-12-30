// FUN_0c6a02c0 @ 0xc6a02c0  (thumb)

int FUN_0c6a02c0(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined8 uVar2;
  
  uVar2 = fusion_center_subscribe_all
                    (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
  *(undefined8 *)(unaff_r4 + 0x28) = uVar2;
  iVar1 = FUN_0c67e3b8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x4072c000);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


