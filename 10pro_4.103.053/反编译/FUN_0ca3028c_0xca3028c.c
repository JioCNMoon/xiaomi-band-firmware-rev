// FUN_0ca3028c @ 0xca3028c  (thumb)

uint FUN_0ca3028c(int param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 auStack_68 [72];
  
  puVar8 = auStack_68;
  iVar6 = *(int *)(param_1 + 8);
  if (param_3 != (undefined1 *)0x0) {
    puVar8 = param_3;
  }
  uVar5 = *(uint *)(param_1 + 0x98);
  iVar2 = *(int *)(param_1 + 0x9c);
  if (8 < uVar5) {
    return 0xffffffff;
  }
  if (0xfffffff < param_2) {
    return 0xffffffff;
  }
  uVar7 = param_2 >> 4;
  if (uVar7 == 0) {
    if (uVar5 == 0) goto LAB_0ca30388;
  }
  else {
    iVar3 = 0;
    uVar4 = uVar7;
    do {
      uVar4 = uVar4 >> 3;
      iVar3 = iVar3 + 1;
    } while (uVar4 != 0);
    if ((int)uVar5 < iVar3) {
      return 0xffffffff;
    }
  }
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  iVar3 = (uVar5 - 1) * 3;
  iVar2 = *(int *)(iVar2 + (param_2 >> (iVar3 + 4U & 0xff) & 7) * 4);
  if (uVar5 - 1 != 0) {
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar2 = *(int *)(iVar2 + (param_2 >> (iVar3 + 1U & 0xff) & 7) * 4);
    if (uVar5 != 2) {
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      iVar2 = *(int *)(iVar2 + (param_2 >> (iVar3 - 2U & 0xff) & 7) * 4);
      if (uVar5 != 3) {
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        iVar2 = *(int *)(iVar2 + (param_2 >> (iVar3 - 5U & 0xff) & 7) * 4);
        if (uVar5 != 4) {
          if (iVar2 == 0) {
            return 0xffffffff;
          }
          iVar2 = *(int *)(iVar2 + (param_2 >> (iVar3 - 8U & 0xff) & 7) * 4);
          if (uVar5 != 5) {
            if (iVar2 == 0) {
              return 0xffffffff;
            }
            iVar2 = *(int *)(iVar2 + (param_2 >> (iVar3 - 0xbU & 0xff) & 7) * 4);
            if (uVar5 != 6) {
              if (iVar2 == 0) {
                return 0xffffffff;
              }
              iVar2 = *(int *)(iVar2 + (param_2 >> (iVar3 - 0xeU & 0xff) & 7) * 4);
              if (uVar5 != 7) {
                if (iVar2 == 0) {
                  return 0xffffffff;
                }
                iVar2 = *(int *)(iVar2 + (uVar7 & 7) * 4);
              }
            }
          }
        }
      }
    }
  }
LAB_0ca30388:
  if (iVar2 != 0) {
    uVar7 = *(uint *)(iVar6 + 0xd4) * (param_2 & 0xf);
    uVar5 = uVar7 >> 5;
    uVar7 = uVar7 & 0x1f;
    uVar4 = *(uint *)(iVar2 + uVar5 * 4) >> uVar7;
    uVar7 = 0x20 - uVar7;
    if (uVar7 < *(uint *)(iVar6 + 0xd4)) {
      uVar4 = uVar4 | *(int *)(iVar2 + uVar5 * 4 + 4) << (uVar7 & 0xff);
    }
    iVar2 = *(int *)(param_1 + 0x30);
    uVar5 = (uVar4 & *(uint *)(iVar6 + 0xd8)) << (*(ushort *)(iVar6 + 0xcc) & 0xff);
    if (uVar5 != 0) {
      iVar3 = 0;
      do {
        if ((int)(uint)*(ushort *)(iVar6 + 0xce) <= iVar3) {
          return 0xffffffff;
        }
        uVar7 = uVar5 / *(uint *)(iVar6 + 0xc);
        iVar1 = FUN_0ca2e058(iVar6,uVar7,uVar5 - *(uint *)(iVar6 + 0xc) * uVar7);
        if (iVar1 != 0) {
          if (*(short *)(iVar6 + 0xce) == 1) {
            return uVar5;
          }
          FUN_0ca35f84(iVar6,uVar5,0,puVar8);
          if (((param_2 == *(uint *)(puVar8 + 8)) && (iVar2 == *(int *)(puVar8 + 4))) &&
             (*(int *)(puVar8 + 0x18) == 0)) {
            return uVar5;
          }
        }
        uVar5 = uVar5 + 1;
        iVar3 = iVar3 + 1;
      } while (uVar5 != 0);
    }
  }
  return 0xffffffff;
}


