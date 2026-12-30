// FUN_0c21b874 @ 0xc21b874  (thumb)

int FUN_0c21b874(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  char cVar8;
  char in_OV;
  bool bVar9;
  undefined1 uVar10;
  undefined4 auStack_1c [4];
  
  puVar3 = auStack_1c + 3;
  puVar5 = puVar3;
  auStack_1c[3] = param_4;
  if ((*(uint *)(param_1 + 0x5c) & 3) != 0) {
    FUN_0c124180(0x2cb3dcc4,0x99,0);
    goto LAB_0c21b91c;
  }
  *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 1;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  in_OV = SBORROW4(*(byte *)(param_1 + 8) - 1,0xf);
  puVar4 = puVar3;
  puVar6 = puVar3;
  switch(*(byte *)(param_1 + 8)) {
  case 1:
    iVar1 = FUN_0c221638();
    break;
  case 2:
    iVar1 = FUN_0c21ed20();
    break;
  case 3:
    iVar1 = vg_font_create_core();
    break;
  case 4:
    iVar1 = settings_heart();
    return iVar1;
  default:
    goto LAB_0c21b932;
  case 6:
    iVar1 = FUN_0c21ee90();
    break;
  case 7:
    iVar1 = FUN_0c2218bc();
    break;
  case 8:
    iVar1 = FUN_0c21c964();
    break;
  case 9:
    iVar1 = FUN_0c21ebf0();
    break;
  case 10:
    iVar1 = FUN_0c223ed4();
    break;
  case 0xc:
    iVar1 = FUN_0c224054();
    break;
  case 0xd:
    iVar1 = FUN_0c223e78();
    break;
  case 0xe:
    iVar1 = FUN_0c220b34();
    break;
  case 0xf:
    iVar1 = FUN_0c224154();
    break;
  case 0x10:
    iVar1 = FUN_0c21fc14();
  }
  do {
    do {
      unaff_r4 = param_1;
      if ((~*(uint *)(param_1 + 0x5c) & 1) == 0) {
        if (-1 < (int)(*(uint *)(param_1 + 0x5c) << 0x1e)) {
          *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x114);
          *(int *)(*(int *)(param_1 + 4) + 0x114) = param_1;
          return iVar1;
        }
      }
      else {
LAB_0c21b91c:
        FUN_0c124180(0x2cb3dcc4,0x106,0);
        param_1 = unaff_r4;
      }
      FUN_0c124180(0x2cb3dcc4,0x107);
      puVar4 = puVar3;
      puVar6 = puVar5;
LAB_0c21b932:
      bVar9 = false;
      cVar8 = '\0';
      uVar7 = 0xc21b93d;
      iVar1 = FUN_0c124180(0x2cb3dcc4,0xe3,0);
      puVar3 = puVar4;
      puVar5 = puVar6;
    } while (!bVar9 && cVar8 == in_OV);
    in_OV = SBORROW4(param_1,0xb3);
    puVar6[-1] = uVar7;
    puVar3 = puVar6 + -2;
    *puVar3 = puVar4;
    if ((~*(uint *)(iVar1 + 0x5c) & 1) == 0) {
      iVar2 = *(uint *)(iVar1 + 0x5c) << 0x1e;
      cVar8 = iVar2 < 0;
      uVar10 = iVar2 == 0;
      if (!(bool)cVar8) {
        *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(*(int *)(iVar1 + 4) + 0x114);
        *(int *)(*(int *)(iVar1 + 4) + 0x114) = iVar1;
        return iVar1;
      }
    }
    else {
      uVar10 = 1;
      cVar8 = '\0';
      FUN_0c124180(0x2cb3dcc4,0x106);
    }
    iVar1 = FUN_0c124180(0x2cb3dcc4,0x107);
    puVar5 = puVar3;
  } while (!(bool)uVar10 && cVar8 == in_OV);
  puVar6[-3] = puVar3;
  return 0x7fffffff;
}


