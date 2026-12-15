// FUN_0c1b1fa4 @ 0xc1b1fa4  (thumb)

int FUN_0c1b1fa4(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  switch((byte)param_2[2] & 0x3f) {
  default:
FUN_0c1b1bbc:
    iVar1 = FUN_0c1b1a84(param_1,(char)param_2[2],param_2);
    do {
      if (*(byte *)(iVar1 + 9) == (byte)param_2[2]) {
        switch(*(byte *)(iVar1 + 9) & 0x3f) {
        case 0:
        case 1:
        case 0x11:
          return iVar1;
        default:
          if (*param_2 == *(uint *)(iVar1 + 0x10)) {
            return iVar1;
          }
          break;
        case 3:
          if (param_2[1] == *(uint *)(iVar1 + 0x14) && *param_2 == *(uint *)(iVar1 + 0x10)) {
            return iVar1;
          }
          break;
        case 0x13:
          iVar2 = FUN_0ca9d8dc(*param_2,param_2[1],*(undefined4 *)(iVar1 + 0x10),
                               *(undefined4 *)(iVar1 + 0x14));
          if (iVar2 != 0) {
            iVar2 = 1;
          }
          if (iVar2 != 0) {
            return iVar1;
          }
          break;
        case 0x14:
          iVar2 = FUN_0c1b13f8(*param_2,*(undefined4 *)(iVar1 + 0x10));
          if (iVar2 != 0) {
            return iVar1;
          }
          break;
        case 0x16:
          if (*param_2 == *(uint *)(iVar1 + 0x10)) {
            return iVar1;
          }
        }
      }
      if (*(int *)(iVar1 + 0xc) == 0) {
        return 0x2cd76150;
      }
      iVar1 = iVar1 + *(int *)(iVar1 + 0xc) * 0x18;
    } while( true );
  case 3:
    uVar4 = *param_2;
    uVar5 = param_2[1];
    uVar3 = *(uint *)(param_1 + 8);
    uVar6 = (uVar5 - 1) + (uint)(uVar4 != 0);
    if (uVar6 == 0 && (uVar3 <= uVar4 - 1) <= uVar6) {
      return *(int *)(param_1 + 0xc) + (uVar4 + 0xfffffff) * 0x10;
    }
    if (((*(char *)(param_1 + 5) < '\0') && ((uVar3 - 1 & uVar3) != 0)) &&
       ((uVar5 == 0 && uVar4 == uVar3 + 1 ||
        (uVar3 = uVar3 | uVar3 >> 1, uVar3 = uVar3 | uVar3 >> 2, uVar3 = uVar3 | uVar3 >> 4,
        uVar3 = uVar3 | uVar3 >> 8,
        uVar6 == 0 && ((uVar3 | uVar3 >> 0x10) + 1 <= uVar4 - 1) <= uVar6)))) {
      *(uint *)(param_1 + 8) = uVar4;
      return *(int *)(param_1 + 0xc) + (uVar4 + 0xfffffff) * 0x10;
    }
    for (iVar1 = *(int *)(param_1 + 0x10) + ((1 << *(sbyte *)(param_1 + 7)) - 1U & uVar4) * 0x18;
        (*(char *)(iVar1 + 9) != '\x03' ||
        (uVar5 != *(uint *)(iVar1 + 0x14) || uVar4 != *(uint *)(iVar1 + 0x10)));
        iVar1 = iVar1 + *(int *)(iVar1 + 0xc) * 0x18) {
      if (*(int *)(iVar1 + 0xc) == 0) {
        return 0x2cd76150;
      }
    }
    return iVar1;
  case 4:
    iVar1 = *(int *)(param_1 + 0x10) +
            ((1 << *(sbyte *)(param_1 + 7)) - 1U & *(uint *)(*param_2 + 8)) * 0x18;
    while( true ) {
      if ((*(char *)(iVar1 + 9) == 'D') && (*param_2 == *(uint *)(iVar1 + 0x10))) {
        return iVar1;
      }
      if (*(int *)(iVar1 + 0xc) == 0) break;
      iVar1 = iVar1 + *(int *)(iVar1 + 0xc) * 0x18;
    }
  case 0:
    iVar1 = 0x2cd76150;
    break;
  case 0x13:
    uVar7 = FUN_0c1b4240((int)*(undefined8 *)param_2,&uStack_18,0);
    if ((int)uVar7 == 0) goto FUN_0c1b1bbc;
    iVar1 = FUN_0c1b1e40(param_1,(int)((ulonglong)uVar7 >> 0x20),uStack_18,uStack_14);
  }
  return iVar1;
}


