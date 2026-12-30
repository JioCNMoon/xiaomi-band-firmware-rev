// FUN_0c471b70 @ 0xc471b70  (thumb)

int FUN_0c471b70(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5,
                undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 auStack_34 [2];
  
  iVar2 = param_1;
  if (param_1 != 0) goto LAB_0c471b94;
  uVar5 = 0x21e;
  uVar1 = 0x2c6f0557;
  while( true ) {
    iVar2 = FUN_0c064b8a(uVar1,uVar5,0);
LAB_0c471b94:
    if (param_5 == 0) {
      if ((*(byte *)(iVar2 + 0x1d) & 0x40) == 0) {
        return -0x59;
      }
      iVar2 = *(int *)(iVar2 + 0x24);
    }
    else {
      if ((*(byte *)(iVar2 + 0x1d) & 0x40) != 0) {
        return -0x6a;
      }
      iVar2 = *(int *)(param_5 + 4);
    }
    if ((iVar2 != -1) && (iVar2 = FUN_0c2fd5e0(), iVar2 < 0)) {
      return -0x65;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x1d) << 0x1c) < 0) {
      param_4 = 1;
    }
    else {
      param_4 = (param_4 << 0x19) >> 0x1f;
    }
    uVar6 = FUN_0c03a90a();
    uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if (*(ushort *)(param_1 + 0x1a) == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = (uint)*(ushort *)(param_1 + 0x1a) * 100;
    }
    if (param_3 == 0) {
      return 0;
    }
    FUN_0c46a920();
    while (iVar3 = _requestCacheMap(param_1), *(uint *)(param_1 + 0x34) < (uint)(iVar3 + param_3)) {
      if (param_4 != 0) goto LAB_0c471bf6;
      uVar5 = FUN_0c2f6f42((int)uVar6,uVar1,iVar2);
      iVar3 = FUN_0c2fd564(param_1 + 0x38,0,uVar5);
      if (iVar3 < 0) {
        if (iVar3 == -0x6e) goto LAB_0c471bf6;
        goto LAB_0c471bfa;
      }
    }
    if (param_4 == 0) {
      uVar1 = FUN_0c2f6f42((int)uVar6,uVar1,iVar2);
      iVar3 = FUN_0c2fd564(0x20097348,0,uVar1);
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)FUN_0c064898(0x20097354);
        if (puVar4 == (undefined4 *)0x0) {
          uVar5 = 200;
          goto LAB_0c471db8;
        }
        func_0x0c4349c0(puVar4,0,0x88);
        iVar3 = FUN_0c2fbfe0(1,uVar1);
        puVar4[0x21] = iVar3;
        if (iVar3 != 0) goto LAB_0c471d32;
        FUN_0c2fbd5c(puVar4);
      }
      if (iVar2 != -1) goto LAB_0c471bf6;
      iVar3 = -0xc;
      goto LAB_0c471bfa;
    }
    iVar2 = FUN_0c03c16c(0x20097348);
    if (iVar2 != 0) goto LAB_0c471bf6;
    puVar4 = (undefined4 *)FUN_0c064898(0x20097354);
    if (puVar4 != (undefined4 *)0x0) break;
    uVar5 = 0x105;
LAB_0c471db8:
    uVar1 = 0x2c6f0544;
  }
  func_0x0c4349c0(puVar4,0,0x88);
  iVar2 = FUN_0c06f814(0);
  puVar4[0x21] = iVar2;
  if (iVar2 == 0) {
    FUN_0c2fbd5c(puVar4);
LAB_0c471bf6:
    iVar3 = -0xb;
  }
  else {
LAB_0c471d32:
    if ((int)((uint)*(byte *)(param_1 + 0x1d) << 0x19) < 0) {
      *(undefined2 *)(puVar4 + 1) = 2;
      *(undefined2 *)((int)puVar4 + 6) = *(undefined2 *)(param_1 + 0x2a);
      puVar4[2] = *(undefined4 *)(param_1 + 0x24);
      func_0x0c4349c0(puVar4 + 3,0,8);
    }
    else {
      func_0x0c4349f0(puVar4 + 1,param_5,param_6);
    }
    FUN_0c06e968(puVar4[0x21],0xe);
    compareExchange(puVar4[0x21],0x1c);
    if (param_4 == 0) {
      iVar2 = FUN_0c2fbfa4(auStack_34);
      iVar3 = forEach(puVar4[0x21],param_2,param_3,0x1c,0,1);
      if (-1 < iVar2) {
        FUN_0c471968(auStack_34[0]);
      }
    }
    else {
      iVar3 = forEach(puVar4[0x21],param_2,param_3,0x1c,0,0);
    }
    if (-1 < iVar3) {
      iVar2 = *(int *)(param_1 + 0x4c);
      *puVar4 = 0;
      if (*(int *)(param_1 + 0x4c) == 0) {
        *(undefined4 **)(param_1 + 0x4c) = puVar4;
      }
      else {
        **(undefined4 **)(param_1 + 0x50) = puVar4;
      }
      *(undefined4 **)(param_1 + 0x50) = puVar4;
      if ((iVar2 != 0) || (iVar3 = FUN_0c2f9620(param_1), -1 < iVar3)) {
        FUN_0c2f76e4();
        return param_3;
      }
      FUN_0c06486a(param_1 + 0x4c);
    }
    FUN_0c2fbd5c(puVar4);
  }
LAB_0c471bfa:
  FUN_0c2f76e4();
  return iVar3;
}


