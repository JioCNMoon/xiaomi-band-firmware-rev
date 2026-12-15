// FUN_0c374928 @ 0xc374928  (thumb)

void FUN_0c374928(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  if (param_1 == 0) {
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x10c);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  puVar7 = puVar1;
  puVar8 = (undefined4 *)*puVar1;
  do {
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar7 == puVar1) {
        *(undefined4 **)(param_1 + 0x10c) = puVar8;
        if (*(undefined4 **)(param_1 + 0x110) == puVar7) {
          *(undefined4 *)(param_1 + 0x110) = 0;
        }
        else {
          *puVar7 = 0;
        }
      }
      else {
        do {
          while (puVar2 = puVar1, puVar1 = (undefined4 *)*puVar2, puVar7 == puVar1) {
            if (*(int *)(param_1 + 0x10c) != 0) {
              bVar9 = puVar7 == *(undefined4 **)(param_1 + 0x110);
              if (bVar9) {
                uVar4 = 0;
              }
              else {
                uVar4 = *puVar7;
              }
              if (bVar9) {
                *(undefined4 **)(param_1 + 0x110) = puVar2;
              }
              *puVar2 = uVar4;
              *puVar1 = 0;
              puVar1 = (undefined4 *)*puVar2;
              if ((undefined4 *)*puVar2 == (undefined4 *)0x0) goto LAB_0c37496a;
            }
          }
        } while (puVar1 != (undefined4 *)0x0);
      }
    }
LAB_0c37496a:
    if (*(char *)(puVar7 + 0x2a) == '\x01') {
      puVar1 = puVar7 + 1;
      iVar3 = FUN_0c374880(puVar1);
      if ((iVar3 == 0) || (piVar6 = *(int **)(iVar3 + 0xc), piVar6 == (int *)0x0))
      goto LAB_0c374972;
      do {
        if (0 < piVar6[3]) {
          iVar3 = 0;
          piVar5 = piVar6 + 3;
          do {
            piVar5 = piVar5 + 1;
            iVar3 = iVar3 + 1;
            if (*(int *)(param_1 + 0xc) == *piVar5) {
              if ((piVar6[2] - 1U < 0xfffffffe) && ((piVar6[2] & *(uint *)(param_1 + 0x60)) == 0)) {
                FUN_0ca4ef40(6,0,0x2cc07a38,0x2cda27e0,0xf8,*(uint *)(param_1 + 0x60));
                goto LAB_0c374a16;
              }
              iVar3 = FUN_0c36f068(6,3,0x100);
              if (iVar3 != 0) {
                func_0x0c595e30(iVar3 + 0xc,puVar1,0xa4);
                func_0x0c595e30(iVar3 + 0xb0,param_1 + 0xc,0x58);
                *(undefined4 *)(iVar3 + 0x108) = 1;
                uVar4 = FUN_0c372660();
                FUN_0c36ee34(uVar4,iVar3,piVar6[1]);
                FUN_0c36f0a4(iVar3);
              }
              goto LAB_0c374a4e;
            }
          } while (piVar6[3] != iVar3);
        }
        FUN_0ca4ef40(6,0,0x2cc079f8,0x2cda27fc,0xe9,*(int *)(param_1 + 0xc));
LAB_0c374a16:
        FUN_0ca4ef40(6,0,0x2cc07a88,0x2cda2810,0x112,param_1 + 0x50,*(undefined4 *)(param_1 + 0xc),
                     *(undefined4 *)(param_1 + 0x60));
        FUN_0ca4ef40(6,0,0x2cc07ae4,0x2cda2810,0x117,puVar1);
LAB_0c374a4e:
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
      FUN_0ca57f88(puVar7);
    }
    else {
LAB_0c374972:
      FUN_0ca57f88(puVar7);
    }
    if (puVar8 == (undefined4 *)0x0) {
      return;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x10c);
    puVar7 = puVar8;
    puVar8 = (undefined4 *)*puVar8;
  } while( true );
}


