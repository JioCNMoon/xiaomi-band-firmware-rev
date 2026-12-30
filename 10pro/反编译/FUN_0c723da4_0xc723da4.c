// FUN_0c723da4 @ 0xc723da4  (thumb)

void FUN_0c723da4(undefined1 *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 auStack_30 [6];
  ushort auStack_2a [3];
  
  iVar3 = FUN_0c717e94(*(undefined2 *)(param_1 + 2));
  if (iVar3 == 0) {
    iVar3 = FUN_0c714708(0x2cc28970);
    if (iVar3 != 0) {
      FUN_0c6427d0(0x2cc2962c,0x2cd9eec4,*(undefined2 *)(param_1 + 2));
    }
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x278);
    if (iVar3 == 0) {
      iVar3 = FUN_0c714708(0x2cc28970);
      if (iVar3 != 0) {
        FUN_0c6427d0(0x2cc29654,0x393);
      }
    }
    else if (*(short *)(param_1 + 4) == 0) {
      iVar3 = FUN_0c714708(0x2cc28970);
      if (iVar3 != 0) {
        FUN_0c6427d0(0x2cc29678);
      }
    }
    else {
      switch(*param_1) {
      case 0:
        FUN_0c7148e0(*(undefined2 *)(param_1 + 2),1);
        uVar4 = FUN_0c714708(0x2cc28970);
        if (4 < uVar4) {
          FUN_0c6427d0(0x2cc29698,*(undefined2 *)(param_1 + 4));
        }
        if (*(short *)(param_1 + 4) != 0) {
          *(undefined2 *)(iVar3 + 0x10) = *(undefined2 *)(param_1 + 6);
          *(undefined2 *)(iVar3 + 0x12) = *(undefined2 *)(param_1 + 8);
          *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(param_1 + 0xc);
          uVar4 = FUN_0c714708(0x2cc28970);
          if (2 < uVar4) {
            FUN_0c6427d0(0x2cc296cc,*(undefined2 *)(param_1 + 8));
          }
          uVar4 = FUN_0c714708(0x2cc28970);
          if (2 < uVar4) {
            FUN_0c6427d0(0x2cc296fc,*(undefined2 *)(param_1 + 0xc));
          }
        }
        break;
      case 1:
        iVar3 = FUN_0c714708(0x2cc28970);
        if (iVar3 != 0) {
          FUN_0c6427d0(0x2cc29898);
        }
        break;
      case 2:
        FUN_0c7148e0(*(undefined2 *)(param_1 + 2),1);
        uVar4 = FUN_0c714708(0x2cc28970);
        if (uVar4 < 5) {
          uVar2 = *(ushort *)(param_1 + 4);
        }
        else {
          FUN_0c6427d0(0x2cc2972c,*(undefined2 *)(param_1 + 4));
          uVar2 = *(ushort *)(param_1 + 4);
        }
        uVar4 = (uint)uVar2;
        if (uVar4 != 0) {
          if (uVar4 < 0xf) {
            puVar7 = (undefined1 *)(iVar3 + 0x19);
            *(char *)(iVar3 + 0x18) = (char)uVar2;
            func_0x0c4c8db0(puVar7,param_1 + 6,uVar4);
            uVar8 = FUN_0c714708(0x2cc28970);
            if (3 < uVar8) {
              FUN_0c6427d0(0x2cc297ac);
            }
            puVar9 = puVar7 + uVar4;
            do {
              uVar4 = FUN_0c714708(0x2cc28970);
              if (3 < uVar4) {
                FUN_0c6427d0(0x2cc297e0,*puVar7);
              }
              puVar7 = puVar7 + 1;
            } while (puVar7 != puVar9);
          }
          else {
            iVar3 = FUN_0c714708(0x2cc28970,param_1 + 6);
            if (iVar3 != 0) {
              FUN_0c6427d0(0x2cc2976c);
            }
          }
        }
        break;
      case 3:
        FUN_0c7148e0(*(undefined2 *)(param_1 + 2),1);
        uVar4 = FUN_0c714708(0x2cc28970);
        if (3 < uVar4) {
          FUN_0c6427d0(0x2cc297f8,*(undefined2 *)(param_1 + 4));
        }
        if (*(short *)(param_1 + 4) != 0) {
          FUN_0c723064(iVar3,param_1 + 6);
        }
        break;
      case 4:
        FUN_0c7148e0(*(undefined2 *)(param_1 + 2),1);
        uVar4 = FUN_0c714708(0x2cc28970);
        if (3 < uVar4) {
          FUN_0c6427d0(0x2cc29828,*(undefined2 *)(param_1 + 4));
        }
        uVar4 = (uint)*(ushort *)(param_1 + 4);
        auStack_2a[0] = 0;
        iVar5 = FUN_0c641c38(*(undefined2 *)(*(int *)(iVar3 + 0xf0) + 0xe),auStack_2a);
        if (iVar5 == 0) {
          FUN_0c642828(*(undefined4 *)(iVar3 + 0xec));
          uVar8 = 0;
          if ((*(char *)(iVar3 + 3) != '\x01') && (uVar8 = (uint)*(byte *)(iVar3 + 6), uVar8 != 1))
          {
            if (*(char *)(iVar3 + 9) == '\x01') {
              uVar8 = 2;
            }
            else if (*(char *)(iVar3 + 0xc) == '\x01') {
              uVar8 = 3;
            }
            else {
              if (*(char *)(iVar3 + 0xf) != '\x01') {
                FUN_0c642850(*(undefined4 *)(iVar3 + 0xec));
                return;
              }
              uVar8 = 4;
            }
          }
          FUN_0c642850(*(undefined4 *)(iVar3 + 0xec));
          if (uVar4 < auStack_2a[0]) {
            uVar6 = FUN_0c714708(0x2cc28970);
            if (3 < uVar6) {
              FUN_0c6427d0(0x2cc29874,auStack_2a[0]);
            }
            iVar10 = uVar8 * 3 + iVar3;
            FUN_0c642828(*(undefined4 *)(iVar3 + 0xec));
            *(undefined1 *)(iVar10 + 3) = 0;
            FUN_0c642850(*(undefined4 *)(iVar3 + 0xec));
            iVar5 = -(uVar4 + 10 & 0xfffffff8);
            puVar7 = auStack_30 + iVar5;
            func_0x0c4c8980(puVar7,0,uVar4 + 3);
            *puVar7 = *(undefined1 *)(iVar10 + 1);
            uVar1 = *(undefined1 *)(iVar10 + 2);
            auStack_30[iVar5 + 2] = 0;
            auStack_30[iVar5 + 1] = uVar1;
            func_0x0c4c8db0(auStack_30 + iVar5 + 3,param_1 + 6,uVar4);
            if ((uVar4 + 3 & 0xffff) != 0) {
              FUN_0c723064(iVar3,puVar7);
            }
            if (*(int *)(iVar3 + 0xe8) != 0) {
              FUN_0c641e9c();
            }
            FUN_0c722f08(iVar3);
          }
        }
        else {
          iVar3 = FUN_0c714708(0x2cc28970);
          if (iVar3 != 0) {
            FUN_0c6427d0(0x2cc29854);
          }
        }
        break;
      default:
        iVar3 = FUN_0c714708(0x2cc28970);
        if (iVar3 != 0) {
          FUN_0c6427d0(0x2cc298c0,*param_1);
        }
      }
    }
  }
  return;
}


