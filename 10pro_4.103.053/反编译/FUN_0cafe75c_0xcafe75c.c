// FUN_0cafe75c @ 0xcafe75c  (thumb)

undefined4 FUN_0cafe75c(undefined1 *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  byte bStack_22;
  char cStack_21;
  
  if (param_1 == (undefined1 *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar7 = param_2 >> 8 & 0xff;
    uVar5 = param_2 >> 0x10 & 0xff;
    uVar3 = param_3 & 0xffff;
    bStack_22 = (byte)(param_3 >> 0x10);
    cStack_21 = (char)(param_3 >> 0x18);
    FUN_0c561638(2,0x2ce1a9cb,0x2ce1a9da,param_2 & 0xff,uVar7,uVar5,uVar3);
    iVar8 = (param_2 & 0xff) - 1;
    if (iVar8 != 0) {
      iVar8 = 1;
    }
    if (0x40 < uVar7) {
      uVar7 = 0x41;
    }
    cVar6 = (char)uVar7;
    if (uVar7 < 0x12) {
      cVar6 = '\x12';
    }
    *param_1 = (char)iVar8;
    param_1[1] = cVar6;
    if (param_1[6] == '\0') {
      param_1[8] = -0x24 - cVar6;
    }
    if (0xdb < uVar5) {
      uVar5 = 0xdc;
    }
    uVar4 = (undefined1)uVar5;
    if (uVar5 < 0x8c) {
      uVar4 = 0x8c;
    }
    if (0x95 < uVar3) {
      uVar3 = 0x96;
    }
    uVar2 = (undefined2)uVar3;
    if (uVar3 < 0x28) {
      uVar2 = 0x28;
    }
    param_1[2] = uVar4;
    *(undefined2 *)(param_1 + 4) = uVar2;
    if (bStack_22 - 1 < 99) {
      if (bStack_22 < 0x3c) {
        bStack_22 = 0x3c;
      }
      param_1[7] = bStack_22;
    }
    if (cStack_21 != '\0') {
      param_1[8] = cStack_21;
      param_1[6] = 1;
    }
    FUN_0cafe244(param_1);
    uVar1 = 0;
  }
  return uVar1;
}


