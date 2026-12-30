// FUN_0c09d3a8 @ 0xc09d3a8  (thumb)

undefined4 FUN_0c09d3a8(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iStack_30;
  int iStack_2c;
  
  iVar5 = *(int *)(param_1 + 0x18);
  if (param_3 == 9) {
    iVar4 = 0x20;
  }
  else {
    iVar4 = param_3;
    if (param_3 == 0) {
      return 0;
    }
  }
  if ((*(ushort *)(iVar5 + 0x12) & 0x1ff) != 0) {
    iVar7 = 0;
    iVar3 = *(int *)(iVar5 + 8);
    do {
      uVar2 = iVar4 - *(int *)(*(int *)(iVar5 + 8) + iVar7);
      if (uVar2 < *(ushort *)(iVar3 + 4)) {
        switch(*(undefined1 *)(iVar3 + 0x12)) {
        case 0:
          iVar4 = (uint)*(byte *)(*(int *)(iVar3 + 0xc) + uVar2) + (uint)*(ushort *)(iVar3 + 6);
          break;
        case 1:
          iStack_30 = CONCAT22(iStack_30._2_2_,(short)uVar2);
          iVar4 = FUN_0c0ad604(&iStack_30,*(undefined4 *)(iVar3 + 8),*(undefined2 *)(iVar3 + 0x10),2
                               ,0x1c04fd35);
          if (iVar4 == 0) {
            return 0;
          }
          iVar7 = *(int *)(iVar5 + 8) + iVar7;
          iVar4 = (uint)*(ushort *)(*(int *)(iVar7 + 0xc) + (iVar4 - *(int *)(iVar7 + 8))) +
                  (uint)*(ushort *)(iVar7 + 6);
          break;
        case 2:
          iVar4 = *(ushort *)(iVar3 + 6) + uVar2;
          break;
        case 3:
          iStack_30 = CONCAT22(iStack_30._2_2_,(short)uVar2);
          iVar4 = FUN_0c0ad604(&iStack_30,*(undefined4 *)(iVar3 + 8),*(undefined2 *)(iVar3 + 0x10),2
                               ,0x1c04fd35);
          if (iVar4 == 0) {
            return 0;
          }
          iVar7 = *(int *)(iVar5 + 8) + iVar7;
          iVar4 = (uint)*(ushort *)(iVar7 + 6) + (iVar4 - *(int *)(iVar7 + 8) >> 1);
          break;
        default:
          return 0;
        }
        if (iVar4 == 0) {
          return 0;
        }
        if ((*(int *)(iVar5 + 0xc) == 0) || (param_4 == 0)) goto LAB_0c09d51c;
        iVar3 = *(int *)(param_1 + 0x18);
        if ((*(ushort *)(iVar3 + 0x12) & 0x1ff) == 0) goto LAB_0c09d51c;
        iVar8 = 0;
        iVar7 = *(int *)(iVar3 + 8);
        goto LAB_0c09d46a;
      }
      iVar7 = iVar7 + 0x14;
      iVar3 = iVar3 + 0x14;
    } while (iVar7 != (short)(ushort)(((uint)*(ushort *)(iVar5 + 0x12) << 0x17) >> 0x17) * 0x14);
  }
  return 0;
  while( true ) {
    iVar8 = iVar8 + 0x14;
    iVar7 = iVar7 + 0x14;
    if (iVar8 == (short)(ushort)(((uint)*(ushort *)(iVar3 + 0x12) << 0x17) >> 0x17) * 0x14) break;
LAB_0c09d46a:
    uVar2 = param_4 - *(int *)(*(int *)(iVar3 + 8) + iVar8);
    if (uVar2 < *(ushort *)(iVar7 + 4)) {
      switch(*(undefined1 *)(iVar7 + 0x12)) {
      case 0:
        iStack_2c = (uint)*(byte *)(*(int *)(iVar7 + 0xc) + uVar2) + (uint)*(ushort *)(iVar7 + 6);
        break;
      case 1:
        iStack_30 = CONCAT22(iStack_30._2_2_,(short)uVar2);
        iVar7 = FUN_0c0ad604(&iStack_30,*(undefined4 *)(iVar7 + 8),*(undefined2 *)(iVar7 + 0x10),2,
                             0x1c04fd35);
        if (iVar7 == 0) goto LAB_0c09d51c;
        iVar8 = *(int *)(iVar3 + 8) + iVar8;
        iStack_2c = (uint)*(ushort *)(*(int *)(iVar8 + 0xc) + (iVar7 - *(int *)(iVar8 + 8))) +
                    (uint)*(ushort *)(iVar8 + 6);
        break;
      case 2:
        iStack_2c = *(ushort *)(iVar7 + 6) + uVar2;
        break;
      case 3:
        iStack_30 = CONCAT22(iStack_30._2_2_,(short)uVar2);
        iVar7 = FUN_0c0ad604(&iStack_30,*(undefined4 *)(iVar7 + 8),*(undefined2 *)(iVar7 + 0x10),2,
                             0x1c04fd35);
        if (iVar7 == 0) goto LAB_0c09d51c;
        iVar8 = *(int *)(iVar3 + 8) + iVar8;
        iStack_2c = (uint)*(ushort *)(iVar8 + 6) + (iVar7 - *(int *)(iVar8 + 8) >> 1);
        break;
      default:
        goto LAB_0c09d51c;
      }
      if (iStack_2c != 0) {
        piVar6 = *(int **)(*(int *)(param_1 + 0x18) + 0xc);
        if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x18) + 0x13) << 0x1a) < 0) {
          if ((*(byte *)(piVar6[1] + iVar4) != 0) && (*(byte *)(piVar6[2] + iStack_2c) != 0)) {
            iVar3 = (int)*(char *)((uint)*(byte *)((int)piVar6 + 0xd) *
                                   (*(byte *)(piVar6[1] + iVar4) - 1) +
                                   (uint)*(byte *)(piVar6[2] + iStack_2c) + *piVar6 + -1);
            goto LAB_0c09d51e;
          }
        }
        else {
          iStack_30 = iVar4;
          if (*(byte *)((int)piVar6 + 0xb) < 0x40) {
            iVar7 = *piVar6;
            iVar3 = FUN_0c0ad604(&iStack_30,iVar7,piVar6[2] & 0x3fffffff,2,0x1c04fcfd);
            if (iVar3 != 0) {
              iVar3 = (int)*(char *)(piVar6[1] + (iVar3 - iVar7 >> 1));
              goto LAB_0c09d51e;
            }
          }
          else if ((*(byte *)((int)piVar6 + 0xb) & 0xc0) == 0x40) {
            iVar7 = *piVar6;
            iVar3 = FUN_0c0ad604(&iStack_30,iVar7,piVar6[2] & 0x3fffffff,4,0x1c04fd19);
            if (iVar3 != 0) {
              iVar3 = (int)*(char *)(piVar6[1] + (iVar3 - iVar7 >> 2));
              goto LAB_0c09d51e;
            }
          }
        }
      }
      break;
    }
  }
