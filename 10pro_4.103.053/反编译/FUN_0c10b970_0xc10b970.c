// FUN_0c10b970 @ 0xc10b970  (thumb)

int FUN_0c10b970(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  switch(param_1) {
  case 0:
    puVar7 = (undefined4 *)param_2[3];
    if (puVar7 == (undefined4 *)0x0) {
      return 2;
    }
    puVar7[0x17] = 0x400;
    puVar7[0x18] = 0;
    puVar7[9] = 0;
    puVar7[10] = 0;
    iVar6 = iRam201227b8 + 1;
    puVar7[0x13] = 0;
    puVar7[0x14] = 0;
    puVar7[0x15] = 0;
    puVar7[0x16] = 0;
    *puVar7 = 0;
    puVar7[2] = 0;
    puVar7[6] = 0;
    puVar7[1] = 0;
    puVar7[3] = 0;
    puVar7[7] = 0;
    puVar7[0xc] = 0;
    bVar1 = iRam201227b8 == 0;
    iRam201227b8 = iVar6;
    if (bVar1) {
      FUN_0c10b4e8();
      FUN_0c10b772(1);
    }
    param_2[4] = 0;
    if (*param_2 != 0) {
      iVar6 = FUN_0c10b890(*param_2,puVar7 + 2,puVar7 + 4,puVar7 + 6,puVar7);
      if (iVar6 == 0) {
        param_2[5] = puVar7[2];
        param_2[7] = puVar7[6];
        iVar6 = FUN_0c10b890(*param_2,puVar7 + 3,puVar7 + 5,puVar7 + 7,puVar7 + 1);
        if (iVar6 == 0) {
          param_2[6] = puVar7[3];
          param_2[8] = puVar7[7];
          goto code_r0x0c10ba54;
        }
      }
      FUN_0c10b8c8(puVar7);
      uVar3 = 0x174;
code_r0x0c10ba36:
      FUN_0c0ed328(0x43,0x2ce160b9,iVar6,0x2ce1dbef,uVar3);
      return iVar6;
    }
code_r0x0c10ba54:
    iVar6 = FUN_0c10b890(puVar7[0x17],puVar7 + 0x14,puVar7 + 0x15,puVar7 + 0x16,puVar7 + 0x13);
    if (iVar6 != 0) {
      FUN_0c10b8c8(puVar7);
      uVar3 = 0x1c6;
      goto code_r0x0c10ba36;
    }
    uVar4 = param_2[1];
    if ((0 < (int)uVar4) && (0 < param_2[2])) {
      if ((uVar4 & 0x7f) == 0) {
        bVar5 = 3;
      }
      else {
        bVar5 = 2;
      }
      uVar9 = param_2[2] + 0xfU & 0xfffffff0;
      iVar2 = uVar9 * 0x80;
      if (iVar2 < 0x2000) {
        iVar2 = 0x2000;
      }
      *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) & 0xfc | bVar5;
      uVar10 = uVar9 * 3 + 0x3f & 0xffffffc0;
      iVar6 = FUN_0c10b890(iVar2,puVar7 + 10,puVar7 + 0xb,puVar7 + 0xc,puVar7 + 9);
      if (iVar6 != 0) {
        FUN_0c10b8c8(puVar7);
        uVar3 = 0x20e;
        goto code_r0x0c10ba36;
      }
      param_2[9] = puVar7[0xc];
      iVar6 = puVar7[10];
      param_2[0xc] = uVar10;
      param_2[10] = iVar6;
      param_2[0xb] = iVar2 - uVar10;
      param_2[0xd] = uVar4 | uVar9 << 0x10;
    }
    FUN_0c10b49c(0);
    uVar4 = 0xffffffff;
    uVar3 = 0x14;
    goto code_r0x0c10bb04;
  case 1:
    FUN_0c10b8c8(*param_2);
    break;
  case 2:
    *(undefined1 *)(param_2 + 3) = 0;
    iVar6 = FUN_0c10b890(*param_2,param_2 + 5,param_2 + 6,param_2 + 7,param_2 + 4);
    return iVar6;
  case 3:
    FUN_0c10b628(*param_2);
    break;
  case 4:
    iVar6 = *param_2;
    iVar8 = *(int *)(iVar6 + (param_2[3] + 6) * 4);
    FUN_0c10b4e0();
    iVar2 = *(int *)(iVar6 + (param_2[3] + 2) * 4);
    iVar6 = param_2[1];
    func_0x0c113ecc(0x201227d8,0);
    FUN_0c10b49c(1);
    FUN_0c10b6e4(0x500,iVar8 + (iVar6 - iVar2));
    uVar3 = 0x504;
    uVar4 = param_2[2] + 7U >> 3;
code_r0x0c10bb04:
    FUN_0c10b6e4(uVar3,uVar4);
    break;
  case 5:
    iVar6 = FUN_0c10b734(param_2[1],param_2[2],param_2 + 3);
    if (iVar6 == 0) {
      return 4;
    }
    FUN_0c10b49c(0);
    break;
  case 6:
    if (param_2 == (int *)0x0) {
      return 3;
    }
    FUN_0c10b58a();
    FUN_0c10b772(1);
    FUN_0c10b49c(0);
    FUN_0c10b6e4(0x14,0xffffffff);
    uVar4 = param_2[0x18];
    iVar2 = param_2[0x14];
    *(undefined4 *)(iVar2 + (uVar4 & 0xfffffffc)) = 0x30010a1b;
    iVar6 = (uVar4 >> 2) + 1;
    *(undefined4 *)(iVar2 + iVar6 * 4) = 0x11;
    iVar2 = iVar2 + iVar6 * 4;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 4) = 0x10000007;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0x20000007;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    iVar2 = param_2[0x16];
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0c10b4e0();
    FUN_0c10b49c(1);
    FUN_0c10b6e4(0x500,iVar2);
    FUN_0c10b6e4(0x504,iVar6 * 4 + 0x23U >> 3);
    iVar6 = FUN_0c10b734(1000,0xffffffff,&uStack_28);
    if (iVar6 == 0) {
      return 4;
    }
    FUN_0c10b49c(0);
    return 0;
  case 7:
    break;
  case 8:
    iVar6 = FUN_0c10b760(param_2[1],param_2[2],param_2[3],param_2 + 6);
    param_2[5] = iVar6;
    if (iVar6 == 0) {
      return 5;
    }
    if (iVar6 == -1) {
      return 7;
    }
    break;
  case 9:
    FUN_0c10b76c(*param_2);
    break;
  case 10:
    iVar6 = FUN_0c10b6d4(*param_2);
    param_2[1] = iVar6;
    break;
  case 0xb:
    if (iRam20122764 == 0) {
      iVar2 = 3;
      iVar6 = 0;
    }
    else {
      iVar2 = 0;
      iVar6 = *(int *)((uint)*(byte *)(param_2 + 1) * 0xc + iRam20122764 + 0x1c);
    }
    *param_2 = iVar6;
    return iVar2;
  default:
    return 1;
  case 0x10:
    param_2[2] = param_2[1];
    return 0;
  case 0x11:
    return 0;
  case 0x12:
    FUN_0c10b772(0);
    FUN_0c0ed328(0x40,0x2ce160d0);
    break;
  case 0x13:
    return 0;
  case 0x14:
    return 0;
  case 0x15:
    *param_2 = iRam201227bc;
    param_2[1] = 1000000;
  }
  return 0;
}


