//  @ 0xc363734  (thumb)

void FUN_0c363734(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uStack_4c;
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [16];
  char cStack_2c;
  
  if (param_2 == 0) {
    FUN_0c35e5e0(3,0x2c71132f,0x2c71131f,0x760);
  }
  else {
    iVar10 = *param_1;
    FUN_0c35d6ca(iVar10);
    for (uStack_4c = 0; uStack_4c < *(uint *)(param_2 + 0x10); uStack_4c = uStack_4c + 1) {
      if ((*(int *)(param_2 + 0x14) == 0) ||
         (*(int *)(*(int *)(param_2 + 0x14) + uStack_4c * 4) == 0)) {
        FUN_0c35e5e0(3,0x2c711382,0x2c71131f,0x65d);
      }
      else {
        for (uVar6 = 0; iVar4 = *(int *)(*(int *)(param_2 + 0x14) + uStack_4c * 4),
            uVar6 < *(uint *)(iVar4 + 0xc); uVar6 = uVar6 + 1) {
          piVar5 = *(int **)(iVar4 + 0x20);
          if (piVar5 != (int *)0x0) {
            uVar7 = *(undefined4 *)(*piVar5 + 0x18);
            uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x48) + 0x10);
            uVar1 = func_0x0c434888(uVar7);
            func_0x0c0781a8(auStack_48,uVar7,uVar1);
            func_0x0c378c98(auStack_3c,uVar9,auStack_48);
            func_0x0c0761d8(auStack_48);
            if (cStack_2c == '\0') {
              FUN_0c35e5e0(3,0x2c7113ce,0x2c71131f,0x677,uVar7);
            }
            else {
              iVar4 = *(int *)(iVar10 + 0x48) + 0x14;
              if (*(char *)(*(int *)(iVar10 + 0x48) + 0x14) == '\0') {
                func_0x0c375426(iVar4);
              }
              iVar4 = func_0x0c375322(auStack_3c,iVar4);
              if (iVar4 != 0) {
                func_0x0c4727a8(auStack_3c);
                goto LAB_0c3637b8;
              }
            }
            func_0x0c4727a8(auStack_3c);
            break;
          }
LAB_0c3637b8:
          iVar4 = *(int *)(*(int *)(param_2 + 0x14) + uStack_4c * 4);
          if (((*(int *)(iVar4 + 0x10) == 0) ||
              (iVar3 = *(int *)(*(int *)(iVar4 + 0x10) + uVar6 * 4), iVar3 == 0)) ||
             (iVar8 = *(int *)(iVar3 + 0x10), iVar8 == 0)) {
            FUN_0c35e5e0(3,0x2c711409,0x2c71131f,0x68b);
            goto LAB_0c3637e0;
          }
          piVar5 = *(int **)(iVar4 + 0x18);
          if ((piVar5 == (int *)0x0) || (iVar4 = *(int *)(iVar4 + 0x14), iVar4 == 0))
          goto LAB_0c3637e0;
          switch(*(int *)(iVar3 + 0xc)) {
          case 0:
            iVar4 = iVar10 + 0xc;
            goto code_r0x0c363888;
          case 1:
            iVar4 = iVar10;
            goto code_r0x0c363888;
          case 2:
            iVar4 = iVar10 + 0x18;
code_r0x0c363888:
            func_0x0c42750c(iVar4,iVar8,piVar5);
            break;
          case 3:
            iVar3 = func_0x0c434888(iVar8);
            if (0xfd < iVar3 - 1U) {
              FUN_0c35e5e0(3,0x2c711465,0x2c71131f,0x420,0xff);
              uVar7 = 0x4d7;
              uVar1 = 0x2c7114a8;
              goto LAB_0c3638ce;
            }
            iVar2 = func_0x0c4916d8(0x10);
            *(undefined4 *)(iVar2 + 8) = 0;
            *(undefined4 *)(iVar2 + 0xc) = 0;
            *(int *)iVar2 = iVar2;
            *(int *)(iVar2 + 4) = iVar2;
            FUN_0c361cd8(iVar2,iVar8,iVar3);
            if (iVar4 == 1) {
              iVar4 = func_0x0c434c78(*(undefined4 *)(*(int *)(*piVar5 + 0xc) + 0x10),0x2c7114e7);
              if (iVar4 != 0) {
                uVar1 = 0x438;
                goto code_r0x0c3638fc;
              }
              iVar4 = *(int *)(*piVar5 + 0x18);
              if (iVar4 == 0) {
                uVar1 = 0x43f;
                goto code_r0x0c3638fc;
              }
              iVar3 = func_0x0c434888(iVar4);
              if (iVar3 == 0) {
                uVar1 = 0x444;
                uVar7 = 0x2c70d66a;
                goto code_r0x0c363900;
              }
              if (*(int *)(iVar2 + 0xc) != 0) {
                func_0x0c070790();
                *(undefined4 *)(iVar2 + 0xc) = 0;
              }
              iVar8 = func_0x0c071170(iVar3 + 1);
              *(int *)(iVar2 + 0xc) = iVar8;
              if (iVar8 == 0) {
                uVar1 = 0x450;
                uVar7 = 0x2c70d69e;
                goto code_r0x0c363900;
              }
              func_0x0c4349f0(iVar8,iVar4,iVar3);
              *(undefined1 *)(*(int *)(iVar2 + 0xc) + iVar3) = 0;
            }
            else {
              uVar1 = 0x433;
code_r0x0c3638fc:
              uVar7 = 0x2c70d63b;
code_r0x0c363900:
              FUN_0c35e5e0(3,uVar7,0x2c7114d9,uVar1);
            }
            FUN_0c35d67c(iVar10 + 0x30,iVar2);
            break;
          case 4:
            iVar3 = FUN_0c35d698(iVar10 + 0x3c,iVar8);
            if (iVar3 == 0) {
              iVar3 = func_0x0c434888(iVar8);
              if (0xfd < iVar3 - 1U) {
                FUN_0c35e5e0(3,0x2c711465,0x2c71131f,0x552,0xff);
                uVar7 = 0x622;
                uVar1 = 0x2c7114f1;
                goto LAB_0c3638ce;
              }
              iVar2 = func_0x0c4916d8(0x14);
              *(undefined4 *)(iVar2 + 8) = 0;
              *(undefined4 *)(iVar2 + 0xc) = 0;
              *(undefined4 *)(iVar2 + 0x10) = 0;
              *(int *)iVar2 = iVar2;
              *(int *)(iVar2 + 4) = iVar2;
              FUN_0c361d54(iVar2,iVar8,iVar3);
              FUN_0c361e4c(iVar2,iVar4,piVar5);
              FUN_0c35d67c(iVar10 + 0x3c,iVar2);
            }
            else {
              FUN_0c361e4c(iVar3,iVar4,piVar5);
            }
            break;
          default:
            uVar7 = 0x6af;
            uVar1 = 0x2c711522;
            iVar8 = *(int *)(iVar3 + 0xc);
LAB_0c3638ce:
            FUN_0c35e5e0(3,uVar1,0x2c71131f,uVar7,iVar8);
          }
LAB_0c3637e0:
        }
      }
    }
  }
  return;
}


