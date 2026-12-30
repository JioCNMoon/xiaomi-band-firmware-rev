// FUN_0c13c214 @ 0xc13c214  (thumb)

undefined4 FUN_0c13c214(undefined4 *param_1,int param_2)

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
    if (*(short *)(param_1 + 7) == 0) {
      *(undefined2 *)(param_1 + 7) = 0x5ee;
    }
    *(undefined1 *)(param_1 + 6) = 1;
    param_1[5] = param_1[5] | 0x20;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0xf] = 0;
    FUN_0c141b40();
    uVar1 = uRam200f4dc8 | uRam200f4dc4;
    if ((uRam200f4dc8 | uRam200f4dc4) == 0xffffffff) {
      uRam200f4dc4 = 0;
      uVar1 = uRam200f4dc8;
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
          truncated();
          return 0xffffffe4;
        }
      } while ((uVar5 & uVar1) != 0);
      cVar9 = (char)uVar7 + '\x02';
    }
    uRam200f4dc8 = uRam200f4dc8 | uVar5;
    *(char *)((int)param_1 + 0x1a) = cVar9;
    if (*(char *)(param_1 + 1) == '\0') {
      puVar6 = (undefined1 *)0x2cbb5824;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x13) = 0;
      FUN_0c130ab8(auStack_28,param_1 + 1,0x10);
    }
    FUN_0c12a8bc(param_1 + 1,0x10,puVar6,0);
    puVar2 = (undefined4 *)0x200f4dcc;
    for (puVar3 = puRam200f4dcc; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
      puVar2 = puVar3;
    }
    *puVar2 = param_1;
    *param_1 = 0;
    truncated();
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}


