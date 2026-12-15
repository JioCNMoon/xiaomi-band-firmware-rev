// FUN_0ca5b9d0 @ 0xca5b9d0  (thumb)

undefined4 FUN_0ca5b9d0(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  undefined1 auStack_28 [16];
  
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  puVar6 = auStack_28;
  if (param_2 == 1) {
    if (*(short *)(param_1 + 0xc) == 0) {
      *(undefined2 *)(param_1 + 0xc) = 0x5ee;
    }
    *(undefined1 *)((int)param_1 + 0x2d) = 1;
    param_1[10] = param_1[10] | 0x20;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x15] = 0;
    param_1[0x10] = 0;
    param_1[9] = 0;
    FUN_0ca42574(param_1 + 5);
    FUN_0ca42594(0x200ee850);
    uVar1 = uRam20134168 | uRam20134164;
    if ((uRam20134168 | uRam20134164) == 0xffffffff) {
      uRam20134164 = 0;
      uVar1 = uRam20134168;
    }
    if ((uVar1 & 1) == 0) {
      uVar5 = 1;
      cVar9 = '\x01';
    }
    else {
      uVar8 = 0;
      do {
        uVar7 = uVar8;
        uVar8 = uVar7 + 1;
        uVar5 = 1 << (uVar8 & 0xff);
        if (uVar8 == 0x20) {
          FUN_0ca42720(0x200ee850);
          return 0xffffffe4;
        }
      } while ((uVar5 & uVar1) != 0);
      cVar9 = (char)uVar7 + '\x02';
    }
    uRam20134168 = uRam20134168 | uVar5;
    *(char *)((int)param_1 + 0x2f) = cVar9;
    if (*(char *)(param_1 + 1) == '\0') {
      puVar6 = (undefined1 *)0x2cc91990;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x13) = 0;
      FUN_0ca4ecfc(auStack_28,param_1 + 1,0x10);
    }
    FUN_0ca46938(param_1 + 1,0x10,puVar6,0);
    puVar2 = (undefined4 *)0x2013416c;
    for (puVar3 = puRam2013416c; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
      puVar2 = puVar3;
    }
    *puVar2 = param_1;
    *param_1 = 0;
    FUN_0ca42720(0x200ee850);
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}


