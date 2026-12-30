// FUN_0c686b88 @ 0xc686b88  (thumb)

undefined4 FUN_0c686b88(void)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined8 uVar1;
  
  uVar1 = FUN_0c67db3c();
  uVar1 = fusion_center_subscribe_all
                    ((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0x1a626331,0x3dd0b461);
  *unaff_r4 = unaff_r8;
  unaff_r4[1] = unaff_r9;
  *(undefined8 *)(unaff_r4 + 2) = uVar1;
  return 0xffffffff;
}


