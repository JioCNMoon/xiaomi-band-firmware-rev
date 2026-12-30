// FUN_0c244658 @ 0xc244658  (thumb)

int FUN_0c244658(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  
  iVar2 = *(int *)(param_1 + 0x11c);
  iVar7 = *(int *)(param_1 + 0x18);
  if (param_3 < 0xf) {
    if (0xc < param_3) {
      puVar6 = *(undefined4 **)(param_1 + 0x498);
      if (param_2 == 0) {
LAB_0c2446f0:
        iVar3 = *(int *)(iVar7 + 0x2d0);
        iVar4 = iVar3 + 1;
        *(int *)(iVar7 + 0x2d0) = iVar4;
        if (puVar6 != (undefined4 *)0x0) goto LAB_0c24468a;
      }
      else {
        *(undefined4 *)(iVar7 + 0x2d0) = 0;
        if (puVar6 != (undefined4 *)0x0) goto LAB_0c2446a2;
      }
      if (param_3 == 0xe) {
LAB_0c2446e4:
        iVar2 = FUN_0c243244(param_1,0);
        return iVar2;
      }
      goto LAB_0c24472c;
    }
    puVar6 = *(undefined4 **)(param_1 + 0x490);
    if (param_2 == 0) goto LAB_0c24467a;
    *(undefined4 *)(iVar7 + 0x2d0) = 0;
    if (puVar6 != (undefined4 *)0x0) goto LAB_0c2446a2;
  }
  else {
    if (param_3 == 0xf) {
      puVar6 = *(undefined4 **)(param_1 + 0x494);
      if (param_2 != 0) {
        *(undefined4 *)(iVar7 + 0x2d0) = 0;
        if (puVar6 == (undefined4 *)0x0) {
          return 0;
        }
        goto LAB_0c2446a2;
      }
LAB_0c24467a:
      iVar3 = *(int *)(iVar7 + 0x2d0);
      iVar4 = iVar3 + 1;
      *(int *)(iVar7 + 0x2d0) = iVar4;
      if (puVar6 == (undefined4 *)0x0) {
        if (param_3 == 0xf) {
          return 0;
        }
        goto LAB_0c244750;
      }
LAB_0c24468a:
      if (iVar4 < 1) {
LAB_0c2446a2:
        pcVar5 = (char *)*puVar6;
        cVar1 = *pcVar5;
        if (cVar1 == '*') {
          pcVar5 = pcVar5 + 1;
        }
        *(uint *)(iVar7 + 0x2d4) = (uint)(cVar1 == '*');
        iVar2 = FUN_0c25a4c0(param_1,iVar7 + 0x240,0x2cb417c4,pcVar5);
        if (iVar2 != 0) {
          return iVar2;
        }
        *(char *)(*(int *)(param_1 + 0x18) + 0x2de) = (char)param_3;
        return 0;
      }
      iVar4 = 0;
      do {
        bVar8 = iVar4 == iVar3;
        puVar6 = (undefined4 *)puVar6[1];
        iVar4 = iVar4 + 1;
        if (bVar8) {
          if (puVar6 != (undefined4 *)0x0) goto LAB_0c2446a2;
          break;
        }
      } while (puVar6 != (undefined4 *)0x0);
      if (param_3 == 0xe) goto LAB_0c2446e4;
      if (param_3 == 0xf) {
        return 0;
      }
    }
    else {
      puVar6 = *(undefined4 **)(param_1 + 0x490);
      if (param_2 == 0) goto LAB_0c2446f0;
      *(undefined4 *)(iVar7 + 0x2d0) = 0;
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c2446a2;
    }
LAB_0c24472c:
    if (param_3 == 0xd) {
      if (*(char *)(iVar2 + 8) != '\0') {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
        return 0;
      }
      if (*(int *)(iVar7 + 0x2c4) == -1 && *(int *)(iVar7 + 0x2c0) == -1) {
        if ((-1 < (int)((uint)*(byte *)(param_1 + 0x65f) << 0x1e)) &&
           (-1 < (int)((uint)*(byte *)(param_1 + 0xce1) << 0x19))) {
          iVar2 = FUN_0c25a4c0(param_1,iVar7 + 0x240,0x2cb41dc8,*(undefined4 *)(iVar7 + 0x29c));
          if (iVar2 != 0) {
            return iVar2;
          }
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x18;
          return 0;
        }
        iVar2 = FUN_0c25a4c0(param_1,iVar7 + 0x240,0x2cb41d64,*(undefined4 *)(iVar7 + 0x29c));
        if (iVar2 != 0) {
          return iVar2;
        }
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x20;
        return 0;
      }
      FUN_0c25b10c(param_1);
      iVar2 = FUN_0c243038(param_1,extraout_r1,*(undefined4 *)(iVar7 + 0x2c0),
                           *(undefined4 *)(iVar7 + 0x2c4));
      return iVar2;
    }
  }
LAB_0c244750:
  if ((*(byte *)(iVar7 + 0x2e2) & 8) != 0) {
LAB_0c244792:
    iVar2 = FUN_0c244538(param_1);
    return iVar2;
  }
  *(uint *)(iVar7 + 0x2d4) = *(byte *)(iVar7 + 0x2e2) & 8;
  if ((*(char *)(iVar7 + 0x1c0) < '\0') && (*(int *)(iVar7 + 0x298) != 0)) {
    if ((*(int *)(iVar7 + 0x2c8) == 0) ||
       (puVar6 = *(undefined4 **)(iVar7 + 0x2a0), *(char *)*puVar6 != '/')) {
      *(undefined4 *)(iVar7 + 0x2cc) = 0;
      iVar2 = FUN_0c25a4c0(param_1,iVar7 + 0x240,0x2cb421c4);
      goto joined_r0x0c244786;
    }
  }
  else {
    if (*(int *)(iVar7 + 0x2c8) == 0) goto LAB_0c244792;
    puVar6 = *(undefined4 **)(iVar7 + 0x2a0);
  }
  *(undefined4 *)(iVar7 + 0x2cc) = 1;
  iVar2 = FUN_0c25a4c0(param_1,iVar7 + 0x240,0x2cb421c4,*puVar6);
joined_r0x0c244786:
  if (iVar2 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x10;
  }
  return iVar2;
}


