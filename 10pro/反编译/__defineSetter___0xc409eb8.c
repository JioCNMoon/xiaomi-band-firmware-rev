// __defineSetter__ @ 0xc409eb8  (FUN_0c3a2658)

int * __defineSetter__(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 extraout_r1;
  uint uVar5;
  undefined *puVar6;
  int in_r12;
  undefined4 in_cr2;
  uint uStackY_50;
  
  if (param_1 != (int *)0x0) {
    func_0x0c130d20(6,0x2cb8ba10,0x2cb8ba04,0x2cd1ac3c,param_1,param_2,
                    *(undefined2 *)(param_2 + 0x16),*(undefined2 *)(param_2 + 0x14),
                    *(undefined4 *)(param_2 + 0x6c));
    if (param_3 == 0) {
      func_0x0c9b6f1c(0);
      param_1[0x10] = *(byte *)(param_2 + 0x18) & 3;
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) & 0xfc | 1;
    }
    param_1[0xd] = param_2;
    piVar2 = (int *)func_0x0c4c9050(0x200ced8c);
    while (piVar2 != (int *)0x0) {
      if ((param_2 == *(int *)(*piVar2 + 0x34)) && (*(char *)(*piVar2 + 0x38) != '\0')) {
        *(undefined1 *)(param_1 + 0xe) = 0;
        param_1[0xf] = 0;
        return piVar2;
      }
      piVar2 = (int *)func_0x0c4c8810(0x200ced8c);
    }
    *(undefined1 *)(param_1 + 0xe) = 1;
    puVar6 = *(undefined **)(param_1[0xd] + 0x6c);
    param_1[0xf] = (int)puVar6;
    if (puVar6 == &UNK_0c4c9669) {
      uVar5 = 0;
      func_0x0c124180(0x2cb8ba4c,0x95);
      uVar3 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      coprocessor_store(0,in_cr2,in_r12 + 0x30);
      piVar2 = (int *)func_0x0c4c91f8(0x2cd1ac6c,uVar3);
      func_0x0c4c7d40(piVar2,0);
      func_0x0c409eb4(piVar2,extraout_r1,uVar5);
      *(char *)(piVar2 + 0x1d) = (char)uVar5;
      piVar4 = (int *)func_0x0c4c91a8(0x200ced8c);
      *piVar4 = (int)piVar2;
      uStackY_50 = uStackY_50 & 0xff000000;
      func_0x0c4c8cb8(piVar2,uStackY_50,0);
      func_0x0c4c83f8(piVar2,0xff,0);
      cVar1 = func_0x0c4c9448(uVar3,0,0x27);
      if (cVar1 == '\x01') {
        __proto__(piVar2);
        return piVar2;
      }
      return piVar2;
    }
    *(undefined **)(param_1[0xd] + 0x6c) = &UNK_0c4c9669;
    param_1 = (int *)0x0;
  }
  return param_1;
}


