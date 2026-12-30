// FUN_0c35ea64 @ 0xc35ea64  (thumb)

undefined8 FUN_0c35ea64(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  code *in_r3;
  int *unaff_r4;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r11;
  
  uVar1 = (*in_r3)();
  puVar2 = (undefined4 *)FUN_0c4916d8(0x24);
  *puVar2 = 0x2c70f664;
  puVar2[7] = 0;
  puVar2[8] = 0;
  *(undefined1 *)(puVar2 + 1) = 0;
  puVar2[6] = puVar2 + 7;
  puVar2[2] = unaff_r8;
  puVar2[3] = unaff_r11;
  puVar2[4] = uVar1;
  puVar2[5] = unaff_r4;
  *(undefined4 **)(unaff_r7 + 0xc) = puVar2;
  create_zoon_view(unaff_r8 + 4,unaff_r7 + 0xc);
  (**(code **)(*unaff_r4 + 0x38))();
  (**(code **)(*unaff_r4 + 0x70))();
  (**(code **)(*unaff_r4 + 0x70))();
  (**(code **)(*unaff_r4 + 0x78))();
  (**(code **)(*unaff_r4 + 0x8c))();
  (**(code **)(*unaff_r4 + 0x9c))();
  piVar3 = (int *)FUN_0c35e80c();
  (**(code **)(*piVar3 + 0x48))();
  FUN_0c3a9504();
  FUN_0c14c12c();
  return 0x100000001;
}


