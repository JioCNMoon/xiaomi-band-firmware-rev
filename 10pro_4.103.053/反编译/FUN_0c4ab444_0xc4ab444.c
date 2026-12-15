// FUN_0c4ab444 @ 0xc4ab444  (thumb)

int * FUN_0c4ab444(int *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 unaff_r4;
  undefined2 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined1 unaff_r8;
  int unaff_r9;
  uint in_r12;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr10;
  
  bVar6 = (int)uRam20103e8c < 0;
  bVar7 = uRam20103e8c == 0;
  bVar5 = false;
  if (!bVar7) {
    uVar3 = uRam20103e8c - 1;
    if ((uRam20103e8c & uVar3) == 0) {
      in_r12 = param_2 & uVar3;
      piVar4 = *(int **)(iRam20103e88 + in_r12 * 4);
    }
    else {
      in_r12 = param_2;
      if (uRam20103e8c <= param_2) {
        in_r12 = param_2 - uRam20103e8c * (param_2 / uRam20103e8c);
      }
      piVar4 = *(int **)(iRam20103e88 + in_r12 * 4);
    }
    bVar5 = false;
    bVar7 = piVar4 == (int *)0x0;
    bVar6 = (int)piVar4 < 0;
    if (!bVar7) {
      piVar4 = (int *)*piVar4;
      bVar6 = (int)piVar4 < 0;
      bVar7 = piVar4 == (int *)0x0;
      bVar5 = false;
      if (!bVar7) {
        if ((uRam20103e8c & uVar3) == 0) {
          do {
            uVar2 = uVar3 & piVar4[1];
            if (param_2 == piVar4[1]) {
              uVar2 = piVar4[2];
              bVar5 = SBORROW4(uVar2,param_2);
              bVar6 = (int)(uVar2 - param_2) < 0;
              bVar7 = uVar2 == param_2;
              if (bVar7) {
LAB_0c4ab4a8:
                iVar1 = (**(code **)(*param_1 + 0xf4))(param_1,param_2,param_3,piVar4 + 3);
                if (iVar1 != 0) {
                  (*(code *)piVar4[3])(param_1,param_3);
                }
                return (int *)0x0;
              }
            }
            else {
              bVar5 = SBORROW4(in_r12,uVar2);
              bVar6 = (int)(in_r12 - uVar2) < 0;
              bVar7 = in_r12 == uVar2;
              if (!bVar7) break;
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
        else {
          uVar3 = piVar4[1];
          if (param_2 == uVar3) goto LAB_0c4ab49e;
          while( true ) {
            if (uRam20103e8c <= uVar3) {
              uVar3 = uVar3 - uRam20103e8c * (uVar3 / uRam20103e8c);
            }
            bVar7 = in_r12 == uVar3;
            bVar6 = (int)(in_r12 - uVar3) < 0;
            bVar5 = SBORROW4(in_r12,uVar3);
            if (!bVar7) break;
            while( true ) {
              piVar4 = (int *)*piVar4;
              if (piVar4 == (int *)0x0) goto LAB_0c4ab4f2;
              uVar3 = piVar4[1];
              if (param_2 != uVar3) break;
LAB_0c4ab49e:
              uVar3 = piVar4[2];
              bVar5 = SBORROW4(uVar3,param_2);
              bVar6 = (int)(uVar3 - param_2) < 0;
              bVar7 = uVar3 == param_2;
              if (bVar7) goto LAB_0c4ab4a8;
            }
          }
        }
      }
    }
  }
LAB_0c4ab4f2:
  if (!bVar5) {
    if (bVar7 || bVar6 != bVar5) {
      bVar7 = unaff_r9 == (int)param_1 << 0x1a;
    }
    if (!bVar7) {
      coprocessor_moveto(6,3,4,unaff_r4,in_cr10,in_cr0);
    }
    unaff_r7[0x18] = unaff_r8;
    *(undefined2 *)(unaff_r7 + 0x10) = 0x37ec;
    *unaff_r7 = (char)in_r12;
    *(undefined2 *)(unaff_r7 + 0x1a) = unaff_r5;
    iVar1 = FUN_0c9875a0(0,unaff_r7,&UNK_0c9858f1,unaff_r6);
    return (int *)(uint)(iVar1 < 1);
  }
  return param_1;
}


