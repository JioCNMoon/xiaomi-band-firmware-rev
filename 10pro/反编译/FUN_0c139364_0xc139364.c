// FUN_0c139364 @ 0xc139364  (thumb)

uint FUN_0c139364(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *extraout_r1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  FUN_0c141b40();
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    piVar7 = *(int **)(param_1 + 0x44);
    if (param_2 == 0) {
LAB_0c1393ce:
      param_2 = 0;
    }
    else {
      do {
        while( true ) {
          piVar8 = piVar7 + 2;
          if (((code *)piVar7[3] == (code *)0x0) ||
             ((uVar2 = (uint)*(ushort *)(piVar7 + 5), (uVar2 & param_2 & 0xffff1fff) == 0 &&
              ((0x1fff < ((uVar2 ^ param_2) & 0xffff) || (uVar2 < 0x2000)))))) break;
          bVar4 = *(byte *)((int)piVar7 + 0x16) | 1;
          *(byte *)((int)piVar7 + 0x16) = bVar4;
          param_2 = (*(code *)piVar7[3])(param_1,piVar7[4],param_2,bVar4,param_4);
          bVar4 = *(byte *)((int)piVar7 + 0x16);
          *(byte *)((int)piVar7 + 0x16) = bVar4 & 0xfe;
          piVar8 = (int *)piVar7[2];
          if ((int)((uint)bVar4 << 0x1e) < 0) {
            *(byte *)((int)piVar7 + 0x16) = bVar4 & 0xfc;
            FUN_0c141b40();
            puVar1 = (undefined4 *)0x200f4c2c;
            for (piVar5 = (int *)iRam200f4c2c; iVar3 = iRam200f4c2c, piVar5 != (int *)0x0;
                piVar5 = (int *)*piVar5) {
              if (piVar5 == piVar7) {
                iVar3 = 0;
                FUN_0c124180(0x2cb2ac50,0x5f);
                puVar1 = extraout_r1;
                break;
              }
            }
            if ((int)((uint)*(byte *)((int)piVar7 + 0x16) << 0x1f) < 0) {
              *(byte *)((int)piVar7 + 0x16) = *(byte *)((int)piVar7 + 0x16) | 2;
              truncated();
            }
            else {
              piVar5 = *(int **)(param_1 + 0x44);
              if (piVar5 != (int *)0x0) {
                if (piVar7 == piVar5) {
                  *(int *)(param_1 + 0x44) = piVar7[2];
                }
                else {
                  do {
                    piVar6 = piVar5;
                    piVar5 = (int *)piVar6[2];
                    if (piVar5 == (int *)0x0) goto LAB_0c139420;
                  } while (piVar7 != piVar5);
                  piVar6[2] = piVar7[2];
                }
              }
LAB_0c139420:
              *piVar7 = iVar3;
              piVar7[2] = 0;
              *puVar1 = piVar7;
              truncated();
            }
          }
          if (piVar8 == (int *)0x0) goto LAB_0c1393d0;
          piVar7 = piVar8;
          if (param_2 == 0) goto LAB_0c1393ce;
        }
        piVar7 = (int *)*piVar8;
      } while ((int *)*piVar8 != (int *)0x0);
    }
  }
LAB_0c1393d0:
  truncated();
  return param_2;
}


