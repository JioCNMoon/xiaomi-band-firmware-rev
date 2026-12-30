// FUN_0c863abc @ 0xc863abc  (thumb)

int FUN_0c863abc(int param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  bool bVar7;
  ushort auStack_30 [2];
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) {
    uVar1 = *(uint *)(param_1 + 0x2c);
    uVar6 = *(undefined4 *)(param_1 + 0x30);
    if (uVar1 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar1 << 1));
      iVar2 = (int)&uStack_2c + 1;
    }
    else {
      if (0xffffffef < uVar1) {
        heapcheck();
        uVar1 = (uint)*(ushort *)((int)auStack_30 + param_1);
        iVar2 = *(int *)(uVar1 + 0x20);
        if (iVar2 != 0) {
          iVar2 = func_0x0c4c8de8();
        }
        *(undefined4 *)(uVar1 + 0x20) = 0;
        puVar4 = (undefined1 *)(*(byte *)(uVar1 + 0x28) & 1);
        bVar7 = (*(byte *)(uVar1 + 0x28) & 1) == 0;
        if (!bVar7) {
          puVar4 = *(undefined1 **)(uVar1 + 0x30);
        }
        if (bVar7) {
          *(short *)(uVar1 + 0x28) = (short)puVar4;
        }
        else {
          *puVar4 = 0;
        }
        if (!bVar7) {
          *(undefined4 *)(uVar1 + 0x2c) = 0;
        }
        *(undefined4 *)(uVar1 + 0x24) = 0;
        return iVar2;
      }
      uVar5 = uVar1 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      uStack_2c = uVar5 | 1;
      uStack_28 = uVar1;
      iStack_24 = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar6,uVar1 + 1);
  }
  else {
    uStack_2c = *(uint *)(param_1 + 0x28);
    uStack_28 = *(uint *)(param_1 + 0x2c);
    iStack_24 = *(int *)(param_1 + 0x30);
  }
  uVar1 = FUN_0c86388c(&uStack_2c);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  bVar7 = false;
  *param_2 = 0;
  if (*(uint *)(param_1 + 0x24) == uVar1) {
    iVar2 = *(int *)(param_1 + 0x20);
    if (uVar1 != 5) {
LAB_0c863b10:
      bVar7 = false;
      if (iVar2 == 0) goto LAB_0c863c74;
      goto LAB_0c863b1a;
    }
    if (iVar2 == 0) goto LAB_0c863b68;
  }
  else {
    if (uVar1 != 5) {
      if (*(uint *)(param_1 + 0x24) != 5) {
        iVar2 = *(int *)(param_1 + 0x20);
        *(uint *)(param_1 + 0x24) = uVar1;
        goto LAB_0c863b10;
      }
      *param_2 = 1;
      if (*(int *)(param_1 + 0x20) != 0) {
        func_0x0c4c8de8();
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
      *(uint *)(param_1 + 0x24) = uVar1;
LAB_0c863c74:
      uStack_2c = uStack_2c & 0xffffff00;
      iVar2 = func_0x0c4c8d58(*(undefined4 *)(param_1 + 0x1c),&uStack_2c);
      bVar7 = true;
      uVar1 = *(uint *)(param_1 + 0x24);
      *(int *)(param_1 + 0x20) = iVar2;
LAB_0c863b1a:
      if ((uVar1 & 0xfffffff7) != 0) {
        if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) {
          iVar3 = *(int *)(param_1 + 0x30);
        }
        else {
          iVar3 = param_1 + 0x29;
        }
        func_0x0c4c7fa0(iVar2,iVar3);
        iVar2 = *(int *)(param_1 + 0x20);
      }
      iVar3 = *(int *)(iVar2 + 0x44);
      goto joined_r0x0c863b36;
    }
    *param_2 = 1;
    if (*(int *)(param_1 + 0x20) != 0) {
      func_0x0c4c8de8();
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    *(undefined4 *)(param_1 + 0x24) = 5;
LAB_0c863b68:
    uStack_2c = uStack_2c & 0xffffff00;
    iVar2 = func_0x0c4c8d58(*(undefined4 *)(param_1 + 0x1c),&uStack_2c);
    bVar7 = true;
    *(int *)(param_1 + 0x20) = iVar2;
  }
  func_0x0c4c7fa0(iVar2,0x2cdaf064);
  iVar2 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = 8;
  iVar3 = *(int *)(iVar2 + 0x44);
joined_r0x0c863b36:
  if (((iVar3 == 0) || (*(int *)(iVar2 + 0x48) == 0)) ||
     ((*(uint *)(param_1 + 0x24) & 0xfffffff7) == 0)) {
    if (*(char *)(param_1 + 0x34) == '\0') {
      func_0x0c4c7fa0(iVar2,0x2cdaf064);
      if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) {
        iVar2 = *(int *)(param_1 + 0x30);
      }
      else {
        iVar2 = param_1 + 0x29;
      }
      FUN_0c9089b4(2,0x2cca5be0,0x2cca5bec,*(undefined4 *)(param_1 + 0x24),iVar2);
    }
    else {
      func_0x0c4c7fa0(iVar2,0);
      if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) {
        iVar2 = *(int *)(param_1 + 0x30);
      }
      else {
        iVar2 = param_1 + 0x29;
      }
      FUN_0c9089b4(2,0x2cca5be0,0x2cca5bb8,*(undefined4 *)(param_1 + 0x24),iVar2);
    }
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
  }
  if (bVar7) {
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x20),0x4000);
    func_0x0c4c7eb8(*(undefined4 *)(param_1 + 0x20));
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x20),9,0);
    *param_2 = 1;
    return iVar2;
  }
  return iVar2;
}


