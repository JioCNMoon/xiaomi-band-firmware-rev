//  @ 0xc4a238c  (thumb)

int FUN_0c4a238c(undefined4 param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  switch(param_1) {
  case 0:
    puVar9 = (undefined4 *)param_2[3];
    if (puVar9 == (undefined4 *)0x0) {
      return 2;
    }
    puVar9[0x17] = 0x400;
    puVar9[0x18] = 0;
    puVar9[9] = 0;
    puVar9[10] = 0;
    iVar5 = iRam200e53bc + 1;
    puVar9[0x13] = 0;
    puVar9[0x14] = 0;
    puVar9[0x15] = 0;
    puVar9[0x16] = 0;
    *puVar9 = 0;
    puVar9[2] = 0;
    puVar9[6] = 0;
    puVar9[1] = 0;
    puVar9[3] = 0;
    puVar9[7] = 0;
    puVar9[0xc] = 0;
    bVar1 = iRam200e53bc == 0;
    iRam200e53bc = iVar5;
    if (bVar1) {
      FUN_0c4a1f54();
      FUN_0c4a21ea(1);
    }
    param_2[4] = 0;
    if (*param_2 == 0) {
LAB_0c4a2470:
      iVar5 = hal_uart_dma_send(puVar9[0x17],puVar9 + 0x14,puVar9 + 0x15,puVar9 + 0x16,puVar9 + 0x13
                               );
      if (iVar5 == 0) {
        uVar2 = param_2[1];
        if ((0 < (int)uVar2) && (0 < param_2[2])) {
          if ((uVar2 & 0x7f) == 0) {
            bVar3 = 3;
          }
          else {
            bVar3 = 2;
          }
          uVar7 = param_2[2] + 0xfU & 0xfffffff0;
          iVar5 = uVar7 * 0x80;
          if (iVar5 < 0x2000) {
            iVar5 = 0x2000;
          }
          *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) & 0xfc | bVar3;
          uVar10 = uVar7 * 3 + 0x3f & 0xffffffc0;
          iVar4 = hal_uart_dma_send(iVar5,puVar9 + 10,puVar9 + 0xb,puVar9 + 0xc,puVar9 + 9);
          if (iVar4 != 0) {
            FUN_0c4a2344(puVar9);
            func_0x0c434630(0x43,0x2c7a3df9,iVar4,0x2c7a3e4f,0x1ff);
            return iVar4;
          }
          param_2[9] = puVar9[0xc];
          iVar4 = puVar9[10];
          param_2[0xc] = uVar10;
          param_2[10] = iVar4;
          param_2[0xb] = iVar5 - uVar10;
          param_2[0xd] = uVar2 | uVar7 << 0x10;
        }
        func_0x0c4a1f2c(0);
        FUN_0c4a2168(0x14,0xffffffff);
        return 0;
      }
      FUN_0c4a2344(puVar9);
      uVar6 = 0x1b7;
    }
    else {
      iVar5 = hal_uart_dma_send(*param_2,puVar9 + 2,puVar9 + 4,puVar9 + 6,puVar9);
      if (iVar5 == 0) {
        param_2[5] = puVar9[2];
        param_2[7] = puVar9[6];
        iVar5 = hal_uart_dma_send(*param_2,puVar9 + 3,puVar9 + 5,puVar9 + 7,puVar9 + 1);
        if (iVar5 == 0) {
          param_2[6] = puVar9[3];
          param_2[8] = puVar9[7];
          goto LAB_0c4a2470;
        }
      }
      FUN_0c4a2344(puVar9);
      uVar6 = 0x165;
    }
    func_0x0c434630(0x43,0x2c7a3df9,iVar5,0x2c7a3e4f,uVar6);
    return iVar5;
  case 1:
    FUN_0c4a2344(*param_2);
    break;
  case 2:
    *(undefined1 *)(param_2 + 3) = 0;
    iVar5 = hal_uart_dma_send(*param_2,param_2 + 5,param_2 + 6,param_2 + 7,param_2 + 4);
    return iVar5;
  case 3:
    hal_uart_writable(*param_2);
    break;
  case 4:
    iVar5 = *param_2;
    iVar8 = *(int *)(iVar5 + (param_2[3] + 6) * 4);
    thunk_FUN_0c4a29e8();
    iVar4 = *(int *)(iVar5 + (param_2[3] + 2) * 4);
    iVar5 = param_2[1];
    func_0x0c4a1f2c(1);
    FUN_0c4a2168(0x500,iVar8 + (iVar5 - iVar4));
    FUN_0c4a2168(0x504,param_2[2] + 7U >> 3);
    break;
  case 5:
    iVar5 = FUN_0c4a21ac(param_2[1],param_2[2],param_2 + 3);
    if (iVar5 == 0) {
      return 4;
    }
    func_0x0c4a1f2c(0);
    break;
  case 6:
    if (param_2 == (int *)0x0) {
      return 3;
    }
    thunk_FUN_0c4a28e0();
    FUN_0c4a21ea(1);
    func_0x0c4a1f2c(0);
    FUN_0c4a2168(0x14,0xffffffff);
    uVar2 = param_2[0x18];
    iVar5 = param_2[0x14];
    *(undefined4 *)(iVar5 + (uVar2 & 0xfffffffc)) = 0x30010a1b;
    iVar4 = (uVar2 >> 2) + 1;
    *(undefined4 *)(iVar5 + iVar4 * 4) = 0x11;
    iVar5 = iVar5 + iVar4 * 4;
    *(undefined4 *)(iVar5 + 0x14) = 0;
    *(undefined4 *)(iVar5 + 0x18) = 0;
    *(undefined4 *)(iVar5 + 4) = 0x10000007;
    *(undefined4 *)(iVar5 + 8) = 0;
    *(undefined4 *)(iVar5 + 0xc) = 0x20000007;
    *(undefined4 *)(iVar5 + 0x10) = 0;
    iVar5 = param_2[0x16];
    uStack_30 = 0;
    uStack_2c = 0;
    thunk_FUN_0c4a29e8();
    func_0x0c4a1f2c(1);
    FUN_0c4a2168(0x500,iVar5);
    FUN_0c4a2168(0x504,iVar4 * 4 + 0x23U >> 3);
    iVar5 = FUN_0c4a21ac(1000,0xffffffff,&uStack_30);
    if (iVar5 == 0) {
      return 4;
    }
    func_0x0c4a1f2c(0);
    return 0;
  case 7:
    break;
  case 8:
    iVar5 = func_0x0c4a21d8(param_2[1],param_2[2],param_2[3],param_2 + 6);
    param_2[5] = iVar5;
    if (iVar5 == 0) {
      return 5;
    }
    if (iVar5 == -1) {
      return 7;
    }
    return 0;
  case 9:
    FUN_0c4a21e4(*param_2);
    break;
  case 10:
    iVar5 = FUN_0c4a2150(*param_2);
    param_2[1] = iVar5;
    break;
  case 0xb:
    if (iRam200e53b4 == 0) {
      iVar4 = 3;
      iVar5 = 0;
    }
    else {
      iVar4 = 0;
      iVar5 = *(int *)((uint)*(byte *)(param_2 + 1) * 0xc + iRam200e53b4 + 0x1c);
    }
    *param_2 = iVar5;
    return iVar4;
  default:
    return 1;
  case 0x10:
    param_2[2] = param_2[1];
    return 0;
  case 0x11:
    return 0;
  case 0x12:
    FUN_0c4a21ea(0);
    func_0x0c434630(0x40,0x2c7a3e10);
    break;
  case 0x13:
    return 0;
  case 0x14:
    return 0;
  }
  return 0;
}


