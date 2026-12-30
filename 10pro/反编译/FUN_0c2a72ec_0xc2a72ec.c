// FUN_0c2a72ec @ 0xc2a72ec  (thumb)

undefined4 FUN_0c2a72ec(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar10 = param_1[0x6f];
  if (param_1[0x45] != 0) {
    iVar6 = *(int *)(iVar10 + 0x38);
    if (iVar6 == 0) {
      FUN_0c2a6c58();
      iVar6 = *(int *)(iVar10 + 0x38);
    }
    *(int *)(iVar10 + 0x38) = iVar6 + -1;
  }
  if (*(int *)(iVar10 + 0x14) != -1) {
    iVar8 = param_1[100];
    iVar6 = *param_2;
    iVar5 = *(int *)(param_1[0x53] + 0x18);
    if (iVar8 <= param_1[0x65]) {
      iVar9 = iVar10 + iVar5 * 4;
      do {
        while( true ) {
          iVar7 = *(int *)(iVar9 + 0x7c) + (iVar8 + -1) * 3;
          iVar2 = FUN_0c2a6d0c(param_1,iVar7);
          if (iVar2 != 0) {
            return 1;
          }
          while (iVar2 = FUN_0c2a6d0c(param_1,iVar7 + 1), iVar2 == 0) {
            iVar8 = iVar8 + 1;
            iVar7 = iVar7 + 3;
            if (param_1[0x65] < iVar8) goto LAB_0c2a73b0;
          }
          iVar2 = FUN_0c2a6d0c(param_1,iVar10 + 0xbc);
          iVar7 = iVar7 + 2;
          uVar3 = FUN_0c2a6d0c(param_1,iVar7);
          if (uVar3 == 0) break;
          iVar4 = FUN_0c2a6d0c(param_1,iVar7);
          if (iVar4 != 0) {
            uVar3 = uVar3 << 1;
            if ((int)(uint)*(byte *)((int)param_1 + iVar5 + 0x104) < iVar8) {
              iVar7 = 0xd9;
            }
            else {
              iVar7 = 0xbd;
            }
            iVar7 = *(int *)(iVar9 + 0x7c) + iVar7;
            while (iVar4 = FUN_0c2a6d0c(param_1,iVar7), iVar4 != 0) {
              uVar3 = uVar3 * 2;
              if (uVar3 == 0x8000) {
LAB_0c2a73b0:
                *(undefined4 *)(*param_1 + 0x14) = 0x7e;
                (**(code **)(*param_1 + 4))(param_1,0xffffffff);
                *(undefined4 *)(iVar10 + 0x14) = 0xffffffff;
                return 1;
              }
              iVar7 = iVar7 + 1;
            }
          }
          uVar1 = uVar3;
          while (uVar1 = (int)uVar1 >> 1, uVar1 != 0) {
            iVar4 = FUN_0c2a6d0c(param_1,iVar7 + 0xe);
            if (iVar4 != 0) {
              uVar3 = uVar3 | uVar1;
            }
          }
          iVar7 = uVar3 + 1;
          if (iVar2 == 0) goto LAB_0c2a7406;
LAB_0c2a7386:
          iVar2 = iVar8 * 4;
          iVar8 = iVar8 + 1;
          *(short *)(iVar6 + *(int *)(iVar2 + 0x2ccfd1d0) * 2) =
               (short)(~uVar3 << (param_1[0x67] & 0xffU));
          if (param_1[0x65] < iVar8) {
            return 1;
          }
        }
        iVar7 = 1;
        if (iVar2 != 0) goto LAB_0c2a7386;
LAB_0c2a7406:
        iVar2 = iVar8 * 4;
        iVar8 = iVar8 + 1;
        *(short *)(iVar6 + *(int *)(iVar2 + 0x2ccfd1d0) * 2) =
             (short)(iVar7 << (param_1[0x67] & 0xffU));
      } while (iVar8 <= param_1[0x65]);
    }
  }
  return 1;
}


