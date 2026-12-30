// FUN_0c69757c @ 0xc69757c  (thumb)

undefined4 FUN_0c69757c(int param_1,undefined2 param_2,uint param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (param_1 == 0) {
    return 3;
  }
  switch(param_4) {
  case 4:
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f38c,(int)cRam2cd5489a,0x2cc1f2ec);
      return 0;
    }
    uVar5 = FUN_0c36f054(0x1a);
    puVar1 = (undefined1 *)uVar5;
    *(undefined1 **)(param_1 + 4) = puVar1;
    if (puVar1 == (undefined1 *)0x0) {
      FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f3bc,(int)cRam2cd5489a,0x2cc1f2ec);
      return 0;
    }
    uVar2 = param_3 / 10;
    if (0xfffe < uVar2) {
      uVar2 = 0xffff;
    }
    *(short *)(puVar1 + 0x10) = (short)uVar2;
    iVar4 = *(int *)(param_1 + 4);
    uVar3 = FUN_0c36f054(uVar2 * 10,(int)((ulonglong)uVar5 >> 0x20),param_3 * -0x33333333);
    *(undefined4 *)(iVar4 + 0x16) = uVar3;
    if (*(int *)(*(int *)(param_1 + 4) + 0x16) == 0) {
      FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f3dc,(int)cRam2cd5489a,0x2cc1f2ec);
      bthci_register(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
      return 0;
    }
    goto code_r0x0c6976a4;
  case 5:
    if (*(int *)(param_1 + 8) == 0) {
      puVar1 = (undefined1 *)FUN_0c36f054(0x1a);
      *(undefined1 **)(param_1 + 8) = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
        FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f560,(int)cRam2cd5489a,0x2cc1f2ec);
      }
      else {
        param_3 = param_3 >> 4;
        if (0xfffe < param_3) {
          param_3 = 0xffff;
        }
        *(short *)(puVar1 + 0x10) = (short)param_3;
        iVar4 = *(int *)(param_1 + 8);
        uVar3 = FUN_0c36f054(param_3 << 4);
        *(undefined4 *)(iVar4 + 0x16) = uVar3;
        if (*(int *)(*(int *)(param_1 + 8) + 0x16) != 0) goto code_r0x0c6976a4;
        FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f584,(int)cRam2cd5489a,0x2cc1f2ec);
        bthci_register(*(undefined4 *)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = 0;
      }
    }
    else {
      FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f530,(int)cRam2cd5489a,0x2cc1f2ec);
    }
    break;
  case 6:
  case 0xb:
  case 0xd:
  case 0xe:
    FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f344,(int)cRam2cd5489a,0x2cc1f2ec);
    break;
  case 7:
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar5 = FUN_0c36f054(0x1a);
      puVar1 = (undefined1 *)uVar5;
      *(undefined1 **)(param_1 + 0x10) = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
        FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f444,(int)cRam2cd5489a,0x2cc1f2ec);
      }
      else {
        uVar2 = param_3 / 6;
        if (0xfffe < uVar2) {
          uVar2 = 0xffff;
        }
        *(short *)(puVar1 + 0x10) = (short)uVar2;
        iVar4 = *(int *)(param_1 + 0x10);
        uVar3 = FUN_0c36f054(uVar2 * 6,(int)((ulonglong)uVar5 >> 0x20),param_3 * -0x55555555);
        *(undefined4 *)(iVar4 + 0x16) = uVar3;
        if (*(int *)(*(int *)(param_1 + 0x10) + 0x16) != 0) goto code_r0x0c6976a4;
        FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f464,(int)cRam2cd5489a,0x2cc1f2ec);
        bthci_register(*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    else {
      FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f414,(int)cRam2cd5489a,0x2cc1f2ec);
    }
    break;
  case 8:
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar5 = FUN_0c36f054(0x1a);
      puVar1 = (undefined1 *)uVar5;
      *(undefined1 **)(param_1 + 0x14) = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
        FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f4d0,(int)cRam2cd5489a,0x2cc1f2ec);
      }
      else {
        uVar2 = param_3 / 6;
        if (0xfffe < uVar2) {
          uVar2 = 0xffff;
        }
        *(short *)(puVar1 + 0x10) = (short)uVar2;
        iVar4 = *(int *)(param_1 + 0x14);
        uVar3 = FUN_0c36f054(uVar2 * 6,(int)((ulonglong)uVar5 >> 0x20),param_3 * -0x55555555);
        *(undefined4 *)(iVar4 + 0x16) = uVar3;
        if (*(int *)(*(int *)(param_1 + 0x14) + 0x16) != 0) goto code_r0x0c6976a4;
        FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f4f4,(int)cRam2cd5489a,0x2cc1f2ec);
        bthci_register(*(undefined4 *)(param_1 + 0x14));
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
    }
    else {
      FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f49c,(int)cRam2cd5489a,0x2cc1f2ec);
    }
    break;
  case 9:
    puVar1 = (undefined1 *)FUN_0c6963a8(param_1,param_3);
    *(undefined1 **)(param_1 + 0x24) = puVar1;
    goto joined_r0x0c697828;
  case 10:
    puVar1 = (undefined1 *)FUN_0c6963a8(param_1,param_3);
    *(undefined1 **)(param_1 + 0x28) = puVar1;
    goto joined_r0x0c697808;
  case 0xc:
    if (*(int *)(param_1 + 0x1c) == 0) {
      puVar1 = (undefined1 *)FUN_0c36f054(0x1a);
      *(undefined1 **)(param_1 + 0x1c) = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
        FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f5f0,(int)cRam2cd5489a,0x2cc1f2ec);
      }
      else {
        uVar2 = (param_3 >> 2) / 7;
        if (0xfffe < uVar2) {
          uVar2 = 0xffff;
        }
        *(short *)(puVar1 + 0x10) = (short)uVar2;
        iVar4 = *(int *)(param_1 + 0x1c);
        uVar3 = FUN_0c36f054(uVar2 * 0x1c,0xffff,uVar2 * 7,(param_3 >> 2) * 0x24924925);
        *(undefined4 *)(iVar4 + 0x16) = uVar3;
        if (*(int *)(*(int *)(param_1 + 0x1c) + 0x16) != 0) goto code_r0x0c6976a4;
        FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f610,(int)cRam2cd5489a,0x2cc1f2ec);
        bthci_register(*(undefined4 *)(param_1 + 0x1c));
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
    }
    else {
      FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f5c0,(int)cRam2cd5489a,0x2cc1f2ec);
    }
    break;
  case 0xf:
    if (*(int *)(param_1 + 0x20) == 0) {
      puVar1 = (undefined1 *)FUN_0c36f054(0x1a);
      *(undefined1 **)(param_1 + 0x20) = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
        FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f708,(int)cRam2cd5489a,0x2cc1f2ec);
      }
      else {
        param_3 = param_3 >> 3;
        if (0xfffe < param_3) {
          param_3 = 0xffff;
        }
        *(short *)(puVar1 + 0x10) = (short)param_3;
        iVar4 = *(int *)(param_1 + 0x20);
        uVar3 = FUN_0c36f054(param_3 << 3);
        *(undefined4 *)(iVar4 + 0x16) = uVar3;
        if (*(int *)(*(int *)(param_1 + 0x20) + 0x16) != 0) goto code_r0x0c6976a4;
        FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f72c,(int)cRam2cd5489a,0x2cc1f2ec);
        bthci_register(*(undefined4 *)(param_1 + 0x20));
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
    }
    else {
      FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f6d8,(int)cRam2cd5489a,0x2cc1f2ec);
    }
    break;
  case 0x10:
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar5 = FUN_0c36f054(0x1a);
      puVar1 = (undefined1 *)uVar5;
      *(undefined1 **)(param_1 + 0x18) = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
        FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f678,(int)cRam2cd5489a,0x2cc1f2ec);
      }
      else {
        uVar2 = param_3 / 6;
        if (0xfffe < uVar2) {
          uVar2 = 0xffff;
        }
        *(short *)(puVar1 + 0x10) = (short)uVar2;
        iVar4 = *(int *)(param_1 + 0x18);
        uVar3 = FUN_0c36f054(uVar2 * 6,(int)((ulonglong)uVar5 >> 0x20),param_3 * -0x55555555);
        *(undefined4 *)(iVar4 + 0x16) = uVar3;
        if (*(int *)(*(int *)(param_1 + 0x18) + 0x16) != 0) goto code_r0x0c6976a4;
        FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f69c,(int)cRam2cd5489a,0x2cc1f2ec);
        bthci_register(*(undefined4 *)(param_1 + 0x18));
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
    }
    else {
      FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f648,(int)cRam2cd5489a,0x2cc1f2ec);
    }
    break;
  case 0x11:
    puVar1 = (undefined1 *)FUN_0c6963a8(param_1,param_3);
    *(undefined1 **)(param_1 + 0x2c) = puVar1;
