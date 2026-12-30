// FUN_0c3d13c8 @ 0xc3d13c8  (thumb)

void FUN_0c3d13c8(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  
  if (param_2 == 0x2cd112c4) {
    uVar3 = *(ushort *)(param_4 + 0x1c);
    uVar5 = (uint)uVar3;
    FUN_0c130d20(7,0x2cb7e144,0x2cb7e068,uVar5);
    if (*(char *)(param_1 + 0x26) == '\0') {
      *(uint *)(param_1 + 0x38) = CONCAT22(uVar3,uVar3);
      *(undefined1 *)(param_1 + 0x26) = 1;
      return;
    }
    if (uVar5 == *(ushort *)(param_1 + 0x3a)) {
      return;
    }
    if (uVar5 < *(ushort *)(param_1 + 0x3a)) {
      *(uint *)(param_1 + 0x38) = CONCAT22(uVar3,uVar3);
      return;
    }
    *(ushort *)(param_1 + 0x3a) = uVar3;
    if ((int)(uVar5 - *(ushort *)(param_1 + 0x38)) < 2) {
      return;
    }
    FUN_0c130d20(6,0x2cb7e164,0x2cb7e068,(uint)*(ushort *)(param_1 + 0x38),uVar5);
    FUN_0c3cfea0(param_1);
    return;
  }
  if (param_2 == 0x2ccdb8d0) {
    FUN_0c3d02c0(param_1,param_4);
    return;
  }
  if (param_2 == 0x2cd112ec) {
    uVar3 = (ushort)*(byte *)(param_1 + 0x27);
    if (*(byte *)(param_1 + 0x27) == 0) {
      if ((byte)(param_4[8] - 3U) < 2) {
        uVar3 = 1;
      }
      *(undefined1 *)(param_1 + 0x27) = 1;
      *(ushort *)(param_1 + 0x3c) = uVar3;
      return;
    }
    uVar3 = *(ushort *)(param_1 + 0x3c);
    if ((byte)(param_4[8] - 3U) < 2) {
      sVar4 = uVar3 + 1;
      uVar3 = uVar3 + 1;
      *(short *)(param_1 + 0x3c) = sVar4;
    }
    if (uVar3 < 3) {
      return;
    }
    FUN_0c130d20(6,0x2cb7e17c,0x2cb7e068);
    FUN_0c3cfea0(param_1);
    return;
  }
  if (param_2 == 0x2ccdb8c8) {
    if (param_4[8] != '\0') {
      iVar2 = FUN_0c3d03a4();
      if (iVar2 != 0) {
        return;
      }
      cVar1 = *(char *)(param_1 + 0x24);
      goto joined_r0x0c3d1418;
    }
  }
  else {
    if (param_2 == 0x2cd464bc) {
      FUN_0c3d0bb8(param_1,param_4);
      return;
    }
    if (param_2 == 0x2cd11344) {
      FUN_0c3d0fac(param_1,param_4);
      return;
    }
    if (param_2 != 0x2cd4643c) {
      return;
    }
    if (*param_4 != '\x03') {
      if (*param_4 != '\x04') {
        return;
      }
      cVar1 = *(char *)(param_1 + 0x24);
      *(undefined2 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
joined_r0x0c3d1418:
      if (cVar1 != '\0') {
        return;
      }
      *(undefined1 *)(param_1 + 0x24) = 1;
      store_demo(param_1,0x2cd112c4,0,0,0);
      store_demo(param_1,0x2ccdb8d0,0,0,0);
      store_demo(param_1,0x2cd112ec,0,0,0);
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x24) = 0;
  demostrate(param_1,0x2cd112c4,0,0);
  demostrate(param_1,0x2ccdb8d0,0,0);
  demostrate(param_1,0x2cd112ec,0,0);
  return;
}


