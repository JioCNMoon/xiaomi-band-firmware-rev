// FUN_0c13c344 @ 0xc13c344  (thumb)

int FUN_0c13c344(char *param_1,int param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  if (param_1 == (char *)0x0) {
    return -9;
  }
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
    return -9;
  }
  iVar3 = *(int *)(param_1 + 8);
  piVar6 = (int *)*param_3;
  if (iVar3 != 0) {
    if (*(code **)(iVar3 + 0x34) == (code *)0x0) {
      if (param_2 == 0x303) goto LAB_0c13c41e;
      if (param_2 != 0x30a) goto LAB_0c13c398;
    }
    else {
      iVar5 = (**(code **)(iVar3 + 0x34))(param_1,param_2,piVar6);
      if (iVar5 == 0) {
        if (param_2 == 0x303) {
          return 0;
        }
        if (param_2 != 0x30a) {
          return 0;
        }
      }
      else {
        if (iVar5 != -0x19) {
          return iVar5;
        }
        if (param_2 == 0x303) goto LAB_0c13c41e;
        if (param_2 != 0x30a) goto LAB_0c13c398;
      }
      iVar5 = *(int *)(param_1 + 4);
      iVar3 = *(int *)(param_1 + 8);
      if (iVar3 == 0) goto LAB_0c13c65e;
    }
    if (*(code **)(iVar3 + 4) != (code *)0x0) {
      iVar3 = (**(code **)(iVar3 + 4))(param_1);
      if (-1 < iVar3 << 0x1f) {
        return -0x26;
      }
      if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
        *(byte *)(iVar5 + 0x24) = *(byte *)(iVar5 + 0x24) | 8;
        return 0;
      }
      *(byte *)(iVar5 + 0x24) = *(byte *)(iVar5 + 0x24) & 0xf7;
      return 0;
    }
LAB_0c13c65e:
    FUN_0c124180(0x2cb2ae78,0x65a,0);
code_r0x0c13c66a:
    iVar5 = -0x13;
    goto LAB_0c13c4fa;
  }
  if (param_2 == 0x303) {
LAB_0c13c41e:
    FUN_0c12a8bc(piVar6,0x100,0x2cb2aea0,*param_1,param_1[1],*(undefined2 *)(param_1 + 2));
    return 0;
  }
  if (param_2 == 0x30a) goto LAB_0c13c65e;