joined_r0x0c697808:
    if (puVar1 == (undefined1 *)0x0) {
      return 0;
    }
    goto code_r0x0c6976a4;
  case 0x12:
    puVar1 = (undefined1 *)FUN_0c6963a8(param_1,param_3);
    *(undefined1 **)(param_1 + 0x30) = puVar1;
    goto joined_r0x0c697828;
  case 0x13:
    puVar1 = (undefined1 *)FUN_0c6963a8(param_1,param_3);
    *(undefined1 **)(param_1 + 0x34) = puVar1;
joined_r0x0c697828:
    if (puVar1 != (undefined1 *)0x0) {
code_r0x0c6976a4:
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
    }
    break;
  case 0x14:
    if (*(int *)(param_1 + 0x38) == 0) {
      uVar5 = FUN_0c36f054(0x1a);
      puVar1 = (undefined1 *)uVar5;
      *(undefined1 **)(param_1 + 0x38) = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
        FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f798,(int)cRam2cd5489a,0x2cc1f2ec);
      }
      else {
        uVar2 = param_3 / 6;
        if (0xfffe < uVar2) {
          uVar2 = 0xffff;
        }
        *(short *)(puVar1 + 0x10) = (short)uVar2;
        iVar4 = *(int *)(param_1 + 0x38);
        uVar3 = FUN_0c36f054(uVar2 * 6,(int)((ulonglong)uVar5 >> 0x20),param_3 * -0x55555555);
        *(undefined4 *)(iVar4 + 0x16) = uVar3;
        if (*(int *)(*(int *)(param_1 + 0x38) + 0x16) != 0) goto code_r0x0c6976a4;
        FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f7bc,(int)cRam2cd5489a,0x2cc1f2ec);
        bthci_register(*(undefined4 *)(param_1 + 0x38));
        *(undefined4 *)(param_1 + 0x38) = 0;
      }
    }
    else {
      FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f768,(int)cRam2cd5489a,0x2cc1f2ec);
    }
    break;
  default:
    FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f7f4,(int)cRam2cd5489a,0x2cc1f2ec,param_4);
  }
  return 0;
}


