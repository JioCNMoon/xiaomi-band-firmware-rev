// FUN_0ca24a84 @ 0xca24a84  (thumb)

uint FUN_0ca24a84(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  byte *pbVar7;
  bool bVar8;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  puVar6 = (uint *)(iVar5 + 0x10);
  uVar2 = *puVar6;
  do {
    bVar8 = uVar2 == 0x7fffffff;
    if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(puVar6), bVar8)) {
      *puVar6 = uVar3;
    }
    if (!bVar8) goto LAB_0ca24b46;
    uVar3 = 0;
    do {
      if ((iVar5 == 0) || (pbVar7 = *(byte **)(param_1 + 0x14), pbVar7 == (byte *)0x0)) {
LAB_0ca24b2e:
        FUN_0ca3dfe4(0x2ccf9c68,0x48f,0);
      }
      else if (*pbVar7 < 2) {
        iVar4 = *(int *)(iVar5 + (uint)*pbVar7 * 8);
        if ((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x14), iVar4 != 0)) {
          if (*(code **)(iVar4 + 4) != (code *)0x0) {
            uVar2 = (**(code **)(iVar4 + 4))(pbVar7 + 8);
            uVar3 = uVar2;
          }
          sVar1 = *(short *)(iVar5 + 0x20) + -1;
          *(short *)(iVar5 + 0x20) = sVar1;
          if ((sVar1 < 1) && (*(char *)(iVar5 + 0x22) != '\0')) {
            FUN_0ca24824(iVar5);
          }
          else {
            ExclusiveAccess(puVar6);
            bVar8 = *puVar6 != (*puVar6 & 0x7fffffff);
            if (!bVar8) {
              *puVar6 = 0x7fffffff;
              uVar2 = 0;
            }
            if (bVar8 || uVar2 != 0) {
              FUN_0ca67ffc(puVar6);
            }
          }
          FUN_0ca57f88(pbVar7);
          *(undefined4 *)(param_1 + 0x14) = 0;
          return uVar3;
        }
        FUN_0ca3dfe4(0x2ccf9c68,0x495,0,iVar4,param_4);
        goto LAB_0ca24b2e;
      }
      FUN_0ca3dfe4(0x2ccf9c68,0x492,0);
LAB_0ca24b46:
      uVar2 = FUN_0ca67ca8(puVar6);
      uVar3 = uVar2;
    } while (-1 < (int)uVar2);
    if ((uVar2 != 0xfffffffc) && (uVar2 != 0xffffff83)) {
      return uVar2;
    }
    uVar3 = *(uint *)(iRam200b8060 + 0x34);
    uVar2 = *puVar6;
  } while( true );
}


