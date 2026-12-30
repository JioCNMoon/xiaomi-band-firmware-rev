// FUN_0c982b9c @ 0xc982b9c  (thumb)

void FUN_0c982b9c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (puRam2013df40 == (undefined1 *)0x0) {
    puVar4 = (undefined1 *)func_0x0ca00c90();
    if (puVar4 == (undefined1 *)0x0) {
      puRam2013df40 = puVar4;
      if (param_3 == 0x11) goto LAB_0c982c3e;
      goto LAB_0c982bbc;
    }
    puVar4[0x2c] = 1;
    *puVar4 = 1;
    *(undefined4 *)(puVar4 + 4) = 0;
    func_0x0ca00638();
    func_0x0ca00990();
    *(undefined4 *)(puVar4 + 0x28) = 0;
    puRam2013df40 = puVar4;
  }
  puVar4 = puRam2013df40;
  if (param_3 == 0x11) {
    bVar3 = puRam2013df40[0x9c];
    bVar2 = puRam2013df40[0xe];
    *(undefined4 *)(puRam2013df40 + 0x74) = 0;
    *(undefined4 *)(puVar4 + 0x78) = 0;
    *(undefined4 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x14) = 0;
    *(undefined4 *)(puVar4 + 0x58) = 0;
    *(undefined4 *)(puVar4 + 0x5c) = 0;
    *(undefined4 *)(puVar4 + 0x60) = 0;
    *(undefined4 *)(puVar4 + 100) = 0;
    *(undefined4 *)(puVar4 + 0x90) = 0;
    *(undefined4 *)(puVar4 + 0x94) = 0;
    puVar4[0xe] = bVar2 & 0xfc;
    puVar4[0x9c] = bVar3 & 0xf0;
LAB_0c982c3e:
    *(int *)(puVar4 + 0x70) = param_2;
    puVar4[0xe] = puVar4[0xe] & 0xf7;
    if (param_2 != 0) {
      func_0x0ca00ae8(param_2,&UNK_0ca4164d);
      func_0x0ca002d0(param_2,&UNK_0ca4164d,0x24,0);
      iVar5 = func_0x0ca010e8(param_2,0x3e,puVar4);
      if (iVar5 == 1) {
        FUN_0c981f98(puVar4);
      }
    }
    iRam2013df3c = 0x11;
    return;
  }
LAB_0c982bbc:
  puVar4 = puRam2013df40;
  if (param_3 == 0x12) {
    if ((iRam2013df3c == 0x11) && ((puRam2013df40[0xe] & 8) == 0)) {
      iVar5 = *(int *)(puRam2013df40 + 0x78);
      *(uint *)(puRam2013df40 + 0x50) = (byte)puRam2013df40[0xe] & 8;
      *(int *)(puVar4 + 0x54) = param_4;
      if (iVar5 == 0) {
        *(int *)(puVar4 + 0x5c) = *(int *)(puVar4 + 0x5c) + param_4;
      }
      iVar5 = *(int *)(puVar4 + 0x70);
      if (iVar5 == 0) {
        iVar5 = FUN_0c98287c(param_1,puVar4);
        *(int *)(puVar4 + 0x70) = iVar5;
        if (iVar5 == 0) {
          return;
        }
        func_0x0ca00ae8(iVar5,&UNK_0ca4164d);
        func_0x0ca002d0(iVar5,&UNK_0ca4164d,0x24,0);
        iVar5 = func_0x0ca010e8(*(undefined4 *)(puVar4 + 0x70),0x3e,puVar4);
        if (iVar5 == 1) {
          FUN_0c981f98(puVar4);
        }
        iVar5 = *(int *)(puVar4 + 0x70);
        if (iVar5 == 0) {
          return;
        }
      }
      iVar5 = func_0x0ca010e8(iVar5,0x43,puVar4);
      if (iVar5 == 1) {
        uRam2013df38 = *(int *)(puVar4 + 0x54) + uRam2013df38;
        uVar6 = (uRam2013df38 ^ (int)uRam2013df38 >> 0x1f) - ((int)uRam2013df38 >> 0x1f);
        uVar7 = uVar6 / 0x28;
        if (uVar7 != 0) {
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          FUN_0c9e0aac(&uStack_34,uVar6 * -0x33333333);
          if ((int)uRam2013df38 < 0) {
            iVar5 = -1;
          }
          else if ((int)uRam2013df38 < 1) {
            iVar5 = 0;
          }
          else {
            iVar5 = 1;
          }
          uRam2013df38 = iVar5 * (((uRam2013df38 ^ (int)uRam2013df38 >> 0x1f) -
                                  ((int)uRam2013df38 >> 0x1f)) + uVar7 * -0x28);
        }
      }
      iVar5 = func_0x0ca010e8(*(undefined4 *)(puVar4 + 0x70),0x3f,puVar4);
      if (iVar5 == 1) {
        FUN_0c981f98(puVar4);
      }
    }
  }
  else if ((param_3 == 0x13) && (iRam2013df3c == 0x11)) {
    piVar1 = (int *)(puRam2013df40 + 0x70);
    puRam2013df40[0xe] = puRam2013df40[0xe] & 0xf7;
    if (*piVar1 != 0) {
      iVar5 = func_0x0ca010e8(*piVar1,0x40,puVar4);
      if (iVar5 == 1) {
        FUN_0c982520(puVar4);
      }
      if (*(int *)(puVar4 + 0x70) != 0) {
        func_0x0ca00ae8(*(int *)(puVar4 + 0x70),&UNK_0ca4164d);
      }
      iRam2013df3c = 0x13;
    }
  }
  return;
}