LAB_0c13c398:
  FUN_0c141b40();
  switch(param_2) {
  case 0x717:
    iVar5 = FUN_0c13c868();
    piVar6[5] = iVar5;
    break;
  case 0x718:
    iVar5 = FUN_0c13c8f4(piVar6);
    goto LAB_0c13c4fa;
  default:
    if (piVar6 == (int *)0x0) {
      truncated();
      return -0x19;
    }
    switch(param_2) {
    case 0x701:
    case 0x703:
    case 0x704:
    case 0x705:
    case 0x706:
    case 0x707:
    case 0x708:
    case 0x709:
    case 0x70a:
    case 0x70b:
    case 0x70c:
    case 0x70d:
    case 0x70e:
    case 0x70f:
    case 0x710:
    case 0x711:
    case 0x712:
    case 0x713:
    case 0x714:
    case 0x715:
    case 0x71a:
    case 0x71b:
    case 0x723:
    case 0x724:
    case 0x725:
    case 0x726:
    case 0x72a:
    case 0x72b:
    case 0x72c:
    case 0x72d:
    case 0x72e:
    case 0x72f:
    case 0x730:
    case 0x731:
    case 0x732:
    case 0x733:
    case 0x734:
    case 0x741:
    case 0x742:
code_r0x0c13c49c:
      puVar1 = (undefined1 *)FUN_0c130bb0(piVar6,0x3a);
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = 0;
        FUN_0c12bcd8(puVar1 + 1);
      }
      iVar3 = FUN_0c13c6e4(piVar6);
      break;
    case 0x702:
    case 0x716:
      if (*param_1 != '\n') goto code_r0x0c13c49c;
      iVar3 = FUN_0c13c7c8(piVar6[5]);
      break;
    default:
      goto LAB_0c13c4f6;
    }
    if (iVar3 == 0) {
LAB_0c13c4f6:
      iVar5 = -0x19;
      goto LAB_0c13c4fa;
    }
    switch(param_2) {
    case 0x701:
      iVar5 = *(int *)(iVar3 + 0x20);
      piVar6[7] = 0;
      piVar6[6] = iVar5;
      piVar6[5] = 2;
      piVar6[8] = 0;
      break;
    case 0x702:
      if ((*param_1 != '\n') && (iVar5 = piVar6[6], *(int *)(iVar3 + 0x20) != iVar5)) {
code_r0x0c13c5ce:
        *(int *)(iVar3 + 0x20) = iVar5;
      }
      break;
    case 0x703:
      iVar5 = *(int *)(iVar3 + 0x24);
      piVar6[7] = 0;
      piVar6[6] = iVar5;
      piVar6[5] = 2;
      piVar6[8] = 0;
      break;
    case 0x704:
      *(int *)(iVar3 + 0x24) = piVar6[6];
      break;
    case 0x705:
      uVar2 = *(uint *)(iVar3 + 0x28);
      uVar4 = *(uint *)(iVar3 + 0x20);
      piVar6[7] = 0;
      piVar6[5] = 2;
      piVar6[8] = 0;
      piVar6[6] = (uint)((uVar4 & ~uVar2) == ~uVar2);
      break;
    case 0x706:
code_r0x0c13c658:
      iVar5 = -0x26;
      goto LAB_0c13c4fa;
    case 0x707:
      iVar5 = *(int *)(iVar3 + 0x28);
      piVar6[7] = 0;
      piVar6[6] = iVar5;
      piVar6[5] = 2;
      piVar6[8] = 0;
      break;
    case 0x708:
      *(int *)(iVar3 + 0x28) = piVar6[6];
      break;
    case 0x709:
    case 0x712:
      piVar6[5] = (uint)*(ushort *)(iVar3 + 0x1c) - (uint)*(byte *)(iVar3 + 0x19);
      break;
    default:
      goto LAB_0c13c4f6;
    case 0x716:
      if (*param_1 != '\n') {
        iVar5 = 0;
        goto code_r0x0c13c5ce;
      }
      break;
    case 0x71a:
      if (-1 < piVar6[5] << 0x1e) {
        iVar5 = FUN_0c13c30c(iVar3);
        goto LAB_0c13c4fa;
      }
      if (*(code **)(iVar3 + 0x48) == (code *)0x0) goto code_r0x0c13c658;
      if (-1 < *(int *)(iVar3 + 0x14) << 0x1e) {
        iVar5 = (**(code **)(iVar3 + 0x48))(iVar3);
        if (iVar5 == 0) {
          *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 2;
        }
        goto LAB_0c13c4fa;
      }
      break;
    case 0x71b:
      piVar6[5] = *(int *)(iVar3 + 0x14);
      break;
    case 0x72b:
      *(ushort *)(piVar6 + 4) = (ushort)*(byte *)(iVar3 + 0x1a);
      break;
    case 0x733:
      *(ushort *)(iVar3 + 0x1c) = (ushort)*(byte *)(iVar3 + 0x19) + (short)piVar6[5];
    }
    break;
  case 0x72a:
    iVar5 = FUN_0c13c7c8((int)(short)piVar6[4]);
    if (iVar5 == 0) goto code_r0x0c13c66a;
    FUN_0c130ab8(piVar6,iVar5 + 4,0x10);
    break;
  case 0x734:
    iVar5 = FUN_0c13c7c8((int)(short)piVar6[4]);
    if (iVar5 == 0) goto code_r0x0c13c66a;
    FUN_0c130ab8(iVar5 + 4,piVar6,0x10);
  }
  iVar5 = 0;
LAB_0c13c4fa:
  truncated();
  return iVar5;
}


