// FUN_0c72dd50 @ 0xc72dd50  (thumb)

void FUN_0c72dd50(int param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined2 uVar9;
  
  FUN_0c731a14(param_3,0x2ccbced4);
  if ((param_1 == 0) || (iVar2 = FUN_0c7358a4((char)param_3[4]), iVar2 == 0)) {
    while (iVar2 = FUN_0c72acd0(param_3), iVar2 != 0) {
      if (*param_3 == 0) {
        if (param_3[2] != 0) {
          iVar7 = *(int *)(iVar2 + 4);
          uVar9 = *(undefined2 *)(iVar2 + 0x14);
          if (iVar7 == 0) {
            puVar3 = (undefined2 *)ctrl_data_init(4);
            uVar8 = 4;
            *puVar3 = 0x103;
            puVar3[1] = uVar9;
          }
          else {
            uVar8 = *(uint *)(iVar2 + 0x10) & 0xffff;
            if (-1 < (int)((uint)*(byte *)(iVar2 + 0x17) << 0x1f)) {
              bVar1 = FUN_0c7364d8(iVar7,iVar7 + 0xffff,uVar8 + 0x2cd9f7a4,3);
              uVar8 = (uint)bVar1;
            }
            puVar3 = (undefined2 *)ctrl_data_init(uVar8 + 4);
            puVar3[1] = uVar9;
            *puVar3 = 0x103;
            func_0x0c4c8db0(puVar3 + 2,iVar7,uVar8);
            uVar8 = uVar8 + 4 & 0xffff;
          }
          (*(code *)param_3[2])((char)param_3[4],param_3[3],puVar3,uVar8);
        }
        iVar7 = *(int *)(iVar2 + 4);
        uVar9 = *(undefined2 *)(iVar2 + 0x14);
        uVar5 = (ushort)*(undefined4 *)(iVar2 + 0x10);
        if (iVar7 == 0) goto LAB_0c72de7e;
LAB_0c72de02:
        uVar6 = (uint)uVar5;
        if ((int)((uint)*(byte *)(iVar2 + 0x17) << 0x1f) < 0) {
          puVar3 = (undefined2 *)ctrl_data_init(uVar6 + 4);
          uVar8 = uVar6 + 4 & 0xffff;
          *puVar3 = 0x104;
          puVar3[1] = uVar9;
        }
        else {
          bVar1 = FUN_0c7364d8(iVar7,iVar7 + 0xffff,uVar6 + 0x2cd9f7a4,3);
          uVar6 = (uint)bVar1;
          uVar8 = uVar6 + 4;
          puVar3 = (undefined2 *)ctrl_data_init(uVar8);
          puVar3[1] = uVar9;
          *puVar3 = 0x104;
        }
        func_0x0c4c8db0(puVar3 + 2,iVar7,uVar6);
      }
      else {
        iVar7 = *(int *)(iVar2 + 4);
        uVar9 = *(undefined2 *)(iVar2 + 0x14);
        uVar5 = (ushort)*(undefined4 *)(iVar2 + 0x10);
        if (iVar7 != 0) goto LAB_0c72de02;
LAB_0c72de7e:
        puVar3 = (undefined2 *)ctrl_data_init(4);
        uVar8 = 4;
        *puVar3 = 0x104;
        puVar3[1] = uVar9;
      }
      FUN_0c736ae4(0,*(undefined4 *)(iVar2 + 8),puVar3,uVar8,
                   (uint)*(ushort *)(iVar2 + 0x14) << 0x10 | 0x70);
      status_init(*(undefined4 *)(iVar2 + 4));
      status_init(iVar2 + -8);
    }
  }
  else if (*param_3 == 0) {
    iVar7 = param_3[3];
    if (iVar7 != 0) {
      while (iVar4 = *(int *)(iVar2 + 0x48), iVar4 != 0) {
        while (iVar7 != *(int *)(iVar4 + 8)) {
          iVar4 = *(int *)(iVar4 + -8);
          if (iVar4 == 0) goto LAB_0c72debe;
        }
        FUN_0c72d3a0(iVar2,iVar4,0,0,0x103,0x70);
      }
    }
  }
  else {
    while (iVar7 = FUN_0c72acd0(param_3), iVar7 != 0) {
      *(int *)(iVar7 + 8) = param_3[3];
      if (*param_3 == 0) {
        *(int *)(iVar7 + 0xc) = param_3[2];
      }
      FUN_0c72dba8(iVar2,iVar7);
    }
  }
LAB_0c72debe:
  status_init(param_3);
  return;
}


