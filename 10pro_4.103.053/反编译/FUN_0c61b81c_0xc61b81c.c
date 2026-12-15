// FUN_0c61b81c @ 0xc61b81c  (thumb)

undefined4 FUN_0c61b81c(int param_1,byte *param_2,byte *param_3,byte *param_4,int *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  uint auStack_88 [8];
  uint auStack_68 [8];
  uint auStack_48 [9];
  
  func_0x0c596e18(auStack_88,0,0x20);
  func_0x0c596e18(auStack_68,0,0x20);
  func_0x0c596e18(auStack_48,0,0x20);
  if (param_1 < 0) {
    return 0xffffffff;
  }
  if (param_2 == (byte *)0x0) {
    if (param_3 == (byte *)0x0) {
      iVar5 = -1;
      if (param_4 == (byte *)0x0) {
        iVar6 = 0;
        do {
          iVar3 = FUN_0c61b640(iVar6);
          iVar6 = iVar6 + 1;
          if ((iVar3 != -1) && (iVar5 <= iVar3)) {
            iVar5 = iVar3 + 1;
          }
        } while (iVar6 <= param_1);
        iStack_94 = 0;
        iStack_90 = 0;
        iStack_98 = 0;
        uStack_8c = 0;
        if (param_5 == (int *)0x0) {
          uVar2 = FUN_0ca293e0(iVar5,auStack_88,auStack_68,auStack_48,&iStack_98);
          goto LAB_0c61bbd6;
        }
      }
      else {
        iVar6 = 0;
        iVar5 = -1;
        do {
          uVar1 = FUN_0c61b640(iVar6);
          if (uVar1 != 0xffffffff) {
            if (iVar5 <= (int)uVar1) {
              iVar5 = uVar1 + 1;
            }
            if ((iVar6 == 0) && ((int)((uint)*param_4 << 0x1f) < 0)) {
              auStack_48[(int)uVar1 >> 5] = 1 << (uVar1 & 0x1f) | auStack_48[(int)uVar1 >> 5];
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 <= param_1);
        iStack_94 = 0;
        iStack_90 = 0;
        iStack_98 = 0;
        uStack_8c = 0;
        if (param_5 == (int *)0x0) {
          uVar2 = FUN_0ca293e0(iVar5,auStack_88,auStack_68,auStack_48,&iStack_98);
          goto LAB_0c61ba9c;
        }
      }
      goto LAB_0c61b90a;
    }
    iVar5 = -1;
    iVar6 = 0;
    do {
      uVar1 = FUN_0c61b640(iVar6);
      if (uVar1 != 0xffffffff) {
        if (iVar5 <= (int)uVar1) {
          iVar5 = uVar1 + 1;
        }
        if (iVar6 == 0) {
          iVar3 = (int)uVar1 >> 5;
          if ((int)((uint)*param_3 << 0x1f) < 0) {
            auStack_68[iVar3] = 1 << (uVar1 & 0x1f) | auStack_68[iVar3];
          }
          if ((param_4 != (byte *)0x0) && ((int)((uint)*param_4 << 0x1f) < 0)) {
            auStack_48[iVar3] = 1 << (uVar1 & 0x1f) | auStack_48[iVar3];
          }
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 <= param_1);
    iStack_94 = 0;
    iStack_90 = 0;
    iStack_98 = 0;
    uStack_8c = 0;
    if (param_5 != (int *)0x0) goto LAB_0c61b90a;
    uVar2 = FUN_0ca293e0(iVar5,auStack_88,auStack_68,auStack_48,&iStack_98);
  }
  else {
    iVar5 = -1;
    iVar6 = 0;
    do {
      while (uVar1 = FUN_0c61b640(iVar6), uVar1 == 0xffffffff) {
LAB_0c61b86c:
        iVar6 = iVar6 + 1;
        if (param_1 < iVar6) goto LAB_0c61b8f4;
      }
      if (iVar5 <= (int)uVar1) {
        iVar5 = uVar1 + 1;
      }
      if (iVar6 != 0) goto LAB_0c61b86c;
      iVar3 = (int)uVar1 >> 5;
      if ((int)((uint)*param_2 << 0x1f) < 0) {
        auStack_88[iVar3] = 1 << (uVar1 & 0x1f) | auStack_88[iVar3];
      }
      if ((param_3 != (byte *)0x0) && ((int)((uint)*param_3 << 0x1f) < 0)) {
        auStack_68[iVar3] = 1 << (uVar1 & 0x1f) | auStack_68[iVar3];
      }
      if ((param_4 == (byte *)0x0) || (-1 < (int)((uint)*param_4 << 0x1f))) goto LAB_0c61b86c;
      iVar6 = 1;
      auStack_48[iVar3] = 1 << (uVar1 & 0x1f) | auStack_48[iVar3];
    } while (0 < param_1);
LAB_0c61b8f4:
    iStack_94 = 0;
    iStack_90 = 0;
    iStack_98 = 0;
    uStack_8c = 0;
    if (param_5 == (int *)0x0) {
      uVar2 = FUN_0ca293e0(iVar5,auStack_88,auStack_68,auStack_48,&iStack_98);
      goto LAB_0c61b93a;
    }
LAB_0c61b90a:
    uStack_8c = 0;
    iStack_98 = *param_5;
    iStack_90 = param_5[1];
    iStack_94 = iStack_98 >> 0x1f;
    uVar2 = FUN_0ca293e0(iVar5,auStack_88,auStack_68,auStack_48,&iStack_98);
    if (param_2 != (byte *)0x0) {
LAB_0c61b93a:
      iVar5 = 0;
      do {
        uVar1 = FUN_0c61b640(iVar5);
        if (uVar1 != 0xffffffff) {
          iVar6 = (int)uVar1 >> 5;
          uVar1 = uVar1 & 0x1f;
          uVar4 = auStack_68[iVar6] >> uVar1 & 1;
          if ((int)((auStack_88[iVar6] >> uVar1) << 0x1f) < 0) {
            if (iVar5 == 0) {
              *param_2 = *param_2 | 2;
              if ((uVar4 == 0) || (param_3 == (byte *)0x0)) {
                uVar4 = auStack_48[iVar6];
              }
              else {
LAB_0c61b9e8:
                uVar4 = auStack_48[iVar6];
                *param_3 = *param_3 | 2;
              }
              if (((int)((uVar4 >> uVar1) << 0x1f) < 0) && (param_4 != (byte *)0x0)) {
                *param_4 = *param_4 | 2;
              }
            }
          }
          else if ((uVar4 == 0) || (param_3 == (byte *)0x0)) {
            if (((int)((auStack_48[iVar6] >> uVar1) << 0x1f) < 0) &&
               ((param_4 != (byte *)0x0 && (iVar5 == 0)))) {
              *param_4 = *param_4 | 2;
            }
          }
          else if (iVar5 == 0) goto LAB_0c61b9e8;
        }
        iVar5 = iVar5 + 1;
        if (param_1 < iVar5) {
          return uVar2;
        }
      } while( true );
    }
  }
  if (param_4 != (byte *)0x0) {
LAB_0c61ba9c:
    iVar5 = 0;
    do {
      uVar1 = FUN_0c61b640(iVar5);
      iVar6 = (int)uVar1 >> 5;
      uVar4 = uVar1 & 0x1f;
      if (uVar1 != 0xffffffff) {
        if (((int)((auStack_68[iVar6] >> uVar4) << 0x1f) < 0) && (param_3 != (byte *)0x0)) {
          if ((iVar5 == 0) &&
             (uVar1 = auStack_48[iVar6], *param_3 = *param_3 | 2,
             (int)((uVar1 >> uVar4) << 0x1f) < 0)) {
            *param_4 = *param_4 | 2;
          }
        }
        else if (((int)((auStack_48[iVar6] >> uVar4) << 0x1f) < 0) && (iVar5 == 0)) {
          *param_4 = *param_4 | 2;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 <= param_1);
    return uVar2;
  }
LAB_0c61bbd6:
  iVar5 = 0;
  do {
    uVar1 = FUN_0c61b640(iVar5);
    if ((((uVar1 != 0xffffffff) &&
         ((int)((auStack_68[(int)uVar1 >> 5] >> (uVar1 & 0x1f)) << 0x1f) < 0)) &&
        (param_3 != (byte *)0x0)) && (iVar5 == 0)) {
      *param_3 = *param_3 | 2;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 <= param_1);
  return uVar2;
}


