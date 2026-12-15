// FUN_0c5bebf8 @ 0xc5bebf8  (thumb)

void FUN_0c5bebf8(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_2 == 0x2ce0a778) {
    cVar1 = *param_4;
    if (cVar1 == '\x04') {
      *(undefined1 *)(param_1 + 0x5d) = 1;
      return;
    }
    if ((cVar1 != '\x03') && (cVar1 != '\x05')) {
      return;
    }
    *(undefined1 *)(param_1 + 0x5d) = 0;
    return;
  }
  if (param_2 == 0x2cd93e0c) {
    iVar2 = FUN_0c5a2048();
    if (*(short *)(iVar2 + 4) == 9) {
      return;
    }
    iVar2 = FUN_0c5a2048();
    if (*(short *)(iVar2 + 4) == 10) {
      return;
    }
    if (*(char *)(param_1 + 0x5d) != '\0') {
      return;
    }
    uVar5 = FUN_0ca9dcb8(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    func_0x0c5960d0(*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),
                    *(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_1 + 0x28),uVar3,(int)uVar5
                    ,uVar3);
    uVar4 = *(int *)(param_1 + 0x60) + 1;
    if (uVar4 < 0x1a) {
      *(uint *)(param_1 + 0x60) = uVar4;
    }
    else {
      *(undefined4 *)(param_1 + 0x60) = 0;
      FUN_0c5be9e0(param_1);
    }
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    FUN_0ca61a5c(1,&uStack_48);
    FUN_0ca9d35c(*(undefined4 *)(param_4 + 0x10));
    FUN_0ca9d35c(*(undefined4 *)(param_4 + 0xc));
    FUN_0ca9d35c(*(undefined4 *)(param_4 + 8));
    FUN_0ca9dd58(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
    FUN_0c5a24ac(param_1,0,0x2cc39780);
    return;
  }
  if (param_2 == 0x2cd80e50) {
    cVar1 = param_4[8];
    if (cVar1 == '\0') {
      uVar4 = *(uint *)(param_1 + 0x54) & 0xfffffffd;
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x54) | 2;
    }
    *(uint *)(param_1 + 0x54) = uVar4;
    if (*(int *)(param_1 + 0x28) == 0) {
      return;
    }
    uVar4 = uVar4 & 1;
    if (uVar4 == 0) goto LAB_0c5becb8;
    if (cVar1 != '\0') goto LAB_0c5bec6a;
  }
  else {
    if (param_2 != 0x2cd80e90) {
      return;
    }
    cVar1 = param_4[8];
    if (cVar1 == '\x01') {
      uVar4 = *(uint *)(param_1 + 0x54) | 1;
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x54) & 0xfffffffe;
    }
    *(uint *)(param_1 + 0x54) = uVar4;
    FUN_0ca4ef40(6,0,0x2cc397b4,0x2cc39730,cVar1);
    if (*(int *)(param_1 + 0x28) == 0) {
      return;
    }
    uVar4 = *(uint *)(param_1 + 0x54) & 1;
    if (uVar4 == 0) goto LAB_0c5becb8;
    if ((int)(*(uint *)(param_1 + 0x54) << 0x1e) < 0) {
LAB_0c5bec6a:
      uVar4 = 2;
      goto LAB_0c5becb8;
    }
  }
  uVar4 = 1;
LAB_0c5becb8:
  if (*(byte *)(param_1 + 0x58) == uVar4) {
    return;
  }
  *(char *)(param_1 + 0x58) = (char)uVar4;
  func_0x0c596848();
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    FUN_0c9fbb04(6,0,0x2cc397a4,&stack0xffffffdc);
  }
  return;
}


