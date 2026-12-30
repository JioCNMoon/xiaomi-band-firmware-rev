// FUN_0c07685c @ 0xc07685c  (thumb)

void FUN_0c07685c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  short sVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  *param_3 = param_1;
  param_3[1] = param_2;
  if (param_3[4] == 0) {
    uVar7 = func_0x0c0c7850();
    if (param_2 == 0) goto LAB_0c07687e;
  }
  else {
    uVar7 = (uint)*(byte *)(param_3[4] + 0x5c);
    if (param_2 == 0) goto LAB_0c07687e;
    uVar5 = func_0x0c0c7f18(param_1,param_2,0x5f);
    uVar7 = uVar7 * (uVar5 & 0xff) >> 8;
  }
  if (uVar7 < 3) {
    *(undefined1 *)(param_3 + 8) = 0;
    *(undefined1 *)((int)param_3 + 0x83) = 0;
    *(undefined1 *)(param_3 + 0x25) = 0;
    *(undefined1 *)(param_3 + 0x29) = 0;
    *(undefined1 *)(param_3 + 0x2e) = 0;
    return;
  }
LAB_0c07687e:
  uVar4 = func_0x0c0c7f18(param_1,param_2,0xc);
  param_3[7] = uVar4;
  if (*(char *)(param_3 + 8) != '\0') {
    bVar3 = func_0x0c0c7f18(param_1,param_2,0x1d);
    *(byte *)(param_3 + 8) = bVar3;
    if (2 < bVar3) {
      func_0x0c0c7f18(param_1,param_2,0x1c);
      uVar4 = func_0x0c0c7cb0(param_1,param_2);
      uStack_24 = CONCAT22(CONCAT11(uStack_24._3_1_,(char)((uint)uVar4 >> 0x10)),(short)uVar4);
      uVar4 = FUN_0c076664(param_1,param_2,param_3[4],uStack_24);
      *(char *)((int)param_3 + 0x21) = (char)uVar4;
      *(char *)((int)param_3 + 0x22) = (char)((uint)uVar4 >> 8);
      *(char *)((int)param_3 + 0x23) = (char)((uint)uVar4 >> 0x10);
      iVar6 = func_0x0c0c7f18(param_1,param_2,0x26);
      if ((iVar6 == 0) || ((*(byte *)(iVar6 + 0x51) & 7) == 0)) {
        bVar3 = func_0x0c0c7f18(param_1,param_2,0x20);
        *(byte *)((int)param_3 + 0x75) = *(byte *)((int)param_3 + 0x75) & 0xf8 | bVar3 & 7;
        if ((bVar3 & 7) != 0) {
          *(undefined1 *)((int)param_3 + 0x26) = *(undefined1 *)((int)param_3 + 0x23);
          *(undefined2 *)(param_3 + 9) = *(undefined2 *)((int)param_3 + 0x21);
          uVar4 = func_0x0c0c7f18(param_1,param_2,0x23);
          uVar4 = func_0x0c0c7cb0(param_1,param_2,uVar4);
          uStack_20 = CONCAT22(CONCAT11(uStack_20._3_1_,(char)((uint)uVar4 >> 0x10)),(short)uVar4);
          uVar4 = FUN_0c076664(param_1,param_2,param_3[4],uStack_20);
          *(char *)((int)param_3 + 0x29) = (char)uVar4;
          *(char *)((int)param_3 + 0x2a) = (char)((uint)uVar4 >> 8);
          *(char *)((int)param_3 + 0x2b) = (char)((uint)uVar4 >> 0x10);
          uVar2 = func_0x0c0c7f18(param_1,param_2,0x21);
          *(undefined1 *)(param_3 + 10) = uVar2;
          uVar2 = func_0x0c0c7f18(param_1,param_2,0x22);
          *(undefined1 *)((int)param_3 + 0x2d) = uVar2;
          uVar2 = func_0x0c0c7f18(param_1,param_2,0x24);
          *(undefined1 *)((int)param_3 + 0x27) = uVar2;
          uVar2 = func_0x0c0c7f18(param_1,param_2,0x25);
          *(undefined1 *)(param_3 + 0xb) = uVar2;
        }
      }
      else {
        FUN_0c0ada18(param_3 + 9,iVar6,0x52);
      }
    }
  }
  if (*(char *)(param_3 + 0x25) != '\0') {
    iVar6 = func_0x0c0c7f18(param_1,param_2,0x30);
    param_3[0x24] = iVar6;
    if (iVar6 != 0) {
      bVar3 = func_0x0c0c7f18(param_1,param_2,0x32);
      *(byte *)(param_3 + 0x25) = bVar3;
      if (2 < bVar3) {
        bVar3 = func_0x0c0c7f18(param_1,param_2,0x34);
        *(byte *)((int)param_3 + 0x95) = *(byte *)((int)param_3 + 0x95) & 0xe0 | bVar3 & 0x1f;
        uVar4 = func_0x0c0c7f18(param_1,param_2,0x31);
        uVar4 = func_0x0c0c7cb0(param_1,param_2,uVar4);
        uVar4 = FUN_0c076664(param_1,param_2,param_3[4],uVar4);
        *(char *)(param_3 + 0x23) = (char)uVar4;
        *(char *)((int)param_3 + 0x8d) = (char)((uint)uVar4 >> 8);
        *(char *)((int)param_3 + 0x8e) = (char)((uint)uVar4 >> 0x10);
      }
    }
  }
  if (*(char *)(param_3 + 0x29) != '\0') {
    iVar6 = func_0x0c0c7f18(param_1,param_2,0x38);
    param_3[0x27] = iVar6;
    if (iVar6 != 0) {
      bVar3 = func_0x0c0c7f18(param_1,param_2,0x3a);
      *(byte *)(param_3 + 0x29) = bVar3;
      if (2 < bVar3) {
        uVar4 = func_0x0c0c7f18(param_1,param_2,0x3b);
        param_3[0x28] = uVar4;
        uVar4 = func_0x0c0c7f18(param_1,param_2,0x39);
        uVar4 = func_0x0c0c7cb0(param_1,param_2,uVar4);
        uVar4 = FUN_0c076664(param_1,param_2,param_3[4],uVar4);
        *(char *)((int)param_3 + 0x96) = (char)uVar4;
        *(char *)((int)param_3 + 0x97) = (char)((uint)uVar4 >> 8);
        *(char *)(param_3 + 0x26) = (char)((uint)uVar4 >> 0x10);
      }
    }
  }
  if (*(char *)((int)param_3 + 0x83) != '\0') {
    iVar6 = func_0x0c0c7f18(param_1,param_2,0x28);
    param_3[0x1e] = iVar6;
    if (iVar6 != 0) {
      bVar3 = func_0x0c0c7f18(param_1,param_2,0x29);
      *(byte *)((int)param_3 + 0x83) = bVar3;
      if (2 < bVar3) {
        iVar6 = FUN_0c07fc54(param_3[0x1e]);
        if (iVar6 == 2) {
          uVar4 = func_0x0c0c7f18(param_1,param_2,0x5a);
          param_3[0x1f] = uVar4;
          func_0x0c0c7f18(param_1,param_2,0x58);
          uVar4 = func_0x0c0c7cb0(param_1,param_2);
          uVar4 = FUN_0c076664(param_1,param_2,param_3[4],uVar4);
          *(char *)(param_3 + 0x20) = (char)uVar4;
          *(char *)((int)param_3 + 0x81) = (char)((uint)uVar4 >> 8);
          *(char *)((int)param_3 + 0x82) = (char)((uint)uVar4 >> 0x10);
        }
        else {
          func_0x0c0c7f18(param_1,param_2,0x2a);
          uVar4 = func_0x0c0c7cb0(param_1,param_2);
          uStack_28 = CONCAT22(CONCAT11(uStack_28._3_1_,(char)((uint)uVar4 >> 0x10)),(short)uVar4);
          uVar2 = func_0x0c0c7f18(param_1,param_2,0x2b);
          uVar4 = FUN_0c076714(param_1,param_2,param_3[4],uStack_28,uVar2);
          *(short *)(param_3 + 0x20) = (short)uVar4;
          *(char *)((int)param_3 + 0x82) = (char)((uint)uVar4 >> 0x10);
          *(char *)(param_3 + 0x21) = (char)((uint)uVar4 >> 0x18);
          iVar6 = func_0x0c0c7f18(param_1,param_2,0x2c);
          if (iVar6 != 0) {
            iVar6 = 1;
          }
          *(char *)((int)param_3 + 0x85) = (char)iVar6;
        }
        uVar4 = func_0x0c0c7f18(param_1,param_2,0x8c);
        param_3[0x22] = uVar4;
      }
    }
  }
  if (*(char *)(param_3 + 0x2e) != '\0') {
    iVar6 = func_0x0c0c7f18(param_1,param_2,0x3c);
    param_3[0x2a] = iVar6;
    if ((iVar6 != 0) && (2 < *(byte *)(param_3 + 0x2e))) {
      bVar3 = func_0x0c0c7f18(param_1,param_2,0x3e);
      *(byte *)(param_3 + 0x2e) = bVar3;
      if (2 < bVar3) {
        uVar4 = func_0x0c0c7f18(param_1,param_2,0x40);
        param_3[0x2b] = uVar4;
        uVar4 = func_0x0c0c7f18(param_1,param_2,0x41);
        param_3[0x2c] = uVar4;
        uVar4 = func_0x0c0c7f18(param_1,param_2,0x42);
        param_3[0x2d] = uVar4;
        func_0x0c0c7f18(param_1,param_2,0x3d);
        uVar4 = func_0x0c0c7cb0(param_1,param_2);
        uVar4 = FUN_0c076664(param_1,param_2,param_3[4],uVar4);
        *(char *)((int)param_3 + 0xa5) = (char)uVar4;
        *(char *)((int)param_3 + 0xa6) = (char)((uint)uVar4 >> 8);
        *(char *)((int)param_3 + 0xa7) = (char)((uint)uVar4 >> 0x10);
      }
    }
  }
  if (uVar7 < 0xfd) {
    sVar1 = (short)uVar7;
    *(char *)((int)param_3 + 0x83) =
         (char)((uint)((int)(short)(ushort)*(byte *)((int)param_3 + 0x83) * (int)sVar1) >> 8);
    *(char *)(param_3 + 8) =
         (char)((uint)((int)(short)(ushort)*(byte *)(param_3 + 8) * (int)sVar1) >> 8);
    *(char *)(param_3 + 0x25) =
         (char)((uint)((int)(short)(ushort)*(byte *)(param_3 + 0x25) * (int)sVar1) >> 8);
    *(char *)(param_3 + 0x2e) =
         (char)((uint)((int)(short)(ushort)*(byte *)(param_3 + 0x2e) * (int)sVar1) >> 8);
    *(char *)(param_3 + 0x29) =
         (char)((uint)((int)(short)(ushort)*(byte *)(param_3 + 0x29) * (int)sVar1) >> 8);
  }
  return;
}