LAB_0c09d51c:
  iVar3 = 0;
LAB_0c09d51e:
  iVar7 = *(int *)(iVar5 + 4) + iVar4 * 8;
  uVar2 = ((uint)*(ushort *)(iVar7 + 2) << 0x10) >> 0x14;
  if (param_3 == 9) {
    uVar2 = (int)(short)(*(ushort *)(iVar7 + 2) >> 4) << 1;
  }
  *(short *)(param_2 + 4) =
       (short)(((int)(iVar3 * (uint)*(ushort *)(iVar5 + 0x10)) >> 4) + 8 + uVar2 >> 4);
  *(ushort *)(param_2 + 8) = (ushort)*(byte *)(iVar7 + 5);
  bVar1 = *(byte *)(iVar7 + 4);
  *(ushort *)(param_2 + 6) = (ushort)bVar1;
  *(short *)(param_2 + 10) = (short)*(char *)(iVar7 + 6);
  *(short *)(param_2 + 0xc) = (short)*(char *)(iVar7 + 7);
  *(byte *)(param_2 + 0xe) = (byte)(((uint)*(byte *)(iVar5 + 0x13) << 0x1b) >> 0x1c);
  *(byte *)(param_2 + 0xf) = *(byte *)(param_2 + 0xf) & 0xfe;
  *(int *)(param_2 + 0x10) = iVar4;
  if (param_3 == 9) {
    *(ushort *)(param_2 + 6) = (ushort)bVar1 << 1;
  }
  return 1;
}


