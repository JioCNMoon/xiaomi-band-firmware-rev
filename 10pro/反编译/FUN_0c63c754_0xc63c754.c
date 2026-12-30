// FUN_0c63c754 @ 0xc63c754  (thumb)

undefined4 FUN_0c63c754(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iStack_1c;
  
  FUN_0c130d20(1,0x2cc0e8b8,0x2cc0e854);
  piVar1 = (int *)FUN_0c689664(0x86c);
  if (piVar1 != (int *)0x0) {
    LE_Read_Suggested_Default_Data_Length();
  }
  iVar2 = FUN_0c689664(0x24);
  if (iVar2 != 0) {
    FUN_0c39e994();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x150);
  if (iVar2 != 0) {
    LE_Set_Periodic_Advertising_Parameters();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x38);
  if (iVar2 != 0) {
    FUN_0c3b2358();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  puVar3 = (undefined4 *)FUN_0c689664(0x140);
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar3 + 7) = 0x308;
    puVar3[2] = 0x2cb7aefc;
    puVar3[4] = puVar3 + 5;
    *puVar3 = 0x2cd1388c;
    puVar3[5] = 0;
    puVar3[6] = 0;
    *(undefined1 *)(puVar3 + 0x12) = *(undefined1 *)((int)puVar3 + 0x9e);
    puVar3[8] = 0xffffffff;
    puVar3[9] = 0xffffffff;
    puVar3[10] = 0xffffffff;
    puVar3[0xb] = 0xffffffff;
    puVar3[0xc] = 0xffffffff;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    puVar3[0x11] = 0;
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 3) = 0;
    func_0x0c4c8980(puVar3 + 0x14,0,0x48);
    puVar3[0x26] = 0;
    puVar3[0x27] = 0x30000;
    *(undefined1 *)(puVar3 + 0x28) = 0;
    puVar3[0x29] = 0;
    func_0x0c4c8980(puVar3 + 0x2a,0,0x28);
    puVar3[0x36] = 0;
    puVar3[0x37] = 0;
    puVar3[0x3e] = 0;
    puVar3[0x3f] = 0;
    puVar3[0x38] = 0;
    puVar3[0x39] = 0;
    puVar3[0x3a] = 0;
    puVar3[0x3b] = 0;
    puVar3[0x40] = 0;
    puVar3[0x41] = 0;
    puVar3[0x42] = 0;
    puVar3[0x43] = 0;
    puVar3[0x47] = 0xffffffff;
    puVar3[0x48] = 0xffffffff;
    puVar3[0x4c] = 0;
    puVar3[0x4d] = 0;
    puVar3[0x34] = 0;
    puVar3[0x3c] = 0;
    *(undefined1 *)(puVar3 + 0x3d) = 0;
    puVar3[0x44] = 0;
    *(undefined1 *)(puVar3 + 0x45) = 0;
    *(undefined1 *)(puVar3 + 0x46) = 0;
    *(undefined1 *)(puVar3 + 0x49) = 0;
    *(undefined2 *)(puVar3 + 0x4a) = 1;
    *(undefined1 *)(puVar3 + 0x4b) = 2;
    *(undefined2 *)(puVar3 + 0x4e) = 2;
    *(undefined1 *)(puVar3 + 0x4f) = 1;
    *(undefined2 *)((int)puVar3 + 0x13e) = 0;
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,puVar3);
  iVar2 = FUN_0c689664(0x58);
  if (iVar2 != 0) {
    FUN_0c3bfa24();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x60);
  if (iVar2 != 0) {
    FUN_0c3c0584();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x88);
  if (iVar2 != 0) {
    diagnosis();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x17e8);
  if (iVar2 != 0) {
    FUN_0c3e743c();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x380);
  if (iVar2 != 0) {
    FUN_0c3c44fc();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0xe0);
  if (iVar2 != 0) {
    FUN_0c3cb56c();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x30);
  if (iVar2 != 0) {
    FUN_0c3cf7bc();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x40);
  if (iVar2 != 0) {
    FUN_0c3cfe48();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x148);
  if (iVar2 != 0) {
    FUN_0c3d24a0();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x28);
  if (iVar2 != 0) {
    FUN_0c3d1ec4();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x208);
  if (iVar2 != 0) {
    FUN_0c3d3ad4();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iStack_1c = 0;
  iVar2 = FUN_0c2297ac(0x2ccf2fc4);
  if (-1 < iVar2) {
    iVar4 = FUN_0c22982c(iVar2,0xa7f,&iStack_1c);
    FUN_0c229650(iVar2);
    if ((iVar4 == 0) && (iStack_1c == 0xbb65)) {
      iVar2 = FUN_0c689664(0x200);
      if (iVar2 != 0) {
        FUN_0c3d8d68();
      }
      goto LAB_0c63c9ec;
    }
  }
  iVar2 = FUN_0c689664(400);
  if (iVar2 != 0) {
    FUN_0c3d689c();
  }
LAB_0c63c9ec:
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x28);
  if (iVar2 != 0) {
    FUN_0c3dae54();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x28);
  if (iVar2 != 0) {
    FUN_0c3db7c8();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x54);
  if (iVar2 != 0) {
    FUN_0c3dc91c();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x2c);
  if (iVar2 != 0) {
    placement();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x24);
  if (iVar2 != 0) {
    FUN_0c3dde98();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x28);
  if (iVar2 != 0) {
    FUN_0c3df768();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x30);
  if (iVar2 != 0) {
    FUN_0c3dfc78();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x48);
  if (iVar2 != 0) {
    FUN_0c3e05f0();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x58);
  if (iVar2 != 0) {
    FUN_0c3e1ca4();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x80);
  if (iVar2 != 0) {
    FUN_0c3e16e8();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x148);
  if (iVar2 != 0) {
    FUN_0c3e29c8();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x20);
  if (iVar2 != 0) {
    FUN_0c3e3f18();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x120);
  if (iVar2 != 0) {
    FUN_0c3e5174();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x248);
  if (iVar2 != 0) {
    FUN_0c3e8ed0();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  iVar2 = FUN_0c689664(0x48);
  if (iVar2 != 0) {
    FUN_0c3eaff0();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  uVar5 = FUN_0c31ae44(0x2cb81a74,1);
  FUN_0c130d20(6,0x2cc0e8e4,0x2cb78160,uVar5);
  iVar2 = FUN_0c689664(0x60);
  if (iVar2 != 0) {
    FUN_0c3eac64();
  }
  LE_Write_Suggested_Default_Data_Length(piVar1,iVar2);
  LE_Read_Local_Resolvable_Address();
  (**(code **)(*piVar1 + 0xc))(piVar1);
  (**(code **)(*piVar1 + 4))(piVar1);
  return 0;
}


