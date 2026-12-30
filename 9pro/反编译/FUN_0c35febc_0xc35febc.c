// FUN_0c35febc @ 0xc35febc  (thumb)

undefined8 FUN_0c35febc(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  
  FUN_0c469a90();
  FUN_0c35baf8();
  FUN_0c35baf8();
  FUN_0c35ce5e();
  uVar1 = FUN_0c35c2f8();
  iVar2 = **(int **)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r7 + 8) = uVar1;
  (**(code **)(iVar2 + 0xac))(*(undefined4 *)(unaff_r7 + 0xc),uVar1,0,1);
  FUN_0c35baf8();
  FUN_0c35baf8();
  FUN_0c14c12c();
  return 0x300000000;
}


