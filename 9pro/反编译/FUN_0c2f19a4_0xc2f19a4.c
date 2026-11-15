//  @ 0xc2f19a4  (thumb)

uint FUN_0c2f19a4(int param_1,short *param_2,uint param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  undefined4 *puVar8;
  int iStack_30;
  int iStack_2c;
  undefined2 uStack_28;
  undefined1 uStack_26;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if (*param_2 == 2) {
    iVar7 = param_1;
    if (param_3 < 0x10) {
      return 0xffffffea;
    }
  }
  else {
    iVar7 = func_0x0c064b8a(0x2c6ede0b,0x4d3,0x2c5d8d27);
  }
  cVar1 = *(char *)(iVar7 + 1);
  if (cVar1 == '\x02') {
    iVar7 = *(int *)(iVar7 + 4);
    uVar4 = func_0x0c2f7328(iVar7);
    if ((int)uVar4 < 0) {
      bVar6 = *(byte *)(iVar7 + 0x2c) & 0xfe;
    }
    else {
      bVar6 = *(byte *)(iVar7 + 0x2c) | 1;
    }
    *(byte *)(iVar7 + 0x2c) = bVar6;
    return uVar4;
  }
  if (cVar1 == '\x06') {
    return 0xffffffa1;
  }
  if (cVar1 != '\x01') {
    return 0xfffffff7;
  }
  if ((int)((uint)*(byte *)(*(int *)(iVar7 + 4) + 0x1d) << 0x19) < 0) {
    return 0xffffff96;
  }
  func_0x0c46a920();
  puVar8 = *(undefined4 **)(param_1 + 4);
  if (puVar8 == (undefined4 *)0x0) {
    uVar4 = 0xffffffea;
    goto LAB_0c2f1a4e;
  }
  if (*(char *)(puVar8 + 0xd) != '\x01') {
    uVar4 = 0xffffff96;
    goto LAB_0c2f1a4e;
  }
  func_0x0c46a920();
  uVar5 = (uint)*(ushort *)((int)puVar8 + 0x5e);
  if ((*(ushort *)((int)puVar8 + 0x5e) != 0) ||
     (uVar4 = func_0x0c428b98(puVar8 + 8,0), uVar5 = uVar4, -1 < (int)uVar4)) {
    *(short *)(puVar8 + 0x18) = param_2[1];
    iVar7 = *(int *)(param_2 + 2);
    if (iVar7 == 0) {
      iVar7 = 0x100007f;
    }
    puVar8[9] = iVar7;
    uVar4 = func_0x0c2f79da(puVar8);
    if (-1 < (int)uVar4) {
      if ((puVar8[9] != -1) && (iVar7 = func_0x0c2fd5e0(), iVar7 < 0)) {
        func_0x0c2f76e4();
        uVar4 = 0xffffff9b;
        goto LAB_0c2f1a4e;
      }
      *(undefined1 *)(puVar8 + 0xd) = 3;
      func_0x0c2f7130(puVar8 + 0xb);
      puVar8[0x22] = 1;
      *(undefined1 *)(puVar8 + 0x16) = 1;
      *puVar8 = 0;
      puVar8[0x2b] = 0;
      puVar8[0x2c] = 0;
      puVar8[0x25] = 0;
      puVar8[0x26] = 0;
      puVar8[0x27] = 0;
      puVar8[0x28] = 0;
      *(undefined1 *)((int)puVar8 + 0x5a) = 0;
      *(undefined1 *)((int)puVar8 + 0x31) = 0;
      *(undefined2 *)(puVar8 + 0x2a) = 0;
      puVar8[0x2d] = 0;
      puVar8[0x29] = 0;
      *(undefined2 *)((int)puVar8 + 0x32) = 0x310;
      puVar2 = puRam200d2820;
      *(short *)((int)puVar8 + 0x5e) = (short)uVar5;
      puVar8[1] = puRam200d2824;
      puVar3 = puVar8;
      if (puVar2 != (undefined4 *)0x0) {
        *puRam200d2824 = puVar8;
        puVar3 = puRam200d2820;
      }
      puRam200d2820 = puVar3;
      puRam200d2824 = puVar8;
      func_0x0c2f76e4();
      if (puVar8[8] == 0) {
        puVar8[8] = *(undefined4 *)(puVar8[0x24] + 0x24);
      }
      func_0x0c2f7000();
      uVar4 = *(byte *)((int)puVar8 + 0x1d) & 8;
      if ((*(byte *)((int)puVar8 + 0x1d) & 8) == 0) {
        uStack_28 = (undefined2)uVar4;
        uStack_26 = (undefined1)uVar4;
        iStack_30 = *(int *)(param_1 + 4);
        uStack_1c = 0xfffffff5;
        uStack_24 = uVar4;
        uStack_20 = uVar4;
        iStack_2c = func_0x0c2f7a88(*(undefined4 *)(iStack_30 + 0x90),iStack_30 + 8,iStack_30 + 0xc)
        ;
        if (iStack_2c == 0) {
          uVar4 = 0xfffffff0;
          goto LAB_0c2f1a4e;
        }
        *(undefined2 *)(iStack_2c + 0x14) = 0x13c2;
        *(undefined **)(iStack_2c + 0xc) = &UNK_0c37a9a9;
        *(int **)(iStack_2c + 0x10) = &iStack_30;
        uVar4 = func_0x0c2fd564(&uStack_28,1,0xffffffff);
        func_0x0c03bfe0(&uStack_28);
        if (-1 < (int)uVar4) {
          uVar4 = uStack_1c;
        }
        func_0x0c2f95f4(&iStack_30,uVar4);
        if ((int)uVar4 < 0) {
          if (uVar4 != 0xffffff8d) goto LAB_0c2f1a4e;
          goto LAB_0c2f1acc;
        }
      }
      else {
LAB_0c2f1acc:
        uVar4 = 0xffffff8d;
      }
      uVar5 = func_0x0c2f946c(param_1);
      if ((int)uVar5 < 0) {
        func_0x0c470750(puVar8);
        uVar4 = uVar5;
      }
      goto LAB_0c2f1a4e;
    }
  }
  func_0x0c2f76e4();
LAB_0c2f1a4e:
  func_0x0c2f76e4();
  return uVar4;
}


