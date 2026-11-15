// list_view_create @ 0xc11fc44  (thumb)

void list_view_create(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ushort uStack_136;
  uint uStack_134;
  undefined4 uStack_130;
  char cStack_12c;
  char acStack_12a [262];
  
  uStack_134 = 0;
  if ((iRam200bd5e8 != 0) && (iVar3 = FUN_0c111e88(iRam200bd5e8,60000,&UNK_0c19fbfd), iVar3 != 0)) {
    func_0x0c06b0e8(3,0x2c650bbf,0x2c653b00);
  }
  if (param_1 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c64fef1,0x2c653b00,0x2c6d3cc5);
  }
  else {
    puVar4 = (undefined4 *)func_0x0c07110c(1,0x10);
    iVar3 = func_0x0c07110c(0x800,1);
    iVar5 = FUN_0c110cc0(*param_1,(short)param_1[1],iVar3,0x800,&uStack_134,10000);
    if (iVar5 == 0) {
      iVar7 = uStack_134 - 2;
      iVar5 = uStack_134 - 1;
      uVar2 = *(undefined1 *)(iVar3 + iVar7);
      uVar1 = *(undefined1 *)(iVar3 + iVar5);
      func_0x0c06b0e8(3,0x2c650be5,0x2c653b00);
      if ((CONCAT11(uVar2,uVar1) != -0x7000) &&
         (func_0x0c06b0e8(4,0x2c650c11,0x2c653b00), *(char *)(iVar3 + iVar7) == 'a')) {
        func_0x0c06b0e8(3,0x2c650c43,0x2c653b00);
        uStack_130 = uRam2c653634;
        cStack_12c = *(char *)(iVar3 + iVar5);
        func_0x0c06b0e8(3,0x2c650c5c,0x2c653b00,0,0xc0,0,0,cStack_12c);
        do {
          uStack_136 = 0;
          func_0x0c4349c0(acStack_12a + 2,0,0xff);
          FUN_0c110cc0(&uStack_130,5,acStack_12a + 2,0x800,&uStack_136,10000);
          uVar8 = uStack_134;
          phone_remove_notification_id_list_ios(iVar3,uStack_134 & 0xffff);
          uVar6 = (uint)uStack_136;
          uVar8 = uVar8 - 2;
          phone_remove_notification_id_list_ios(acStack_12a + 2,uVar6);
          func_0x0c4349f0(iVar3 + uVar8,acStack_12a + 2,uVar6);
          phone_remove_notification_id_list_ios(iVar3,uVar8 & 0xffff);
          func_0x0c06b0e8(3,0x2c650c95,0x2c653b00,uVar8);
          uStack_134 = uVar8 + uVar6;
          func_0x0c06b0e8(3,0x2c650c95);
          if (acStack_12a[uVar6] == 'a') {
            cStack_12c = acStack_12a[uVar6 + 1];
          }
          func_0x0c06b0e8(3,0x2c650cb5,0x2c653b00,acStack_12a[uVar6],acStack_12a[uVar6 + 1]);
        } while (acStack_12a[uVar6] == 'a');
      }
      *puVar4 = 0xe0;
      puVar4[1] = iVar3;
      *(short *)(puVar4 + 2) = (short)uStack_134;
    }
    else {
      *(undefined2 *)(puVar4 + 2) = 0;
      *puVar4 = 0xe2;
      puVar4[1] = 0;
      if (iVar3 != 0) {
        func_0x0c070790(iVar3);
        iVar3 = 0;
      }
    }
    puVar4[3] = 0;
    iVar5 = FUN_0c11f9fc(0x200bd17c,0,puVar4);
    if (iVar5 < 0) {
      func_0x0c06b0e8(3,0x2c650cdb,0x2c653b00);
      if (iVar3 != 0) {
        func_0x0c070790(iVar3);
      }
      func_0x0c070790(puVar4);
    }
    if (*param_1 != 0) {
      func_0x0c070790();
      *param_1 = 0;
    }
  }
  return;
}


