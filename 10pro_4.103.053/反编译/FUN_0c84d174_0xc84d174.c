// FUN_0c84d174 @ 0xc84d174  (thumb)

void FUN_0c84d174(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  undefined1 auStack_128 [260];
  
  if (param_2 != 0x12) {
    return;
  }
  if (iRam201164e0 != 0) {
    iVar5 = *(int *)(iRam201164e0 + 0xad4);
    if (iVar5 != 0) {
      uVar2 = FUN_0ca41974(0x2ccbc140);
      FUN_0c5f97ec(iVar5,uVar2);
    }
    iVar5 = *(int *)(iRam201164e0 + 0xacc);
    if (0 < iVar5) {
      iVar6 = 0;
      iVar7 = iRam201164e0;
      do {
        iVar10 = iVar6 * 0x114 + iVar7;
        if ((((*(int *)(iVar10 + 4) != 0) &&
             (pbVar11 = *(byte **)(iVar7 + 0xad0), pbVar11 != (byte *)0x0)) &&
            (iVar8 = *(int *)(iVar10 + 8), -1 < iVar8)) && (iVar8 < (int)(uint)*pbVar11)) {
          bVar1 = pbVar11[iVar8 * 0x70 + 0x95];
          puVar4 = (undefined4 *)(iVar8 << 3);
          puVar3 = *(undefined4 **)(pbVar11 + iVar8 * 0x70 + 0x30);
          if (*(int *)(iVar10 + 0x114) == 0) {
            iVar5 = *(int *)(iVar10 + 0x10);
            if (iVar5 == 0) {
              iVar5 = *(int *)(iVar10 + 0x8c);
              if (iVar5 == 0) goto LAB_0c84d3a4;
              if (bVar1 == 0) goto LAB_0c84d3fc;
              if (puVar3 == (undefined4 *)0x0) {
                puVar3 = (undefined4 *)0x0;
                goto LAB_0c84d368;
              }
LAB_0c84d242:
              FUN_0c842280(*(undefined2 *)(pbVar11 + iVar8 * 0x70 + 0x40));
              uVar2 = FUN_0ca41974();
              func_0x0c5973b8(iVar5,0x2cbe8de4,uVar2);
              iVar10 = iVar6 * 0x114 + iVar7;
              iVar5 = *(int *)(iVar10 + 0x108);
              if (iVar5 != 0) goto LAB_0c84d272;
              iVar10 = *(int *)(iVar10 + 0x10c);
              if (iVar10 != 0) goto LAB_0c84d290;
LAB_0c84d436:
              iVar5 = iVar6 * 0x114 + iVar7;
              iVar10 = *(int *)(iVar5 + 0x110);
              if (iVar10 == 0) goto LAB_0c84d2f6;
              if (bVar1 == 0) {
                iVar8 = 0;
                goto LAB_0c84d3e2;
              }
            }
            else {
              if (puVar3 == (undefined4 *)0x0) goto LAB_0c84d350;
LAB_0c84d21e:
              func_0x0c5973b8(iVar5,0x2cbe8de4,*puVar3);
              puVar3 = (undefined4 *)(iVar6 * 0x114 + iVar7);
              iVar5 = puVar3[0x23];
              if (iVar5 != 0) goto LAB_0c84d23a;
LAB_0c84d3a4:
              iVar5 = *(int *)(iVar6 * 0x114 + iVar7 + 0x108);
              if (iVar5 == 0) {
LAB_0c84d382:
                iVar5 = iVar6 * 0x114 + iVar7;
                iVar10 = *(int *)(iVar5 + 0x10c);
                if (iVar10 == 0) goto LAB_0c84d436;
                if (bVar1 != 0) goto LAB_0c84d290;
                goto LAB_0c84d3d0;
              }
              if (bVar1 == 0) goto LAB_0c84d3bc;
LAB_0c84d272:
              func_0x0c5973b8(iVar5,0x2cc8e008,*(undefined4 *)(pbVar11 + iVar8 * 0x70 + 0x34),
                              iVar8 * 8,puVar4);
              iVar5 = iVar6 * 0x114 + iVar7;
              iVar10 = *(int *)(iVar5 + 0x10c);
              if (iVar10 != 0) {
LAB_0c84d290:
                func_0x0c5964b8(iVar10,1);
                iVar5 = iVar6 * 0x114 + iVar7;
              }
              iVar10 = *(int *)(iVar5 + 0x110);
              if (iVar10 == 0) goto LAB_0c84d2f6;
            }
            iVar9 = (int)*(short *)(pbVar11 + iVar8 * 0x70 + 0x3c);
            iVar8 = (int)*(short *)(pbVar11 + iVar8 * 0x70 + 0x38);
            FUN_0c9081b0(auStack_128);
            iVar5 = func_0x0c597140(auStack_128,0x2cc5cea0);
            if (iVar5 == 0) {
              if (iVar9 < 0) {
                if (iVar8 < 0) {
                  func_0x0c5973b8(iVar10,0x2ccbb44c,-iVar9,-iVar8);
                }
                else {
                  func_0x0c5973b8(iVar10,0x2ccbb440,-iVar9,iVar8);
                }
              }
              else {
                func_0x0c5973b8(iVar10,0x2ccbb434,iVar9,iVar8);
              }
              func_0x0c597700(iVar10,0);
            }
            else {
              func_0x0c5973b8(iVar10,0x2cca8b44,iVar9,iVar8);
              FUN_0c9081b0(auStack_128);
              iVar5 = func_0x0c597140(auStack_128,0x2cc5cea8);
              if (iVar5 == 0) {
                func_0x0c597700(iVar10,0);
              }
            }
          }
          else {
            if (puVar3 == (undefined4 *)0x0) {
              if (*(int *)(iVar10 + 0x10) == 0) {
                iVar5 = *(int *)(iVar10 + 0x8c);
                puVar3 = (undefined4 *)0x0;
              }
              else {
LAB_0c84d350:
                puVar3 = (undefined4 *)(iVar6 * 0x114 + iVar7);
                iVar5 = puVar3[0x23];
              }
              if (iVar5 == 0) goto LAB_0c84d3a4;
              if (bVar1 != 0) {
LAB_0c84d368:
                func_0x0c5973b8(iVar5,0x2cbd9654,puVar3,bVar1,puVar4);
                iVar5 = *(int *)(iVar6 * 0x114 + iVar7 + 0x108);
                if (iVar5 != 0) goto LAB_0c84d272;
                goto LAB_0c84d382;
              }
            }
            else {
              func_0x0c5963e8(*(int *)(iVar10 + 0x114),puVar3[2]);
              iVar5 = *(int *)(iVar10 + 0x10);
              puVar4 = puVar3;
              if (iVar5 != 0) goto LAB_0c84d21e;
              iVar5 = *(int *)(iVar10 + 0x8c);
              if (iVar5 == 0) goto LAB_0c84d3a4;
LAB_0c84d23a:
              if (bVar1 != 0) goto LAB_0c84d242;
            }
LAB_0c84d3fc:
            func_0x0c5973b8(iVar5,0x2cbd9654,puVar3,bVar1,puVar4);
            iVar8 = iVar6 * 0x114 + iVar7;
            iVar5 = *(int *)(iVar8 + 0x108);
            if (iVar5 == 0) {
              iVar5 = *(int *)(iVar8 + 0x10c);
            }
            else {
LAB_0c84d3bc:
              func_0x0c5973b8(iVar5,0x2cbd9654);
              iVar8 = iVar6 * 0x114 + iVar7;
              iVar5 = *(int *)(iVar8 + 0x10c);
            }
            if (iVar5 != 0) {
LAB_0c84d3d0:
              iVar8 = iVar6 * 0x114 + iVar7;
            }
            iVar10 = *(int *)(iVar8 + 0x110);
            if (iVar10 != 0) {
LAB_0c84d3e2:
              func_0x0c5973b8(iVar10,0x2ccbb604,iVar5,iVar8,puVar4);
            }
          }
LAB_0c84d2f6:
          if (*(int *)(iVar6 * 0x114 + iVar7 + 0x10) != 0) {
            FUN_0c89d674();
          }
          if (*(int *)(iVar6 * 0x114 + iVar7 + 0x8c) != 0) {
            FUN_0c89d674();
          }
          if (*(int *)(iVar6 * 0x114 + iVar7 + 0x108) != 0) {
            FUN_0c89d674();
          }
          if (*(int *)(iVar6 * 0x114 + iVar7 + 0x110) != 0) {
            FUN_0c89d674();
          }
          iVar5 = *(int *)(iRam201164e0 + 0xacc);
          iVar7 = iRam201164e0;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar5);
    }
  }
  return;
}


