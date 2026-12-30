// FUN_0c2be0b2 @ 0xc2be0b2  (thumb)

undefined1 * FUN_0c2be0b2(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *in_r12;
  int iVar9;
  
  bVar2 = false;
  puVar3 = (undefined1 *)(param_2 + -1);
  *(undefined1 *)(param_2 + -1) = 0;
  puVar8 = puVar3;
  if (in_r12 < puVar3) {
    if (param_3 == 1) {
      uVar6 = param_4 / 10;
      puVar8 = (undefined1 *)(param_2 + -2);
      *(undefined1 *)(param_2 + -2) = *(undefined1 *)(param_4 % 10 + 0x2ccfdc40);
      if ((in_r12 < puVar8) && (9 < param_4)) {
        puVar4 = (undefined1 *)(param_2 + -3);
        *(undefined1 *)(param_2 + -3) = *(undefined1 *)(uVar6 % 10 + 0x2ccfdc40);
        puVar8 = puVar4;
        if (in_r12 < puVar4) {
          do {
            uVar6 = uVar6 / 10;
            if ((uVar6 == 0) && (0 < (int)puVar3 - (int)puVar4)) {
              return puVar4;
            }
            puVar4 = puVar4 + -1;
            *puVar4 = *(undefined1 *)(uVar6 % 10 + 0x2ccfdc40);
            puVar8 = in_r12;
          } while (in_r12 != puVar4);
        }
      }
    }
    else if (param_3 == 2) {
      iVar7 = 1;
      while ((param_4 != 0 || ((int)puVar3 - (int)puVar8 < iVar7))) {
        puVar8 = puVar8 + -1;
        *puVar8 = *(undefined1 *)(param_4 % 10 + 0x2ccfdc40);
        if (puVar8 == in_r12) {
          return in_r12;
        }
        param_4 = param_4 / 10;
        iVar7 = 2;
      }
    }
    else if (param_3 == 3) {
      puVar8 = (undefined1 *)(param_2 + -2);
      *(undefined1 *)(param_2 + -2) = *(undefined1 *)((param_4 & 0xf) + 0x2ccfdc40);
      if ((in_r12 < puVar8) && (param_4 >> 4 != 0)) {
        puVar4 = (undefined1 *)(param_2 + -3);
        *(undefined1 *)(param_2 + -3) = *(undefined1 *)((param_4 >> 4 & 0xf) + 0x2ccfdc40);
        param_4 = param_4 >> 8;
        puVar8 = puVar4;
        if (in_r12 < puVar4) {
          do {
            uVar6 = param_4 & 0xf;
            if ((param_4 == 0) && (0 < (int)puVar3 - (int)puVar4)) {
              return puVar4;
            }
            param_4 = param_4 >> 4;
            puVar4 = puVar4 + -1;
            *puVar4 = *(undefined1 *)(uVar6 + 0x2ccfdc40);
            puVar8 = in_r12;
          } while (in_r12 != puVar4);
        }
      }
    }
    else {
      iVar7 = 1;
      iVar5 = 0;
      while ((uVar6 = param_4, iVar9 = iVar5, param_4 != 0 || (puVar8 = puVar3, iVar5 < iVar7))) {
        do {
          iVar5 = iVar9 + 1;
          if (param_3 == 4) {
            param_4 = uVar6 >> 4;
            puVar3[-1] = *(undefined1 *)((uVar6 & 0xf) + 0x2ccfdc40);
            iVar7 = 2;
            puVar3 = puVar3 + -1;
            goto LAB_0c2be11e;
          }
          if (param_3 != 5) {
            param_4 = 0;
            goto LAB_0c2be11e;
          }
          param_4 = uVar6 / 10;
          iVar7 = 5;
          if (bVar2 || uVar6 % 10 != 0) {
            puVar3[-1] = *(undefined1 *)(uVar6 % 10 + 0x2ccfdc40);
            puVar8 = puVar3 + -1;
            if (iVar5 == 5) {
              if (puVar8 <= in_r12) {
                return puVar8;
              }
              puVar3[-2] = 0x2e;
              bVar2 = true;
              puVar3 = puVar3 + -2;
            }
            else {
              bVar2 = true;
              puVar3 = puVar8;
            }
            goto LAB_0c2be11e;
          }
          bVar2 = false;
          if (iVar9 != 4) goto LAB_0c2be11e;
          if (puVar3 <= in_r12) {
            return puVar3;
          }
          bVar1 = 9 < uVar6;
          uVar6 = param_4;
          iVar9 = iVar7;
        } while (bVar1);
        puVar3[-1] = 0x30;
        puVar3 = puVar3 + -1;
        param_4 = 0;
        iVar5 = iVar7;
LAB_0c2be11e:
        if (puVar3 <= in_r12) {
          return puVar3;
        }
      }
    }
  }
  return puVar8;
}


