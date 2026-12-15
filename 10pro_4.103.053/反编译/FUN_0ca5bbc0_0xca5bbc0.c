// FUN_0ca5bbc0 @ 0xca5bbc0  (thumb)

int FUN_0ca5bbc0(char *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int extraout_r1;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  if ((param_1 == (char *)0x0) || (iVar6 = *(int *)(param_1 + 4), iVar6 == 0)) {
    return -9;
  }
  pcVar4 = *(code **)(param_1 + 8);
  piVar7 = (int *)*param_3;
  if (pcVar4 != (code *)0x0) {
    iVar1 = param_2;
    if (*(code **)(pcVar4 + 0x34) == (code *)0x0) goto LAB_0ca5bc1a;
    iVar6 = (**(code **)(pcVar4 + 0x34))(param_1,param_2,piVar7);
    if (iVar6 == 0) {
      if (param_2 == 0x303) {
        return 0;
      }
      if (param_2 != 0x30a) {
        return 0;
      }
    }
    else {
      if (iVar6 != -0x19) {
        return iVar6;
      }
      if (param_2 == 0x303) goto LAB_0ca5bca2;
      if (param_2 != 0x30a) goto code_r0x0ca5bc6e;
    }
    iVar6 = *(int *)(param_1 + 4);
    pcVar4 = *(code **)(param_1 + 8);
    if (pcVar4 != (code *)0x0) goto LAB_0ca5bc2a;
LAB_0ca5bc0e:
    while( true ) {
      FUN_0ca3dfe4(0x2ccfe12c,0x709,0);
      iVar1 = extraout_r1;
LAB_0ca5bc1a:
      if (iVar1 == 0x303) break;
      if (iVar1 != 0x30a) goto code_r0x0ca5bc6e;
LAB_0ca5bc2a:
      pcVar4 = *(code **)(pcVar4 + 4);
      if (pcVar4 != (code *)0x0) {
        iVar1 = (*pcVar4)(param_1);
        if (iVar1 << 0x1f < 0) {
          if ((piVar7 == (int *)0x0) || (*piVar7 == 0)) {
            *(byte *)(iVar6 + 0x30) = *(byte *)(iVar6 + 0x30) & 0xf7;
          }
          else {
            *(byte *)(iVar6 + 0x30) = *(byte *)(iVar6 + 0x30) | 8;
          }
          return 0;
        }
        return -0x26;
      }
    }
LAB_0ca5bca2:
    FUN_0ca46938(piVar7,0x100,0x2ccfe154,*param_1,param_1[1],*(undefined2 *)(param_1 + 2));
    return 0;
  }
  if (param_2 == 0x303) goto LAB_0ca5bca2;
  pcVar4 = (code *)0x30a;
  if (param_2 == 0x30a) goto LAB_0ca5bc0e;
code_r0x0ca5bc6e:
  switch(param_2) {
  case 0x717:
    iVar6 = FUN_0ca5c0c0();
    piVar7[4] = iVar6;
    return 0;
  case 0x718:
    *piVar7 = 0;
    iVar6 = FUN_0ca5c170(&UNK_0ca5c0f1,&stack0xffffffe8);
    return iVar6;
  default:
    if (piVar7 == (int *)0x0) {
      return -0x19;
    }
    if (param_2 < 0x727) {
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
        goto code_r0x0ca5bd2e;
      case 0x702:
      case 0x716:
        if (*param_1 != '\n') goto code_r0x0ca5bd2e;
        iVar6 = FUN_0ca5c020(piVar7[5]);
        break;
      default:
        goto LAB_0ca5bc98;
      }
    }
    else {
      if (0x1d < param_2 - 0x72aU) {
        return -0x19;
      }
      if (-1 < (int)((0x398807ffU >> (param_2 - 0x72aU & 0xff)) << 0x1f)) {
        return -0x19;
      }
code_r0x0ca5bd2e:
      puVar2 = (undefined1 *)FUN_0ca4edf8(piVar7,0x3a);
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
        FUN_0ca4803c(puVar2 + 1);
      }
      iVar6 = FUN_0ca5bf74(piVar7);
    }
    if (iVar6 == 0) {
LAB_0ca5bc98:
      return -0x19;
    }
    FUN_0ca42594(iVar6 + 0x14);
    switch(param_2) {
    case 0x701:
      iVar1 = *(int *)(iVar6 + 0x34);
      piVar7[6] = 0;
      piVar7[5] = iVar1;
      piVar7[4] = 2;
      piVar7[7] = 0;
      break;
    case 0x702:
      if ((*param_1 != '\n') && (iVar1 = piVar7[5], *(int *)(iVar6 + 0x34) != iVar1)) {
code_r0x0ca5be6c:
        *(int *)(iVar6 + 0x34) = iVar1;
      }
      break;
    case 0x703:
      iVar1 = *(int *)(iVar6 + 0x38);
      piVar7[6] = 0;
      piVar7[5] = iVar1;
      piVar7[4] = 2;
      piVar7[7] = 0;
      break;
    case 0x704:
      *(int *)(iVar6 + 0x38) = piVar7[5];
      break;
    case 0x705:
      uVar3 = *(uint *)(iVar6 + 0x3c);
      uVar5 = *(uint *)(iVar6 + 0x34);
      piVar7[6] = 0;
      piVar7[4] = 2;
      piVar7[7] = 0;
      piVar7[5] = (uint)((uVar5 & ~uVar3) == ~uVar3);
      break;
    case 0x706:
      iVar1 = -0x26;
      goto code_r0x0ca5bdec;
    case 0x707:
      iVar1 = *(int *)(iVar6 + 0x3c);
      piVar7[6] = 0;
      piVar7[5] = iVar1;
      piVar7[4] = 2;
      piVar7[7] = 0;
      break;
    case 0x708:
      *(int *)(iVar6 + 0x3c) = piVar7[5];
      break;
    case 0x709:
    case 0x712:
      piVar7[4] = (uint)*(ushort *)(iVar6 + 0x30);
      break;
    default:
      iVar1 = -0x19;
      goto code_r0x0ca5bdec;
    case 0x716:
      if (*param_1 != '\n') {
        iVar1 = 0;
        goto code_r0x0ca5be6c;
      }
      break;
    case 0x71a:
      if ((uint)(piVar7[4] << 0x1e) >> 0x1f != (uint)(*(int *)(iVar6 + 0x28) << 0x1e) >> 0x1f) {
        if ((piVar7[4] & 2U) == 0) {
          iVar1 = FUN_0ca5bb5c(iVar6);
        }
        else {
          iVar1 = FUN_0ca5bae0();
        }
        goto code_r0x0ca5bdec;
      }
      break;
    case 0x71b:
      piVar7[4] = *(int *)(iVar6 + 0x28);
      break;
    case 0x72b:
      piVar7[4] = (uint)*(byte *)(iVar6 + 0x2f);
      break;
    case 0x733:
      *(short *)(iVar6 + 0x30) = (short)piVar7[4];
    }
    iVar1 = 0;
code_r0x0ca5bdec:
    FUN_0ca42720(iVar6 + 0x14);
    return iVar1;
  case 0x72a:
    iVar6 = FUN_0ca5c020(piVar7[4]);
    if (iVar6 != 0) {
      FUN_0ca4ecfc(piVar7,iVar6 + 4,0x10);
      return 0;
    }
    break;
  case 0x734:
    iVar6 = FUN_0ca5c020(piVar7[4]);
    if (iVar6 != 0) {
      FUN_0ca4ecfc(iVar6 + 4,piVar7,0x10);
      return 0;
    }
  }
  return -0x13;
}


