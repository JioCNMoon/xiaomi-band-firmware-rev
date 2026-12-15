// FUN_0c825e84 @ 0xc825e84  (thumb)

void FUN_0c825e84(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  
  if (param_2 != 0) {
    if (param_3 == 1) {
      if (param_2 == 0) {
        FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2ce00014);
        return;
      }
      FUN_0c8c29b0(*(undefined4 *)(param_2 + 0x4c),1);
      iVar3 = *(int *)(param_2 + 0x50);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc8e6c,0x2cc66bd0,0x2cdfc8c8);
      }
      else if (*(char *)(iVar3 + 0x18) == '\0') {
        piVar6 = (int *)(iVar3 + 0x24);
        *(undefined1 *)(iVar3 + 0x18) = 1;
        do {
          for (piVar7 = (int *)*piVar6; piVar6 != piVar7; piVar7 = (int *)*piVar7) {
            uVar1 = *(ushort *)(piVar7 + 6);
            switch(uVar1 >> 0xc) {
            case 1:
              FUN_0c8baeb4(uVar1,piVar7);
              break;
            case 2:
              FUN_0c8bc2f0(uVar1,piVar7);
              break;
            case 3:
              FUN_0c8bf3c4(uVar1,piVar7,iVar3);
              break;
            case 4:
              FUN_0c8bdeec(uVar1,piVar7);
              break;
            case 5:
              FUN_0c8b96d8(uVar1,piVar7);
            }
          }
          piVar6 = piVar6 + 2;
        } while ((int *)(iVar3 + 0x9c) != piVar6);
        piVar6 = piRam20116fc0;
        if (*(char *)(iVar3 + 0x23) != '\0') {
          FUN_0c8bf39c();
          *(undefined1 *)(iVar3 + 0x23) = 0;
          piVar6 = piRam20116fc0;
        }
        for (; piVar6 != (int *)0x20116fc0; piVar6 = (int *)*piVar6) {
          if ((int *)iVar3 == piVar6) {
            uVar4 = FUN_0c8fca34();
            if (*(byte *)(iVar3 + 0x19) != uVar4) {
              FUN_0c8bac70(iVar3,1);
            }
            uVar2 = FUN_0c8fca34();
            *(undefined1 *)(iVar3 + 0x19) = uVar2;
            break;
          }
        }
        if (*(int *)(iVar3 + 0xc) == 0) {
          uVar8 = FUN_0c8f7330(9,&UNK_0c8b808d,0,iVar3);
          *(undefined4 *)(iVar3 + 0xc) = uVar8;
        }
        FUN_0c8b80c8(iVar3);
        FUN_0c8bac70(iVar3,1);
        if (*(int *)(iVar3 + 0x14) == 0) {
          uVar8 = FUN_0c8ee498(0x2ce0684c,&UNK_0c8b8219,iVar3);
          *(undefined4 *)(iVar3 + 0x14) = uVar8;
        }
        if (*(int *)(iVar3 + 0x10) == 0) {
          uVar8 = FUN_0c8f7330(0x48,&UNK_0c8b9171,iVar3);
          *(undefined4 *)(iVar3 + 0x10) = uVar8;
        }
      }
      return;
    }
    if (param_3 == 2) {
      if (param_2 == 0) {
        FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdffcb0);
        return;
      }
      if (*(int *)(param_2 + 0x50) == 0) {
        FUN_0ca4ef40(3,0,0x2ccc8e6c,0x2cc66bd0,0x2cdfc91c);
      }
      else {
        piVar6 = (int *)(*(int *)(param_2 + 0x50) + 0x2c);
        piVar7 = (int *)*piVar6;
        if (piVar7 != piVar6) {
          do {
            uVar4 = (uint)(*(ushort *)(piVar7 + 6) & 0xfff8);
            if (uVar4 == 0x1110) {
              iVar3 = 0x41166666;
LAB_0c8b8c8c:
              for (piVar5 = (int *)piVar7[2]; piVar5 != piVar7 + 2; piVar5 = (int *)*piVar5) {
                uVar8 = FUN_0c8bd7d4(iVar3,*(undefined2 *)(piVar5 + 2));
                (*(code *)piVar5[4])(piVar5[3],*(undefined2 *)(piVar5 + 2),uVar8,0x10000,piVar5[6]);
                piVar5[7] = uVar8;
              }
            }
            else {
              iVar3 = 0x41226666;
              if (uVar4 < 0x1111) {
                if (uVar4 == 0x1108) goto LAB_0c8b8c8c;
              }
              else if (((uVar4 - 0x1118 & 0xffff) < 0x19) &&
                      ((int)((0x1010001U >> (uVar4 - 0x1118 & 0xff)) << 0x1f) < 0)) {
                if (uVar4 != 0x1128) {
                  iVar3 = (uint)(uVar4 == 0x1130) * 0x41226666 +
                          (uint)(uVar4 != 0x1130) * 0x41c00000;
                }
                goto LAB_0c8b8c8c;
              }
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != piVar6);
        }
      }
      return;
    }
    if (param_3 == 0) {
      if (param_2 == 0) {
        FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2ce00034);
        return;
      }
      FUN_0c8b8f60(*(undefined4 *)(param_2 + 0x50));
      if (*(undefined4 **)(param_2 + 0x4c) != (undefined4 *)0x0) {
        (*(code *)0x1c02fdc5)(**(undefined4 **)(param_2 + 0x4c),&UNK_0c8c1d35,0);
        return;
      }
      FUN_0ca4ef40(3,0,0x2ccc9d34,0x2cc66bd0,0x2cdfe478);
      return;
    }
  }
  return;
}


