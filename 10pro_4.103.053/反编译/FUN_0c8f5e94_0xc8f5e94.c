// FUN_0c8f5e94 @ 0xc8f5e94  (thumb)

void FUN_0c8f5e94(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  uint uVar10;
  int iStack_68;
  undefined8 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  
  if (((param_1 == 0) || (pcVar6 = *(char **)(param_1 + 0x114), pcVar6 == (char *)0x0)) ||
     (*(int *)(param_1 + 0x118) == 0)) {
    return;
  }
  if (*pcVar6 == '\x01') {
    if (pcVar6[4] == '\0') {
      FUN_0ca4ef40(6,0,0x2ccd41b0,0x2ccd3170,0x2ce03c90,0x2ccd3438);
      piVar2 = (int *)*piRam20118994;
      piVar8 = piRam20118994 + -0x39;
      if (piRam20118994 != (int *)0x20118994) {
        do {
          piVar7 = piVar2 + -0x39;
          if (((char)piVar8[0x21] != '\0') && ((char)piVar8[0x22] != '\0')) {
            FUN_0c8f5d34();
          }
          piVar2 = (int *)*piVar2;
          piVar8 = piVar7;
        } while (piVar7 != (int *)0x201188b0);
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccd4188,0x2ccd3170,0x2ce03c90,0x2ccd3438);
    }
  }
  else if (*pcVar6 == '\x02') {
    uStack_60 = FUN_0ca4fa14(0);
    func_0x0c596e18(&uStack_54,0,0x2c);
    FUN_0ca52f8c(&uStack_60,&uStack_54);
    FUN_0ca4ef40(6,0,0x2ccd408c,0x2ccd3170,0x2ce03c90,0x2ccd3438,iStack_40 + 0x76c,iStack_44 + 1,
                 uStack_48,uStack_4c,uStack_50,uStack_54);
    iVar1 = FUN_0c8ede1c(&uStack_54);
    piVar2 = (int *)FUN_0c8edd04(&uStack_54);
    FUN_0ca4ef40(6,0,0x2ccd40d0,0x2ccd3170,0x2ce03c90,0x2ccd3438,iVar1,piVar2);
    uVar3 = FUN_0ca4fa14(0);
    uVar10 = uStack_48;
    if (uVar3 < uRam20118aa8) {
      uRam2011898f = 1;
      uRam20118aa8 = uVar3;
      FUN_0c27ea2c(0x20118948);
      uVar10 = uStack_48;
    }
    uVar9 = FUN_0ca4fa14(0);
    uVar3 = (uint)uVar9;
    piVar7 = piRam2011899c + -0x39;
    piVar8 = (int *)(*piRam2011899c + -0xe4);
    if (piRam2011899c != (int *)0x2011899c) {
      iStack_68 = 0;
      if ((char)piRam2011899c[-0x17] != '\0') goto LAB_0c8f5fba;
LAB_0c8f5f88:
      iVar5 = 0;
      if (*(char *)((int)piVar7 + 0x106) == '\0') goto LAB_0c8f601e;
      do {
        if (cRam2011898d == '\0') goto LAB_0c8f601e;
        while( true ) {
          do {
            piVar7 = piVar8;
            piVar8 = (int *)(piVar7[0x39] + -0xe4);
            if (piVar7 == (int *)0x201188b8) {
              if (iStack_68 != 0) {
                FUN_0ca4ef40(6,0,0x2ccd4144,0x2ccd3170,0x2ce03c6c,0x2ccd3438,iVar1,piVar2,uVar10);
                uRam20118992 = 1;
                FUN_0c27ea2c(0x20118948);
              }
              goto LAB_0c8f607a;
            }
            if ((char)piVar7[0x22] == '\0') goto LAB_0c8f5f88;
LAB_0c8f5fba:
            piVar2 = piVar7 + 1;
            iVar1 = *piVar7;
            FUN_0ca4ef40(6,0,0x2ccd39e8,0x2ccd3170,0x2ce03a20,0x2ccd3274,iVar1,piVar2,uVar10);
            if (piVar7[0x3c] != 5 || piVar7[0x3d] != 0) {
              FUN_0c8edbd8();
              piVar7[0x3c] = 5;
              piVar7[0x3d] = 0;
            }
            if (piVar7[0x3e] != 5 || piVar7[0x3f] != 0) {
              FUN_0c8edbd8();
              piVar7[0x3e] = 5;
              piVar7[0x3f] = 0;
            }
          } while ((char)piVar7[0x21] == '\0');
          iVar5 = FUN_0c8f5af8(piVar7);
          if (iVar5 == 0) goto LAB_0c8f5f88;
          iStack_68 = iVar5;
          if (*(char *)((int)piVar7 + 0x106) != '\0') break;
LAB_0c8f601e:
          if ((char)piVar7[0x21] != '\0') {
            if (((*(char *)((int)piVar7 + 0x105) == '\x01') ||
                ((*(char *)((int)piVar7 + 0x105) != '\x02' &&
                 (*(byte *)((int)piVar7 + 0x85) - 1 < 2)))) &&
               (((int)((ulonglong)uVar9 >> 0x20) < (int)(uint)(uVar3 < (uint)piVar7[0x40]) ||
                (iVar5 != 0)))) {
              piVar2 = piVar7 + 1;
              piVar7[0x40] = uVar3;
              iVar1 = *piVar7;
              uVar10 = uVar3;
              FUN_0ca4ef40(6,0,0x2ccd4100,0x2ccd3170,0x2ce03c6c,0x2ccd3274,iVar1,piVar2,uVar3);
            }
          }
        }
      } while( true );
    }
LAB_0c8f607a:
    uVar4 = FUN_0c8f44dc();
    FUN_0ca4ef40(6,0,0x2ccd4168,0x2ccd3170,0x2ce03c90,0x2ccd3438,uVar4);
  }
  return;
}


