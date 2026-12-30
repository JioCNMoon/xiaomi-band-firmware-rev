// FUN_0c6fc986 @ 0xc6fc986  (thumb)

void FUN_0c6fc986(undefined2 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [8];
  
  *param_1 = 0x3430;
  uStack_e4 = 0;
  func_0x0c4c8980(&uStack_e0,0,0x3d);
  uStack_a0 = 0;
  func_0x0c4c8980(&uStack_9c,0,0x3d);
  FUN_0c6f9430(&uStack_e4,&uStack_a0,param_2);
  iVar1 = func_0x0c4c85b0(&uStack_e4);
  iVar2 = func_0x0c4c85b0(&uStack_a0);
  if (iVar1 != 0x40) {
    uStack_5c = 0;
    func_0x0c4c8980(&uStack_58,0,0x3d);
    func_0x0c4c8980(&uStack_5c,0x30,-iVar1 + 0x40);
    func_0x0c4c8db0(auStack_1c + -iVar1,&uStack_e4,iVar1);
    uStack_e4 = uStack_5c;
    uStack_e0 = uStack_58;
    uStack_dc = uStack_54;
    uStack_d8 = uStack_50;
    uStack_d4 = uStack_4c;
    uStack_d0 = uStack_48;
    uStack_cc = uStack_44;
    uStack_c8 = uStack_40;
    uStack_c4 = uStack_3c;
    uStack_c0 = uStack_38;
    uStack_bc = uStack_34;
    uStack_b8 = uStack_30;
    uStack_b4 = uStack_2c;
    uStack_b0 = uStack_28;
    uStack_ac = uStack_24;
    uStack_a8 = uStack_20;
  }
  if (iVar2 != 0x40) {
    uStack_5c = 0;
    func_0x0c4c8980(&uStack_58,0,0x3d);
    func_0x0c4c8980(&uStack_5c,0x30,-iVar2 + 0x40);
    func_0x0c4c8db0(auStack_1c + -iVar2,&uStack_a0,iVar2);
    uStack_a0 = uStack_5c;
    uStack_9c = uStack_58;
    uStack_98 = uStack_54;
    uStack_94 = uStack_50;
    uStack_90 = uStack_4c;
    uStack_8c = uStack_48;
    uStack_88 = uStack_44;
    uStack_84 = uStack_40;
    uStack_80 = uStack_3c;
    uStack_7c = uStack_38;
    uStack_78 = uStack_34;
    uStack_74 = uStack_30;
    uStack_70 = uStack_2c;
    uStack_6c = uStack_28;
    uStack_68 = uStack_24;
    uStack_64 = uStack_20;
  }
  uVar3 = func_0x0c4c85b0(&uStack_e4);
  func_0x0c4c8db0(param_1 + 1,&uStack_e4,uVar3);
  iVar1 = func_0x0c4c85b0(&uStack_e4);
  uVar3 = func_0x0c4c85b0(&uStack_a0);
  func_0x0c4c8db0((int)param_1 + iVar1 + 2,&uStack_a0,uVar3);
  iVar1 = func_0x0c4c85b0(&uStack_e4);
  iVar2 = func_0x0c4c85b0(&uStack_a0);
  *(undefined1 *)((int)param_1 + iVar1 + iVar2 + 2) = 0;
  return;
}


