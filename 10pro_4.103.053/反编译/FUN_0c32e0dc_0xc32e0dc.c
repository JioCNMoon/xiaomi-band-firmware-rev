// FUN_0c32e0dc @ 0xc32e0dc  (thumb)

uint FUN_0c32e0dc(int param_1,uint *param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  
  iVar8 = *(int *)(param_1 + 8);
  uVar5 = *(uint *)(param_1 + 0xc);
  puVar6 = *(uint **)(param_1 + 0x10);
  cVar1 = *(char *)(param_1 + 4);
  switch(*(undefined1 *)(iVar8 + 9)) {
  case 0:
  case 6:
  case 0xd:
    if (cVar1 != '\0') {
      return 0;
    }
    uVar4 = (byte)*puVar6 & 0x7f;
    if (((1 < uVar5) && (uVar4 = uVar4 | (*(byte *)((int)puVar6 + 1) & 0x7f) << 7, uVar5 != 2)) &&
       (uVar4 = uVar4 | (*(byte *)((int)puVar6 + 2) & 0x7f) << 0xe, uVar5 != 3)) {
      pbVar3 = (byte *)((int)puVar6 + 3);
      if (uVar5 != 4) {
        puVar6 = (uint *)(uint)(byte)puVar6[1];
      }
      uVar4 = uVar4 | (*pbVar3 & 0x7f) << 0x15;
      if (uVar5 != 4) {
        uVar4 = uVar4 | (int)puVar6 << 0x1c;
      }
    }
    *param_2 = uVar4;
    break;
  case 1:
    if (cVar1 != '\0') {
      return 0;
    }
    uVar4 = (byte)*puVar6 & 0x7f;
    if (((1 < uVar5) && (uVar4 = uVar4 | (*(byte *)((int)puVar6 + 1) & 0x7f) << 7, uVar5 != 2)) &&
       (uVar4 = uVar4 | (*(byte *)((int)puVar6 + 2) & 0x7f) << 0xe, uVar5 != 3)) {
      pbVar3 = (byte *)((int)puVar6 + 3);
      if (uVar5 != 4) {
        puVar6 = (uint *)(uint)(byte)puVar6[1];
      }
      uVar4 = uVar4 | (*pbVar3 & 0x7f) << 0x15;
      if (uVar5 != 4) {
        uVar4 = uVar4 | (int)puVar6 << 0x1c;
      }
    }
    *param_2 = (int)(uVar4 << 0x1f) >> 0x1f ^ uVar4 >> 1;
    break;
  case 2:
  case 7:
  case 10:
    if (cVar1 != '\x05') {
      return 0;
    }
    *param_2 = *puVar6;
    break;
  case 3:
  case 8:
    if (cVar1 != '\0') {
      return 0;
    }
    uVar9 = FUN_0c32acc8(uVar5,puVar6);
    *(undefined8 *)param_2 = uVar9;
    break;
  case 4:
    if (cVar1 != '\0') {
      return 0;
    }
    uVar10 = FUN_0c32acc8(uVar5,puVar6);
    uVar5 = ((int)uVar10 << 0x1f) >> 0x1f;
    *param_2 = uVar5 ^ (uint)(uVar10 >> 1);
    param_2[1] = uVar5 ^ (uint)((uVar10 >> 1) >> 0x20);
    break;
  case 5:
  case 9:
  case 0xb:
    if (cVar1 != '\x01') {
      return 0;
    }
    uVar5 = puVar6[1];
    *param_2 = *puVar6;
    param_2[1] = uVar5;
    break;
  case 0xc:
    if (uVar5 == 0) {
      uVar4 = 0;
    }
    else {
      pbVar3 = (byte *)((int)puVar6 + -1);
      do {
        pbVar3 = pbVar3 + 1;
        uVar4 = *pbVar3 & 0x7f;
        if ((*pbVar3 & 0x7f) != 0) {
          uVar4 = 1;
          break;
        }
      } while ((byte *)((uVar5 - 1) + (int)puVar6) != pbVar3);
    }
    *param_2 = uVar4;
    break;
  case 0xe:
    bVar2 = *(byte *)(param_1 + 5);
    if (cVar1 != '\x02') {
      return 0;
    }
    if (((param_4 != 0) && (*param_2 != 0)) && (*param_2 != *(uint *)(iVar8 + 0x18))) {
      (*(code *)param_3[1])(param_3[2]);
    }
    iVar8 = uVar5 - bVar2;
    uVar5 = (*(code *)*param_3)(param_3[2],iVar8 + 1);
    *param_2 = uVar5;
    if (uVar5 == 0) {
      return 0;
    }
    func_0x0c595e30(uVar5,(byte *)((int)puVar6 + (uint)bVar2),iVar8);
    *(undefined1 *)(*param_2 + iVar8) = 0;
    return 1;
  case 0xf:
    uVar4 = (uint)*(byte *)(param_1 + 5);
    if (cVar1 != '\x02') {
      return 0;
    }
    if (((param_4 != 0) && (param_2[1] != 0)) &&
       ((*(int *)(iVar8 + 0x18) == 0 || (param_2[1] != *(uint *)(*(int *)(iVar8 + 0x18) + 4))))) {
      (*(code *)param_3[1])(param_3[2]);
    }
    uVar7 = uVar5 - uVar4;
    if (uVar4 < uVar5) {
      uVar5 = (*(code *)*param_3)(param_3[2],uVar7);
      param_2[1] = uVar5;
      if (uVar5 == 0) {
        return 0;
      }
      func_0x0c595e30(uVar5,(byte *)((int)puVar6 + uVar4),uVar7);
    }
    else {
      param_2[1] = 0;
    }
    *param_2 = uVar7;
    break;
  case 0x10:
    uVar4 = (uint)*(byte *)(param_1 + 5);
    if (cVar1 == '\x02') {
      uVar7 = *(uint *)(iVar8 + 0x18);
      if (uVar5 < uVar4) {
        if (param_4 != 0) {
          uVar5 = *param_2;
          if (uVar5 == 0) {
            return 0;
          }
          if (uVar7 != uVar5) {
            FUN_0c32c594(uVar5,param_3);
          }
        }
        *param_2 = 0;
      }
      else {
        uVar5 = FUN_0c32c76c(*(undefined4 *)(iVar8 + 0x14),param_3,uVar5 - uVar4,
                             (byte *)((int)puVar6 + uVar4));
        if (((param_4 == 0) || (uVar4 = *param_2, uVar4 == 0)) || (uVar4 == uVar7)) {
          uVar4 = uVar5;
          if (uVar5 != 0) {
            uVar4 = 1;
          }
          *param_2 = uVar5;
          return uVar4;
        }
        if (uVar5 != 0) {
          uVar4 = FUN_0c32ad6c(uVar4,uVar5,param_3);
          FUN_0c32c594(*param_2,param_3);
          if (uVar4 != 0) {
            uVar4 = 1;
          }
          *param_2 = uVar5;
          return uVar4;
        }
        FUN_0c32c594(uVar4,param_3);
        *param_2 = 0;
      }
    }
  default:
    return 0;
  }
  return 1;
}


