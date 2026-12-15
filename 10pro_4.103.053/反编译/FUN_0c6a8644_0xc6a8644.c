// FUN_0c6a8644 @ 0xc6a8644  (thumb)

void FUN_0c6a8644(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uStack_2c;
  
  uVar3 = (uint)*(byte *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 8);
  if (uVar3 != 0) {
    uStack_2c = 0;
    do {
      puVar5 = (undefined4 *)(iVar1 + uStack_2c * 0xc);
      if (puVar5 != (undefined4 *)0x0) {
        if (*(int *)(iVar1 + uStack_2c * 0xc) != 0) {
          FUN_0ca57f88();
          *puVar5 = 0;
        }
        iVar1 = puVar5[2];
        if (iVar1 != 0) {
          uVar3 = (uint)*(ushort *)((int)puVar5 + 6);
          if (uVar3 != 0) {
            uVar4 = 0;
            do {
              iVar6 = iVar1 + uVar4 * 0x18;
              if ((iVar6 != 0) && (iVar2 = *(int *)(iVar6 + 0x14), iVar2 != 0)) {
                if (*(short *)(iVar6 + 0xe) == 0) {
LAB_0c6a86ee:
                  FUN_0ca57f88(iVar2);
                  *(undefined4 *)(iVar6 + 0x14) = 0;
                }
                else {
                  uVar3 = 0;
                  do {
                    while( true ) {
                      iVar7 = iVar2 + uVar3 * 0xc;
                      iVar1 = uVar3 * 0xc;
                      if (*(int *)(iVar2 + uVar3 * 0xc) != 0) {
                        FUN_0ca57f88();
                        *(undefined4 *)(*(int *)(iVar6 + 0x14) + uVar3 * 0xc) = 0;
                        iVar2 = *(int *)(iVar6 + 0x14);
                        iVar7 = iVar2 + iVar1;
                      }
                      if (*(int *)(iVar7 + 4) == 0) break;
                      FUN_0ca57f88();
                      uVar3 = uVar3 + 1;
                      *(undefined4 *)(*(int *)(iVar6 + 0x14) + iVar1 + 4) = 0;
                      iVar2 = *(int *)(iVar6 + 0x14);
                      if ((uint)*(ushort *)(iVar6 + 0xe) <= (uVar3 & 0xffff)) goto LAB_0c6a86ec;
                    }
                    uVar3 = uVar3 + 1;
                  } while ((uVar3 & 0xffff) < (uint)*(ushort *)(iVar6 + 0xe));
LAB_0c6a86ec:
                  if (iVar2 != 0) goto LAB_0c6a86ee;
                }
                *(undefined2 *)(iVar6 + 0xe) = 0;
                uVar3 = (uint)*(ushort *)((int)puVar5 + 6);
                iVar1 = puVar5[2];
              }
              uVar4 = uVar4 + 1;
            } while ((uVar4 & 0xffff) < uVar3);
            if (iVar1 == 0) goto LAB_0c6a871a;
          }
          FUN_0ca57f88();
          puVar5[2] = 0;
        }
LAB_0c6a871a:
        uVar3 = (uint)*(byte *)(param_1 + 0xc);
        iVar1 = *(int *)(param_1 + 8);
      }
      uStack_2c = uStack_2c + 1;
    } while ((uStack_2c & 0xff) < uVar3);
  }
  if (iVar1 != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


