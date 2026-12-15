// FUN_0ca11a7c @ 0xca11a7c  (thumb)

uint FUN_0ca11a7c(int param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  bool bVar8;
  undefined8 in_d7;
  
  puVar6 = *(uint **)(param_1 + 0x20);
  *param_2 = in_d7;
  *(uint *)(param_2 + 1) = puVar6[0x28];
  *(uint *)(param_2 + 2) = puVar6[0x29];
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  *(uint *)(param_2 + 3) = puVar6[0x29];
  *(undefined4 *)((int)param_2 + 0x1c) = 0;
  uVar3 = puVar6[0x29];
  *(undefined4 *)((int)param_2 + 0x24) = 0;
  iVar2 = iRam200b8060;
  *(uint *)(param_2 + 4) = uVar3;
  bVar8 = *puVar6 == 0x7fffffff;
  if (bVar8) {
    bVar1 = (bool)hasExclusiveAccess(puVar6);
    param_1 = 1;
    if (bVar1) {
      param_1 = 0;
      *puVar6 = *(uint *)(iVar2 + 0x34);
    }
  }
  if (bVar8) {
    bVar8 = param_1 == 0;
  }
  do {
    if ((bVar8) || (uVar3 = FUN_0ca67ca8(puVar6), -1 < (int)uVar3)) {
      uVar3 = FUN_0ca1bb0c(puVar6 + 0x34);
      uVar7 = uVar3;
      switch(uVar3) {
      case 0xffffffac:
        uVar7 = 0xfffffff2;
        break;
      default:
        if (0 < (int)uVar3) {
          uVar5 = *(uint *)(param_2 + 3);
          uVar7 = 0;
          uVar4 = *(uint *)(param_2 + 4);
          *(uint *)(param_2 + 3) = uVar5 - uVar3;
          *(uint *)(param_2 + 4) = uVar4 - uVar3;
          *(uint *)((int)param_2 + 0x1c) =
               (*(int *)((int)param_2 + 0x1c) - ((int)uVar3 >> 0x1f)) - (uint)(uVar5 < uVar3);
          *(uint *)((int)param_2 + 0x24) =
               (*(int *)((int)param_2 + 0x24) - ((int)uVar3 >> 0x1f)) - (uint)(uVar4 < uVar3);
        }
        break;
      case 0xffffffc3:
      case 0xffffffd9:
      case 0xffffffdc:
      case 0xffffffe4:
      case 0xffffffe5:
      case 0xffffffea:
      case 0xffffffeb:
      case 0xffffffec:
      case 0xffffffef:
      case 0xfffffff4:
      case 0xfffffff7:
      case 0xfffffffb:
      case 0xfffffffe:
        break;
      }
      ExclusiveAccess(puVar6);
      bVar8 = *puVar6 != (*puVar6 & 0x7fffffff);
      if (!bVar8) {
        *puVar6 = 0x7fffffff;
        uVar3 = 0;
      }
      if (bVar8 || uVar3 != 0) {
        FUN_0ca67ffc(puVar6);
      }
      return uVar7;
    }
    if ((uVar3 != 0xfffffffc) && (uVar3 != 0xffffff83)) {
      return uVar3;
    }
    bVar8 = *puVar6 == 0x7fffffff;
    if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(puVar6), bVar8)) {
      *puVar6 = *(uint *)(iRam200b8060 + 0x34);
    }
  } while( true );
}


