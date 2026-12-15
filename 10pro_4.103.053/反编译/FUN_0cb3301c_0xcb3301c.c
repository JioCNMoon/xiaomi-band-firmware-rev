// FUN_0cb3301c @ 0xcb3301c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0cb3301c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined1 *puStack_c30;
  int iStack_c2c;
  char *pcStack_c28;
  int iStack_c24;
  char acStack_c20 [1024];
  undefined1 auStack_820 [2048];
  
  puVar4 = *(undefined4 **)(param_1 + 8);
  uVar5 = *puVar4;
  pcVar6 = (code *)puVar4[1];
  if ((param_3 != 0) && (*(int *)(param_1 + 0x58) != 0)) {
    FUN_0cb32f38(param_1,param_1 + 0x58);
    if (*(char *)(param_1 + 0x55) == '\0') {
      return 1;
    }
    if (*(char *)(param_1 + 0x54) != '\0') {
      return 0;
    }
  }
  cRam2014b984 = '\0';
  if (param_2 != 0) {
    do {
      if (cRam2014b984 != '\0') {
        FUN_0cb2a138(0x2cd19d14,0x2cbbff2c,0x2cd19d0c,0x2ce98f0c,0x338);
        return 1;
      }
      puStack_c30 = auStack_820;
      iStack_c2c = 0x800;
      FUN_0cb2a138(0x2cd11fe0,0x2cbbff2c,0x2cd19d0c,0x2ce98f0c,0x33d);
      iVar2 = FUN_0cb32bc8(param_1,&puStack_c30);
      if (iStack_c2c != 0) {
        if (*(char *)(param_1 + 0x55) == '\x03') goto LAB_0cb33086;
LAB_0cb3317e:
        acStack_c20[0] = '\0';
        iVar3 = (*(code *)puVar4[0x1a])(uVar5,*(undefined4 *)(param_1 + 0x4c),acStack_c20);
        if (*(char *)(param_1 + 0x55) == '\0') {
          return 1;
        }
        if (iVar3 == 0) {
          *(undefined1 *)(param_1 + 0x54) = 9;
          return 0;
        }
        if (*(char *)(param_1 + 0x54) != '\0') {
          return 0;
        }
        if (acStack_c20[0] == '\0') goto code_r0x0cb331a8;
        (*pcVar6)(uVar5,2,0x2ce98f50,0x2cd19d38,*(undefined4 *)(param_1 + 0x4c));
        *(undefined1 *)(param_1 + 0x55) = 3;
        FUN_0cb346f0(*(undefined4 *)(param_1 + 0x50),0);
        if (*(int *)(param_1 + 0x68) != 0) {
          FUN_0cb32b10(param_1,param_1 + 0x68);
          FUN_0cb326f2(puVar4,param_1 + 0x68);
          if (*(char *)(param_1 + 0x55) == '\0') {
            return 1;
          }
          if (*(char *)(param_1 + 0x54) != '\0') {
            return 0;
          }
        }
        (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0xc),3);
        if (*(char *)(param_1 + 0x55) == '\0') {
          return 1;
        }
        iVar3 = *(int *)(param_1 + 100);
        while (iVar3 != 0) {
LAB_0cb33086:
          do {
            pcStack_c28 = acStack_c20;
            iStack_c24 = 0x400;
            iVar3 = FUN_0cb32b74(param_1,&pcStack_c28);
            if (*(char *)(param_1 + 0x55) == '\0') {
              return 1;
            }
            if (iStack_c24 != 0) {
              iVar1 = (**(code **)(param_1 + 0x34))(*(undefined4 *)(param_1 + 0xc),&pcStack_c28);
              if (*(char *)(param_1 + 0x55) == '\0') {
                return 1;
              }
              if (iVar1 == 0) {
                *(undefined1 *)(param_1 + 0x54) = 0xc;
                return 0;
              }
            }
            if (iVar3 == 0) {
              return 0;
            }
          } while (iStack_c24 != 0);
          iStack_c24 = 0;
          iVar3 = *(int *)(param_1 + 100);
        }
      }
LAB_0cb33134:
      if (iVar2 == 0) {
        return 0;
      }
    } while (iStack_c2c != 0);
  }
  return 1;
code_r0x0cb331a8:
  if (*(int *)(param_1 + 100) == 0) goto LAB_0cb33134;
  goto LAB_0cb3317e;
}


