// FUN_0c66c9b0 @ 0xc66c9b0  (thumb)

undefined4 FUN_0c66c9b0(uint param_1,undefined2 *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 uStack_30;
  undefined1 auStack_2e [26];
  
  uRam201286fb = (undefined1)param_1;
  if (param_1 != 0) {
    puVar6 = (undefined2 *)((short)param_1 * 3 + (int)param_2);
    param_1 = 0;
    do {
      while( true ) {
        uVar5 = (uint)*(byte *)(param_2 + 1);
        if (uVar5 < 4) {
          if ((1 << uVar5 & (uint)uRam201286f6) == 0) {
            uRam201286c8 = param_3;
            return 3;
          }
        }
        else if ((((bRam201286f2 != uVar5) && (bRam201286f3 != uVar5)) && (bRam201286f4 != uVar5))
                && (bRam201286f1 != uVar5 && bRam201286f0 != uVar5)) {
          uRam201286c8 = param_3;
          return 3;
        }
        if (param_1 < 8) break;
        param_2 = (undefined2 *)((int)param_2 + 3);
        if (param_2 == puVar6) goto LAB_0c66ca06;
      }
      uVar2 = *param_2;
      uVar1 = *(undefined1 *)(param_2 + 1);
      iVar3 = param_1 * 3;
      param_2 = (undefined2 *)((int)param_2 + 3);
      *(undefined2 *)((int)&uStack_30 + iVar3) = uVar2;
      param_1 = param_1 + 1 & 0xff;
      auStack_2e[iVar3] = uVar1;
    } while (param_2 != puVar6);
  }
LAB_0c66ca06:
  uRam201286c8 = param_3;
  uVar4 = FUN_0c66bcb8(param_1,&uStack_30);
  return uVar4;
}


