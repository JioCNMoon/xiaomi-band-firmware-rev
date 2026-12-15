// FUN_0c7bfc84 @ 0xc7bfc84  (thumb)

void FUN_0c7bfc84(int param_1,undefined4 param_2)

{
  ushort uVar1;
  short sVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  code *pcVar11;
  int iVar12;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar12 = *(int *)(param_1 + 0xc);
  if ((((iVar12 != 0) && (*(int *)(iVar12 + 0x10) != 0)) &&
      (pbVar3 = (byte *)func_0x0c595db0(param_2), pbVar3 != (byte *)0x0)) && (*pbVar3 != 0)) {
    func_0x0c5972e8(*(undefined4 *)(iVar12 + 0x10));
    bVar9 = *pbVar3;
    bVar10 = bVar9;
    if (2 < bVar9) {
      bVar10 = 3;
    }
    if (bVar9 != 0) {
      bVar9 = 0;
      pbVar3 = pbVar3 + 4;
      do {
        if ((*(int *)pbVar3 != 0) &&
           (iVar4 = func_0x0c595bb0(*(undefined4 *)(iVar12 + 0x10)), iVar4 != 0)) {
          func_0x0c596248(iVar4,0x148,0x70);
          func_0x0c5964d0(iVar4,0x1f1f1f,0);
          func_0x0c596f60(iVar4,0xff,0);
          func_0x0c597238(iVar4,0x20,0);
          func_0x0c597288(iVar4,0);
          func_0x0c5975c0(iVar4,0);
          func_0x0c595bc8(iVar4,0);
          func_0x0c596568(iVar4,0);
          func_0x0c595d88(iVar4,0);
          func_0x0c5975c0(iVar4,0xc,0);
          func_0x0c596f00(iVar4,0);
          func_0x0c596128(iVar4,1);
          func_0x0c595d68(iVar4,2,0);
          func_0x0c5964b8(iVar4,0x10);
          func_0x0c596cf0(iVar4,0x4002);
          func_0x0c595e50(iVar4,0xc7bfc45,4,pbVar3);
          iVar5 = func_0x0c597170(iVar4);
          if (iVar5 != 0) {
            iVar8 = *(int *)(pbVar3 + 4);
            if (iVar8 == 0) {
              iVar8 = 0x2ccef414;
            }
            func_0x0c595c20(iVar5,iVar8);
            func_0x0c5966a0(iVar5,0xffffff,0);
            uVar6 = FUN_0c909348(0x20119f80);
            func_0x0c595d58(iVar5,uVar6,0);
            func_0x0c596ca0(iVar5,1);
            func_0x0c5964c0(iVar5,0x118);
          }
          iVar4 = func_0x0c597170(iVar4);
          if (iVar4 != 0) {
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
            uVar1 = *(ushort *)(pbVar3 + 0xc);
            uVar6 = FUN_0ca41990(uRam2cddd324,uRam2cddd328,uVar1 / 0x3c);
            FUN_0ca46938(&uStack_38,0x10,uVar6,uVar1 / 0x3c);
            func_0x0c595c20(iVar4,&uStack_38);
            func_0x0c5966a0(iVar4,0xa3a8ac,0);
            uVar6 = FUN_0c909348(0x20119f5c);
            func_0x0c595d58(iVar4,uVar6,0);
          }
        }
        bVar9 = bVar9 + 1;
        pbVar3 = pbVar3 + 0x10;
      } while (bVar9 < bVar10);
    }
    iVar12 = *(int *)(iVar12 + 4);
    if (iVar12 != 0) {
      if (iVar12 == 0) {
        uStack_28 = 0x2cdfbd14;
        FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4);
        return;
      }
      sVar2 = *(short *)(iVar12 + 2);
      iVar4 = *(int *)(iVar12 + 4);
      iVar12 = norflash_calib_seq_pattern_valid_4();
      piVar7 = (int *)func_0x0c597308(0x20116f48);
      if (piVar7 != (int *)0x0) {
        if (iVar12 == 2) {
          do {
            while (((iVar12 = piVar7[1], iVar12 == 0 || (*piVar7 == 0)) ||
                   (*(short *)(iVar12 + 2) != sVar2))) {
LAB_0c8ac1aa:
              piVar7 = (int *)func_0x0c597628(0x20116f48,piVar7);
              if (piVar7 == (int *)0x0) {
                return;
              }
            }
            if (iVar4 == *(int *)(iVar12 + 4)) {
              if (*(char *)((int)piVar7 + 0xd) != '\0') {
                bVar9 = *(byte *)(piVar7 + 3);
                if ((bVar9 & 2) == 0) {
                  *(byte *)(piVar7 + 3) = bVar9 | 2;
                  if (((int)((uint)bVar9 << 0x1f) < 0) && (*(code **)(iVar12 + 0x28) != (code *)0x0)
                     ) {
                    (**(code **)(iVar12 + 0x28))(iVar12,*piVar7,piVar7[2]);
                  }
                  *(byte *)(piVar7 + 3) = *(byte *)(piVar7 + 3) & 0xfd;
                }
              }
              goto LAB_0c8ac1aa;
            }
            piVar7 = (int *)func_0x0c597628(0x20116f48,piVar7);
            if (piVar7 == (int *)0x0) {
              return;
            }
          } while( true );
        }
        do {
          iVar12 = piVar7[1];
          if (((((iVar12 != 0) && (iVar5 = *piVar7, iVar5 != 0)) &&
               (*(short *)(iVar12 + 2) == sVar2)) &&
              ((*(int *)(iVar12 + 4) == iVar4 && (*(char *)((int)piVar7 + 0xd) != '\0')))) &&
             (bVar9 = *(byte *)(piVar7 + 3), (bVar9 & 2) == 0)) {
            *(byte *)(piVar7 + 3) = bVar9 | 2;
            if ((bVar9 & 1) == 0) {
              FUN_0c8ac068(iVar5,1);
              pcVar11 = *(code **)(piVar7[1] + 0x28);
              if (pcVar11 == (code *)0x0) {
                FUN_0c8ac804(*piVar7);
              }
              else {
                (*pcVar11)(piVar7[1],*piVar7,piVar7[2],bVar9 & 1);
                FUN_0c8ac804(*piVar7);
              }
              FUN_0c8ac068(*piVar7,0);
            }
            else {
              if (*(code **)(iVar12 + 0x28) != (code *)0x0) {
                (**(code **)(iVar12 + 0x28))(iVar12,iVar5,piVar7[2]);
                iVar5 = *piVar7;
              }
              FUN_0c8ac804(iVar5);
            }
            *(byte *)(piVar7 + 3) = *(byte *)(piVar7 + 3) & 0xfd;
          }
          piVar7 = (int *)func_0x0c597628(0x20116f48,piVar7);
        } while (piVar7 != (int *)0x0);
      }
      return;
    }
  }
  return;
}


