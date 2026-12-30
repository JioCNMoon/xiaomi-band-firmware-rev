// FUN_0c4477e4 @ 0xc4477e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 *
FUN_0c4477e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 unaff_r9;
  float fVar5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = param_2;
  uStack00000004 = param_4;
  city_list_create(2,param_2,0x2c770b4d,0x49);
  puVar1 = (undefined2 *)app_watchface_mass_data_handle(0x2a10);
  func_0x0c4349c0();
  *puVar1 = 1;
  *(undefined **)(puVar1 + 0x24) = &UNK_0c2218d9;
  *(undefined4 *)(puVar1 + 0x26) = param_1;
  *(char *)(puVar1 + 0x28) = (char)unaff_r9;
  iVar2 = app_watchface_mass_data_handle(0xc);
  *(int *)(puVar1 + 0x14aa) = iVar2;
  *(undefined4 *)(iVar2 + 4) = unaff_r9;
  *(undefined4 *)(iVar2 + 8) = unaff_r9;
  *(short *)(iVar2 + 2) = (short)unaff_r9;
  puVar3 = (undefined4 *)app_watchface_mass_data_handle(8);
  *puVar3 = 0x200df8fc;
  puVar3[1] = 0x200e025c;
  *(undefined4 **)(puVar1 + 0x1480) = puVar3;
  if (*(char *)((int)puVar1 + 1) == '\0') {
    puVar3 = (undefined4 *)FUN_0c43e9b0();
  }
  else {
    puVar3 = (undefined4 *)app_watchface_mass_data_handle(0x40);
    puVar3[4] = 0x3d23d70a;
    fVar5 = (float)FUN_0c487eb0(0x3f400000);
    puVar3[5] = fVar5 * 0.08726645;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[6] = fVar5 * 0.0034906582;
    *puVar3 = unaff_r9;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0x3f800000;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
  }
  *(undefined4 **)(puVar1 + 0x149e) = puVar3;
  *(undefined4 *)(puVar1 + 0x14e8) = 0;
  *(undefined4 *)(puVar1 + 0x14ea) = 0;
  *(undefined4 *)(puVar1 + 0x14ec) = 0;
  *(undefined4 *)(puVar1 + 0x14ee) = 0;
  *(undefined4 *)(puVar1 + 0x14f0) = 0;
  *(undefined4 *)(puVar1 + 0x14f2) = 0;
  *(undefined4 *)(puVar1 + 0x14f4) = 0;
  *(undefined4 *)(puVar1 + 0x14f6) = 0;
  *(undefined4 *)(puVar1 + 0x14f8) = 0;
  *(undefined4 *)(puVar1 + 0x14fa) = 0;
  *(undefined4 *)(puVar1 + 0x14fc) = 0;
  *(undefined4 *)(puVar1 + 0x14fe) = 0;
  *(undefined4 *)(puVar1 + 0x1500) = 0;
  puVar4 = (undefined1 *)app_watchface_mass_data_handle(0x3c8);
  if (puVar4 == (undefined1 *)0x0) {
    uStack00000000 = 0x2c75c7cc;
    city_list_create(4,0x2c75c7cc,0x2c770b7f,0x45);
  }
  else {
    *puVar4 = 0x19;
    FUN_0c46c4a0(puVar4 + 8,0xc);
    FUN_0c46c4a0(puVar4 + 0xc);
    FUN_0c46c4a0(puVar4 + 0x10,200);
    FUN_0c46c4a0(puVar4 + 0x14,200);
    FUN_0c46c4a0(puVar4 + 0x18,200);
    FUN_0c46c4a0(puVar4 + 0x1c,200);
    FUN_0c46c4a0(puVar4 + 0x20,5);
    FUN_0c46c4a0(puVar4 + 0x24,5);
    FUN_0c46c4a0(puVar4 + 0x28,10);
    puVar3 = (undefined4 *)app_watchface_mass_data_handle(8);
    func_0x0c4349c0(puVar3,0,8);
    puVar3[1] = 0x200e057c;
    *puVar3 = 0x200df8fc;
    func_0x0c4349c0(0x200df8fc,0,0xc80);
    func_0x0c4349c0(puVar3[1],0,0xc80);
    *(undefined4 **)(puVar4 + 0x3c4) = puVar3;
    FUN_0c3f8554(puVar4);
  }
  *(undefined1 **)(puVar1 + 0x1504) = puVar4;
  iVar2 = app_watchface_mass_data_handle(0x40);
  if (iVar2 == 0) {
    uStack00000000 = 0x2c75c7cc;
    city_list_create(4,0x2c75c7cc,0x2c770b92,0x45);
  }
  else {
    FUN_0c46c4a0(iVar2 + 0x20,0x37);
    FUN_0c46c4a0(iVar2 + 0x24,0x37);
    FUN_0c46c4a0(iVar2 + 0x28,0x37);
    FUN_0c46c4a0(iVar2 + 0x2c,0x37);
    hmacSHA384(iVar2);
  }
  *(int *)(puVar1 + 0x1506) = iVar2;
  func_0x0c4349c0(puVar1 + 0x1488,0,10);
  *(undefined4 *)(puVar1 + 0x14a0) = _FUN_0c447a60;
  *(undefined4 *)(puVar1 + 0x14a2) = 0;
  *(undefined4 *)(puVar1 + 0x14a4) = 0;
  *(undefined4 *)(puVar1 + 0x14bc) = 0;
  *(undefined4 *)(puVar1 + 0x14be) = 0;
  *(undefined4 *)(puVar1 + 0x14ac) = 0;
  *(undefined4 *)(puVar1 + 0x14b0) = 0;
  *(undefined4 *)(puVar1 + 0x14b2) = 0;
  *(undefined4 *)(puVar1 + 0x14b4) = 0;
  puVar1[0x14b6] = 0;
  FUN_0c3f8614(puVar1);
  return puVar1;
}


