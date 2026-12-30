// FUN_0c437e24 @ 0xc437e24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c437e24(int param_1,undefined2 param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 3;
  }
  switch(param_3) {
  case (undefined1 *)0x4:
    if (*(int *)(param_1 + 4) != 0) {
      city_list_create(2,_FUN_0c438280,0x2c76ebf4,0x49,_FUN_0c438280);
      return 0;
    }
    puVar1 = (undefined1 *)FUN_0c17fd9c(0x1a);
    param_3 = (undefined1 *)0x0;
    if (puVar1 != (undefined1 *)0x0) {
      *(undefined1 **)(param_1 + 4) = puVar1;
      puVar1[0x11] = 0;
      puVar1[0x10] = 0x66;
      iVar3 = *(int *)(param_1 + 4);
      iVar2 = FUN_0c17fd9c(0x3fc);
      param_3 = puVar1;
      if (iVar2 != 0) {
        *(int *)(iVar3 + 0x16) = iVar2;
        if (*(int *)(*(int *)(param_1 + 4) + 0x16) == 0) {
          city_list_create(2,0x2c75c53c,0x2c76ec24,0x49,0x2c75c53c);
          FUN_0c17fdac(*(undefined4 *)(param_1 + 4));
          *(undefined4 *)(param_1 + 4) = 0;
          return 0;
        }
        goto code_r0x0c437f32;
      }
    }
    break;
  case (undefined1 *)0x5:
    if (*(int *)(param_1 + 8) != 0) {
      city_list_create(2,_FUN_0c438280,0x2c76ed34,0x49,_FUN_0c438280);
      return 0;
    }
    puVar1 = (undefined1 *)FUN_0c17fd9c(0x1a);
    param_3 = (undefined1 *)0x0;
    if (puVar1 != (undefined1 *)0x0) {
      *(undefined1 **)(param_1 + 8) = puVar1;
      puVar1[0x11] = 0;
      puVar1[0x10] = 0x40;
      iVar3 = *(int *)(param_1 + 8);
      iVar2 = FUN_0c17fd9c(0x400);
      param_3 = puVar1;
      if (iVar2 != 0) {
        *(int *)(iVar3 + 0x16) = iVar2;
        if (*(int *)(*(int *)(param_1 + 8) + 0x16) == 0) {
          city_list_create(2,_FUN_0c438280,0x2c76ed64,0x49,_FUN_0c438280);
          FUN_0c17fdac(*(undefined4 *)(param_1 + 8));
          *(undefined4 *)(param_1 + 8) = 0;
          return 0;
        }
        goto code_r0x0c437f32;
      }
    }
    break;
  case (undefined1 *)0x6:
  case (undefined1 *)0xb:
  case (undefined1 *)0xd:
  case (undefined1 *)0xe:
    city_list_create(2,0x2c75c53c,0x2c75c518,0x49,0x2c75c53c);
    return 0;
  case (undefined1 *)0x7:
    if (*(int *)(param_1 + 0x10) != 0) {
      city_list_create(2,_FUN_0c438280,0x2c76ec5c,0x49,_FUN_0c438280);
      return 0;
    }
    puVar1 = (undefined1 *)FUN_0c17fd9c(0x1a);
    param_3 = (undefined1 *)0x0;
    if (puVar1 != (undefined1 *)0x0) {
      *(undefined1 **)(param_1 + 0x10) = puVar1;
      puVar1[0x11] = 0;
      puVar1[0x10] = 0xaa;
      iVar3 = *(int *)(param_1 + 0x10);
      iVar2 = FUN_0c17fd9c(0x3fc);
      param_3 = puVar1;
      if (iVar2 != 0) {
        *(int *)(iVar3 + 0x16) = iVar2;
        if (*(int *)(*(int *)(param_1 + 0x10) + 0x16) == 0) {
          city_list_create(2,0x2c75c53c,0x2c76ec8c,0x49,0x2c75c53c);
          FUN_0c17fdac(*(undefined4 *)(param_1 + 0x10));
          *(undefined4 *)(param_1 + 0x10) = 0;
          return 0;
        }
        goto code_r0x0c437f32;
      }
    }
    break;
  case (undefined1 *)0x8:
    if (*(int *)(param_1 + 0x14) != 0) {
      city_list_create(2,_FUN_0c438280,0x2c76ecc4,0x49,_FUN_0c438280);
      return 0;
    }
    puVar1 = (undefined1 *)FUN_0c17fd9c(0x1a);
    param_3 = (undefined1 *)0x0;
    if (puVar1 != (undefined1 *)0x0) {
      *(undefined1 **)(param_1 + 0x14) = puVar1;
      puVar1[0x11] = 0;
      puVar1[0x10] = 0xaa;
      iVar3 = *(int *)(param_1 + 0x14);
      iVar2 = FUN_0c17fd9c(0x3fc);
      param_3 = puVar1;
      if (iVar2 != 0) {
        *(int *)(iVar3 + 0x16) = iVar2;
        if (*(int *)(*(int *)(param_1 + 0x14) + 0x16) == 0) {
          city_list_create(2,0x2c75c53c,0x2c76ecf8,0x49,0x2c75c53c);
          FUN_0c17fdac(*(undefined4 *)(param_1 + 0x14));
          *(undefined4 *)(param_1 + 0x14) = 0;
          return 0;
        }
        goto code_r0x0c437f32;
      }
    }
    break;
  case (undefined1 *)0x9:
    puVar1 = (undefined1 *)FUN_0c437d9c();
    *(undefined1 **)(param_1 + 0x24) = puVar1;
    goto joined_r0x0c4380a0;
  case (undefined1 *)0xa:
    puVar1 = (undefined1 *)FUN_0c437d9c();
    *(undefined1 **)(param_1 + 0x28) = puVar1;
    goto joined_r0x0c4380a0;
  case (undefined1 *)0xc:
    if (*(int *)(param_1 + 0x1c) != 0) {
      city_list_create(2,_FUN_0c438280,0x2c76eda0,0x49,_FUN_0c438280);
      return 0;
    }
    puVar1 = (undefined1 *)FUN_0c17fd9c(0x1a);
    param_3 = (undefined1 *)0x0;
    if (puVar1 != (undefined1 *)0x0) {
      *(undefined1 **)(param_1 + 0x1c) = puVar1;
      puVar1[0x11] = 0;
      puVar1[0x10] = 0x24;
      iVar3 = *(int *)(param_1 + 0x1c);
      iVar2 = FUN_0c17fd9c(0x3f0);
      param_3 = puVar1;
      if (iVar2 != 0) {
        *(int *)(iVar3 + 0x16) = iVar2;
        if (*(int *)(*(int *)(param_1 + 0x1c) + 0x16) == 0) {
          city_list_create(2,0x2c75c53c,0x2c76edd0,0x49,0x2c75c53c);
          FUN_0c17fdac(*(undefined4 *)(param_1 + 0x1c));
          *(undefined4 *)(param_1 + 0x1c) = 0;
          return 0;
        }
        goto code_r0x0c437f32;
      }
    }
    break;
  case (undefined1 *)0xf:
    if (*(int *)(param_1 + 0x20) != 0) {
      city_list_create(2,_FUN_0c438280,0x2c76ee74,0x49,_FUN_0c438280);
      return 0;
    }
    puVar1 = (undefined1 *)FUN_0c17fd9c(0x1a);
    param_3 = (undefined1 *)0x0;
    if (puVar1 != (undefined1 *)0x0) {
      *(undefined1 **)(param_1 + 0x20) = puVar1;
      puVar1[0x11] = 0;
      puVar1[0x10] = 0x80;
      iVar3 = *(int *)(param_1 + 0x20);
      iVar2 = FUN_0c17fd9c(0x400);
      param_3 = puVar1;
      if (iVar2 != 0) {
        *(int *)(iVar3 + 0x16) = iVar2;
        if (*(int *)(*(int *)(param_1 + 0x20) + 0x16) == 0) {
          city_list_create(2,0x2c75c53c,0x2c76eea4,0x49,0x2c75c53c);
          FUN_0c17fdac(*(undefined4 *)(param_1 + 0x20));
          *(undefined4 *)(param_1 + 0x20) = 0;
          return 0;
        }
        goto code_r0x0c437f32;
      }
    }
    break;
  case (undefined1 *)0x10:
    if (*(int *)(param_1 + 0x18) != 0) {
      city_list_create(2,_FUN_0c438280,0x2c76ee08,0x49,_FUN_0c438280);
      return 0;
    }
    puVar1 = (undefined1 *)FUN_0c17fd9c(0x1a);
    param_3 = (undefined1 *)0x0;
    if (puVar1 != (undefined1 *)0x0) {
      *(undefined1 **)(param_1 + 0x18) = puVar1;
      puVar1[0x11] = 0;
      puVar1[0x10] = 0xaa;
      iVar3 = *(int *)(param_1 + 0x18);
      iVar2 = FUN_0c17fd9c(0x3fc);
      param_3 = puVar1;
      if (iVar2 != 0) {
        *(int *)(iVar3 + 0x16) = iVar2;
        if (*(int *)(*(int *)(param_1 + 0x18) + 0x16) == 0) {
          city_list_create(2,0x2c75c53c,0x2c76ee38,0x49,0x2c75c53c);
          FUN_0c17fdac(*(undefined4 *)(param_1 + 0x18));
          *(undefined4 *)(param_1 + 0x18) = 0;
          return 0;
        }
        goto code_r0x0c437f32;
      }
    }
    break;
  case (undefined1 *)0x11:
    puVar1 = (undefined1 *)FUN_0c437d9c();
    *(undefined1 **)(param_1 + 0x2c) = puVar1;
    if (puVar1 == (undefined1 *)0x0) {
      return 0;
    }
    goto code_r0x0c437f32;
  case (undefined1 *)0x12:
    puVar1 = (undefined1 *)FUN_0c437d9c();
    *(undefined1 **)(param_1 + 0x30) = puVar1;
    goto joined_r0x0c4380a0;
  case (undefined1 *)0x13:
    puVar1 = (undefined1 *)FUN_0c437d9c();
    *(undefined1 **)(param_1 + 0x34) = puVar1;
joined_r0x0c4380a0:
    if (puVar1 == (undefined1 *)0x0) {
      return 0;
    }
code_r0x0c437f32:
    *(undefined2 *)(puVar1 + 0x14) = param_2;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    return 0;
  case (undefined1 *)0x14:
    if (*(int *)(param_1 + 0x38) != 0) {
      city_list_create(2,_FUN_0c438280,0x2c76eee0,0x49,_FUN_0c438280);
      return 0;
    }
    puVar1 = (undefined1 *)FUN_0c17fd9c(0x1a);
    param_3 = (undefined1 *)0x0;
    if (puVar1 != (undefined1 *)0x0) {
      *(undefined1 **)(param_1 + 0x38) = puVar1;
      puVar1[0x11] = 0;
      puVar1[0x10] = 0xaa;
      iVar3 = *(int *)(param_1 + 0x38);
      iVar2 = FUN_0c17fd9c(0x3fc);
      param_3 = puVar1;
      if (iVar2 != 0) {
        *(int *)(iVar3 + 0x16) = iVar2;
        if (*(int *)(*(int *)(param_1 + 0x38) + 0x16) == 0) {
          city_list_create(2,0x2c75c53c,0x2c76ef10,0x49,0x2c75c53c);
          FUN_0c17fdac(*(undefined4 *)(param_1 + 0x38));
          *(undefined4 *)(param_1 + 0x38) = 0;
          return 0;
        }
        goto code_r0x0c437f32;
      }
    }
    break;
  default:
    goto LAB_0c43826c;
  }
  FUN_0c18b3bc();
LAB_0c43826c:
  city_list_create(2,_FUN_0c438280,0x2c75c544,0x49,_FUN_0c438280,param_3);
  return 0;
}


