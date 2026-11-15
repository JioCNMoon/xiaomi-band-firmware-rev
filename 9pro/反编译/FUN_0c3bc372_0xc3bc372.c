//  @ 0xc3bc372  (thumb)

void FUN_0c3bc372(int param_1,int param_2,uint param_3,int *param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint uVar6;
  uint uVar7;
  
  if (*param_4 != 0) {
    uVar7 = (uint)*(ushort *)(param_1 + 0x82);
    if (*(short *)(param_2 + 0x18) == 0) {
      if (uVar7 < param_3) {
        puVar3 = (undefined2 *)func_0x0c1d78e8();
        puVar1 = puVar3 + (param_3 - uVar7);
        for (uVar4 = 0; puVar5 = puVar3, uVar4 < uVar7; uVar4 = uVar4 + 1) {
          uVar6 = *(ushort *)(param_2 + 0x18) + uVar4;
          *puVar1 = *(undefined2 *)(*param_4 + (uVar6 - uVar7 * (uVar6 / uVar7)) * 2);
          puVar1 = puVar1 + 1;
        }
        for (; puVar3 + (param_3 - uVar7) != puVar5; puVar5 = puVar5 + 1) {
          *puVar5 = 0x7fff;
        }
        func_0x0c1d8498(*param_4);
        *param_4 = (int)puVar3;
      }
      else {
        iVar2 = func_0x0c1d998c(*param_4,param_3 << 1);
        *param_4 = iVar2;
      }
    }
    else {
      puVar1 = (undefined2 *)func_0x0c1d78e8();
      if (puVar1 != (undefined2 *)0x0) {
        if (param_3 < uVar7) {
          for (uVar4 = 0; uVar4 != param_3; uVar4 = uVar4 + 1) {
            uVar6 = *(ushort *)(param_2 + 0x18) + uVar4;
            puVar1[uVar4] = *(undefined2 *)(*param_4 + (uVar6 - uVar7 * (uVar6 / uVar7)) * 2);
          }
        }
        else {
          puVar3 = puVar1 + (param_3 - uVar7);
          for (uVar4 = 0; puVar5 = puVar1, uVar4 < uVar7; uVar4 = uVar4 + 1) {
            uVar6 = *(ushort *)(param_2 + 0x18) + uVar4;
            *puVar3 = *(undefined2 *)(*param_4 + (uVar6 - uVar7 * (uVar6 / uVar7)) * 2);
            puVar3 = puVar3 + 1;
          }
          for (; puVar1 + (param_3 - uVar7) != puVar5; puVar5 = puVar5 + 1) {
            *puVar5 = 0x7fff;
          }
        }
        func_0x0c1d8498(*param_4);
        *param_4 = (int)puVar1;
      }
    }
  }
  return;
}


