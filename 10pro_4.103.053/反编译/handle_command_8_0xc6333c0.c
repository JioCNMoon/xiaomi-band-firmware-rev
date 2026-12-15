// handle_command_8 @ 0xc6333c0  (thumb)

undefined4 handle_command_8(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  if (iRam20106730 == 0) {
    FUN_0ca4ef40(3,0,0x2cc50058,0x2cc4e0d8,0x2cdc82cc);
  }
  else {
    if (*(char *)(param_2 + 8) != 'K') {
      return 0;
    }
    iVar5 = FUN_0c62edec();
    if (iVar5 != 0) {
      iVar5 = FUN_0c62edec(iVar5,iVar5);
      if ((iVar5 == 5) && (iVar5 = FUN_0c62ee94(), iVar5 == 4)) {
        uVar6 = *(undefined4 *)(iRam20106730 + 4);
        iVar5 = FUN_0c6330cc();
      }
      else {
        iVar5 = FUN_0c62edec();
        if ((iVar5 == 8) && (iVar5 = FUN_0c62ee94(), iVar5 == 7)) {
          iVar5 = 0x66;
        }
        else {
          iVar5 = 0;
        }
        uVar6 = *(undefined4 *)(iRam20106730 + 4);
      }
      if (pbRam201066dc == (byte *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8,0x2cdc7c10);
      }
      else {
        if (-1 < *(int *)(pbRam201066dc + 0xc)) {
          FUN_0c62ec24();
          pbVar2 = pbRam201066dc;
          iVar9 = *(int *)(pbRam201066dc + 0xc);
          bVar1 = *pbRam201066dc;
          uVar7 = (uint)bVar1;
          *(int *)(pbRam201066dc + 0xc) = iVar9 + -1;
          pbVar2[1] = bVar1;
          pbVar2[2] = pbVar2[iVar9 * 8 + 0x10];
          if (uVar7 == 10) {
            pbVar2[2] = bVar1;
            uVar8 = (uint)pbVar2[iVar9 * 8 + 0x10];
            *pbVar2 = pbVar2[iVar9 * 8 + 0x10];
            if (iVar5 == 0) {
              *(undefined4 *)(pbVar2 + 8) = *(undefined4 *)(pbVar2 + iVar9 * 8 + 0x14);
            }
            else {
              *(int *)(pbVar2 + 8) = iVar5;
            }
          }
          else {
            if (*(int *)(uVar7 * 0x10 + 0x2cdc7cdc) == 0) {
              pbVar2[2] = 10;
              uVar8 = (uint)pbVar2[iVar9 * 8 + 0x10];
              *pbVar2 = pbVar2[iVar9 * 8 + 0x10];
              if (iVar5 == 0) {
                *(undefined4 *)(pbVar2 + 8) = *(undefined4 *)(pbVar2 + iVar9 * 8 + 0x14);
              }
              else {
                *(int *)(pbVar2 + 8) = iVar5;
              }
            }
            else {
              FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8,0x2cdc7c10,
                           *(undefined4 *)(uVar7 * 0x10 + 0x2cdc7cd4));
              (**(code **)((uint)pbRam201066dc[1] * 0x10 + 0x2cdc7cdc))(uVar6,0);
              pbVar3 = pbRam201066dc;
              pbRam201066dc[2] = 10;
              uVar8 = (uint)pbVar2[iVar9 * 8 + 0x10];
              uVar7 = (uint)pbVar3[1];
              *pbVar3 = pbVar2[iVar9 * 8 + 0x10];
              iVar4 = iVar5;
              if (iVar5 == 0) {
                iVar4 = *(int *)(pbVar2 + iVar9 * 8 + 0x14);
              }
              *(int *)(pbVar3 + 8) = iVar4;
              if (uVar7 == 10) goto LAB_0c62f132;
            }
            if (uVar8 != 10) {
              FUN_0ca4ef40(6,0,0x2cc4f098,0x2cc4e0d8,0x2cdc7c10,
                           *(undefined4 *)(uVar7 * 0x10 + 0x2cdc7cd4),
                           *(undefined4 *)(uVar8 * 0x10 + 0x2cdc7cd4));
              uVar8 = (uint)*pbRam201066dc;
            }
          }
LAB_0c62f132:
          if (*(int *)(uVar8 * 0x10 + 0x2cdc7cd8) != 0) {
            func_0x0c5972e8(uVar6);
            if (iVar5 == 0) {
              iVar5 = *(int *)(pbVar2 + iVar9 * 8 + 0x14);
            }
            FUN_0ca4ef40(6,0,0x2cc4f0e0,0x2cc4e0d8,0x2cdc7c10,
                         *(undefined4 *)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd4),iVar5);
            (**(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd8))
                      (uVar6,*(undefined4 *)(pbRam201066dc + 8));
          }
          return 1;
        }
        FUN_0ca4ef40(4,0,0x2cc4f10c,0x2cc4e0d8,0x2cdc7bfc);
        FUN_0ca4ef40(4,0,0x2cc4f10c,0x2cc4e0d8,0x2cdc7c10);
      }
      return 0;
    }
    (**(code **)(*(int *)(iRam20106730 + 0xc) + 0x14))();
  }
  return 1;
}


