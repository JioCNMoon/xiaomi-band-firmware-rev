// FUN_0c72d3a0 @ 0xc72d3a0  (thumb)

void FUN_0c72d3a0(int param_1,int *param_2,short *param_3,uint param_4,short param_5,ushort param_6)

{
  byte bVar1;
  short *psVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  ushort uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined2 uVar11;
  uint uVar12;
  bool bVar13;
  undefined4 uStack_30;
  
  uVar12 = (uint)param_6;
  FUN_0c731b2c(param_1,param_2,5,param_5,uVar12);
  piVar6 = *(int **)(param_1 + 0x60);
  bVar13 = piVar6 == param_2;
  if (bVar13) {
    piVar6 = (int *)param_2[-2];
  }
  if (bVar13) {
    *(int **)(param_1 + 0x60) = piVar6;
  }
  FUN_0c72ad28(param_1 + 0x48,param_2);
  if (*param_2 != 0) {
    update_train_info_bak();
    status_init();
    if (param_5 != 0x103) goto LAB_0c72d3f2;
    if ((short)param_2[5] == 0x401) {
      uVar11 = 0x402;
      puVar3 = (undefined4 *)0x0;
      uStack_30 = 0x110008;
LAB_0c72d65a:
      iVar7 = FUN_0c72ac14(0x1c);
      *(undefined1 *)(iVar7 + 0x16) = 0xd;
      *(undefined4 **)(iVar7 + 4) = puVar3;
      *(undefined4 *)(iVar7 + 8) = 0;
      *(undefined4 *)(iVar7 + 0x10) = uStack_30;
      *(undefined2 *)(iVar7 + 0x14) = uVar11;
      FUN_0c731b2c(param_1,iVar7,4,0,0);
      FUN_0c72ac90(param_1 + 0x48,*(undefined4 *)(param_1 + 0x60),iVar7);
      *(int *)(param_1 + 0x60) = iVar7;
    }
    else if ((short)param_2[5] == 0x419) {
      puVar3 = (undefined4 *)ctrl_data_init(6);
      uVar11 = 0x41a;
      uStack_30 = 0x61009f;
      puVar8 = (undefined4 *)param_2[1];
      *puVar3 = *puVar8;
      *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(puVar8 + 1);
      goto LAB_0c72d65a;
    }
LAB_0c72d566:
    status_init(param_3);
    iVar10 = param_2[1];
    iVar7 = param_2[5];
    if (iVar10 == 0) {
      param_3 = (short *)ctrl_data_init(4);
      param_4 = 4;
      *param_3 = param_5;
      param_3[1] = (short)iVar7;
    }
    else {
      uVar12 = param_2[4] & 0xffff;
      if (-1 < (int)((uint)*(byte *)((int)param_2 + 0x17) << 0x1f)) {
        bVar1 = FUN_0c7364d8(iVar10,iVar10 + 0xffff,uVar12 + 0x2cd9f7a4,3);
        uVar12 = (uint)bVar1;
      }
      param_3 = (short *)ctrl_data_init(uVar12 + 4);
      param_3[1] = (short)iVar7;
      *param_3 = param_5;
      func_0x0c4c8db0(param_3 + 2,iVar10,uVar12);
      param_4 = uVar12 + 4 & 0xffff;
    }
    uVar12 = 0x70;
    goto LAB_0c72d4ae;
  }
LAB_0c72d3f2:
  if (param_5 == 0xb) {
    if (param_3 == (short *)0x0) goto LAB_0c72d566;
  }
  else if (param_5 != 0) goto LAB_0c72d566;
  uVar5 = *(ushort *)(param_2 + 5);
  puVar4 = (ushort *)param_2[1];
  if (uVar5 < 0x2042) {
    if (0x2005 < uVar5) {
      switch(uVar5) {
      case 0x2006:
        FUN_0c739b78(param_1);
        uVar5 = *(ushort *)(param_2 + 5);
        break;
      case 0x200b:
        FUN_0c739b2c(param_1,*(char *)((int)puVar4 + 7));
        uVar5 = *(ushort *)(param_2 + 5);
        break;
      case 0x2011:
      case 0x2012:
      case 0x2027:
      case 0x2028:
        FUN_0c738c28(param_1,uVar5,puVar4,0);
        uVar5 = *(ushort *)(param_2 + 5);
        break;
      case 0x202d:
        FUN_0c739b4c(param_1);
        uVar5 = *(ushort *)(param_2 + 5);
        break;
      case 0x2035:
        FUN_0c739c10(param_1);
        uVar5 = *(ushort *)(param_2 + 5);
        break;
      case 0x2036:
        FUN_0c739ba4(param_1);
        uVar5 = *(ushort *)(param_2 + 5);
        break;
      case 0x2039:
        FUN_0c739c5c(param_1);
        uVar5 = *(ushort *)(param_2 + 5);
        break;
      case 0x203c:
        FUN_0c739cfc(param_1);
        uVar5 = *(ushort *)(param_2 + 5);
        break;
      case 0x203d:
        FUN_0c739d2c(param_1);
        uVar5 = *(ushort *)(param_2 + 5);
        break;
      case 0x2041:
        FUN_0c739b2c(param_1,*(char *)((int)puVar4 + 1));
LAB_0c72d4a0:
        uVar5 = *(ushort *)(param_2 + 5);
      }
      goto LAB_0c72d4a2;
    }
    if (uVar5 == 0xc7a) {
      if ((char)*puVar4 == '\x01') {
        uVar9 = *(uint *)(param_1 + 0x8c) | 0x4000;
      }
      else {
        uVar9 = *(uint *)(param_1 + 0x8c) & 0xffffbfff;
      }
      *(uint *)(param_1 + 0x8c) = uVar9;
      uVar5 = *(ushort *)(param_2 + 5);
      goto LAB_0c72d4a2;
    }
    if (uVar5 < 0xc7b) {
      if (uVar5 == 0xc18) {
        *(uint *)(param_1 + 0x90) = (uint)*puVar4;
        uVar5 = *(ushort *)(param_2 + 5);
      }
      else if (uVar5 < 0xc19) {
        if (uVar5 == 0xc05) {
          iVar7 = FUN_0c736c28(puVar4);
          if (iVar7 == 0) {
            *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 8;
            uVar5 = *(ushort *)(param_2 + 5);
          }
          else {
            if (1 < (iVar7 - 1U & 0xff)) goto LAB_0c72d4a0;
            *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xfffffff7;
            uVar5 = *(ushort *)(param_2 + 5);
          }
        }
        else {
          if (uVar5 != 0xc16) goto LAB_0c72d4ac;
          *(uint *)(param_1 + 0x94) = (uint)*puVar4;
          uVar5 = *(ushort *)(param_2 + 5);
        }
      }
      else {
        if (uVar5 != 0xc56) goto LAB_0c72d4ac;
        if ((char)*puVar4 == '\x01') {
          uVar9 = *(uint *)(param_1 + 0x8c) | 0x2000;
        }
        else {
          uVar9 = *(uint *)(param_1 + 0x8c) & 0xffffdfff;
        }
        *(uint *)(param_1 + 0x8c) = uVar9;
        uVar5 = *(ushort *)(param_2 + 5);
      }
      goto LAB_0c72d4a2;
    }
    if (uVar5 == 0xc81) {
      *(uint *)(param_1 + 0x98) = (uint)*puVar4;
      uVar5 = *(ushort *)(param_2 + 5);
      goto LAB_0c72d4a2;
    }
    if (uVar5 == 0x1802) {
      if ((char)*puVar4 != '\0') {
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 4;
        uVar5 = *(ushort *)(param_2 + 5);
        goto LAB_0c72d4a2;
      }
    }
    else if (uVar5 == 0xc7f) {
      *(uint *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + (uint)*puVar4;
      uVar5 = *(ushort *)(param_2 + 5);
      goto LAB_0c72d4a2;
    }
  }
  else {
LAB_0c72d4a2:
    if ((((uVar5 & 0xfc00) == 0xfc00) && (uVar12 == 0x41)) && (*(char *)(param_1 + 0x149) == '\0'))
    {
      *(undefined1 *)(param_1 + 0x149) = 1;
    }
  }
LAB_0c72d4ac:
  param_5 = 0;
LAB_0c72d4ae:
  if ((int)((uint)*(byte *)((int)param_2 + 0x17) << 0x1d) < 0) {
    status_init(param_3);
  }
  else {
    FUN_0c736ae4(param_1,param_2[2],param_3,param_4,uVar12 | (uint)*(ushort *)(param_2 + 5) << 0x10)
    ;
  }
  if (param_5 != 0x104) {
    FUN_0c72d28c(param_1);
  }
  if (param_2[3] != 0) {
    if (param_2[2] != 0) {
      for (iVar7 = *(int *)(param_1 + 0x48); iVar7 != 0; iVar7 = *(int *)(iVar7 + -8)) {
        if (param_2[2] == *(int *)(iVar7 + 8)) {
          *(int *)(iVar7 + 0xc) = param_2[3];
          goto LAB_0c72d4f4;
        }
      }
    }
    iVar10 = param_2[1];
    iVar7 = param_2[5];
    if (iVar10 == 0) {
      psVar2 = (short *)ctrl_data_init(4);
      uVar12 = 4;
      *psVar2 = param_5;
      psVar2[1] = (short)iVar7;
    }
    else {
      uVar12 = param_2[4] & 0xffff;
      if (-1 < (int)((uint)*(byte *)((int)param_2 + 0x17) << 0x1f)) {
        bVar1 = FUN_0c7364d8(iVar10,iVar10 + 0xffff,uVar12 + 0x2cd9f7a4,3);
        uVar12 = (uint)bVar1;
      }
      psVar2 = (short *)ctrl_data_init(uVar12 + 4);
      *psVar2 = param_5;
      psVar2[1] = (short)iVar7;
      func_0x0c4c8db0(psVar2 + 2,iVar10,uVar12);
      uVar12 = uVar12 + 4 & 0xffff;
    }
    (*(code *)param_2[3])(0,param_2[2],psVar2,uVar12);
  }
LAB_0c72d4f4:
  status_init(param_2[1]);
  status_init(param_2 + -2);
  return;
}


