// FUN_0c328f74 @ 0xc328f74  (thumb)

undefined4 FUN_0c328f74(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  
  uVar6 = param_3 + param_2 & 0xffff;
  if (uVar6 < 0x100) {
    puVar7 = (ushort *)*param_1;
    puVar8 = puVar7 + 3;
    uVar1 = *puVar7;
    if ((uVar1 & 0x4000) == 0) {
      iVar5 = 2;
    }
    else {
      iVar5 = 0x10;
    }
    if (*(byte *)((int)puVar8 + iVar5) == uVar6) {
      if (param_3 == 0) {
        return 0;
      }
      if ((uVar1 & 0x4000) == 0) {
        iVar5 = 3;
      }
      else {
        iVar5 = 0x11;
      }
      func_0x0c4349f0(param_2 + iVar5 + (int)puVar8,param_4);
    }
    else {
      if ((uVar1 & 0x4000) == 0) {
        iVar5 = 2;
      }
      else {
        iVar5 = 0x10;
      }
      if (uVar6 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = uVar6 + 1;
      }
      puVar4 = (ushort *)FUN_0c30e954(iVar3 + iVar5 + 6);
      func_0x0c4349f0(puVar4,puVar7,8);
      puVar9 = puVar4 + 3;
      func_0x0c4349f0(puVar9,puVar8,iVar5);
      if (uVar6 != 0) {
        if ((*puVar4 & 0x4000) == 0) {
          iVar5 = 2;
        }
        else {
          iVar5 = 0x10;
        }
        *(char *)((int)puVar9 + iVar5) = (char)uVar6;
        if ((*puVar4 & 0x4000) == 0) {
          iVar5 = 3;
        }
        else {
          iVar5 = 0x11;
        }
        func_0x0c4349f0(param_2 + iVar5 + (int)puVar9,param_4,param_3);
      }
      FUN_0c30e990(*piRam200d513c + 0x10,puVar7,puVar4);
      FUN_0c30ea04(*piRam200d513c + 0x10,puVar7);
      FUN_0c070790(puVar7 + -2);
      *param_1 = puVar4;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xd;
  }
  return uVar2;
}


