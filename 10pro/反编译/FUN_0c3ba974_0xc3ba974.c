// FUN_0c3ba974 @ 0xc3ba974  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ba974(int param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined2 auStack_40 [2];
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  iVar4 = FUN_0c3b3a68();
  if (iVar4 < 0) {
LAB_0c3baab0:
    cVar1 = *(char *)(param_1 + 0x21);
    cVar5 = *(char *)(param_2 + 10);
  }
  else {
    cVar5 = *(char *)(param_2 + 10);
    if ((((*(int *)(param_1 + 0x10) != -1) && (*(char *)(param_1 + 0x20) != '\0')) &&
        (*(char *)(param_1 + 0x2d) == '\0')) && (*(char *)(param_2 + 8) != '\0')) {
      FUN_0c130d20(7,0x2cb7a524,0x2cb7a3e0,*(char *)(param_2 + 8),cVar5);
      uVar7 = (uint)*(byte *)(param_2 + 8);
      if (uVar7 < *(byte *)(param_1 + 0x20)) {
        if (*(char *)(param_1 + 0x21) != '\0') goto LAB_0c3baace;
        if (uVar7 != 0) {
          FUN_0c3b9c80(param_1,param_2);
          goto LAB_0c3ba9e8;
        }
      }
      else {
LAB_0c3ba9e8:
        if (*(char *)(param_1 + 0x21) != '\0') {
          uVar7 = (uint)*(byte *)(param_2 + 8);
LAB_0c3baace:
          if (uVar7 != 0) {
            uVar6 = *(int *)(param_1 + 0x34) + 1;
            *(uint *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + uVar7;
            *(uint *)(param_1 + 0x34) = uVar6;
            if (1 < uVar6) {
              bVar2 = *(byte *)(param_2 + 8);
              bVar3 = *(byte *)(param_1 + 0x20);
              iVar4 = FUN_0c3b3a54();
              if (0 < iVar4) {
                func_0x0c4c8980(auStack_40,0,0x20);
                uStack_3c = FUN_0c131664(0);
                uStack_34 = 0;
                uStack_2c = 0;
                uStack_28 = (uint)*(byte *)(param_1 + 0x20);
                auStack_40[0] = 0x103;
                uStack_38 = (uint)bVar2;
                uStack_30 = (uint)bVar3;
                FUN_0c2297a0(iVar4,auStack_40,uRam2cd11338);
              }
              goto LAB_0c3baab0;
            }
          }
          cVar5 = *(char *)(param_2 + 10);
          goto LAB_0c3ba9aa;
        }
      }
      cVar5 = *(char *)(param_2 + 10);
      goto LAB_0c3ba9f2;
    }
    cVar1 = *(char *)(param_1 + 0x21);
  }
  if (cVar1 != '\0') {
LAB_0c3ba9aa:
    if (cVar5 != '\x02') {
      return;
    }
    FUN_0c3ba570(param_1);
    return;
  }
LAB_0c3ba9f2:
  if (cVar5 == '\0') {
    uVar7 = (uint)*(byte *)(param_2 + 8);
    if (99 < uVar7 - 1) {
      return;
    }
  }
  else {
    if (cVar5 != '\x02') {
      return;
    }
    uVar7 = (uint)*(byte *)(param_2 + 8);
  }
  FUN_0c130d20(6,_FUN_0c3baaf4,0x2cb7a3e0,uVar7,cVar5,param_3);
  if (param_3 != 0) {
    FUN_0c130d20(6,0x2cb7a5e4,0x2cb7a3e0);
    if (*(char *)(param_1 + 0x14) != '\0') {
      FUN_0c3b25d4(*(undefined4 *)(param_1 + 4),0x2cd46404,0);
      if (*(int *)(param_1 + 0x1c) != 0) {
        FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      *(undefined1 *)(param_1 + 0x14) = 0;
      FUN_0c130d20(6,0x2cb7a418,0x2cb7a3e0);
    }
    if (*(char *)(param_2 + 8) == '\0') {
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x48) = 1;
    }
  }
  return;
}


