// FUN_0ca1648c @ 0xca1648c  (thumb)

int FUN_0ca1648c(int param_1,int param_2,undefined4 *param_3,undefined2 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  undefined2 *puVar9;
  char *pcStack_44;
  int iStack_34;
  char *pcStack_30;
  int iStack_2c;
  
  pcStack_44 = (char *)*param_3;
  if (param_4 != (undefined2 *)0x0) {
    *param_4 = 0x3ff;
  }
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x24);
  iVar4 = 0x2ffc00;
LAB_0ca164be:
  do {
    iVar1 = FUN_0ca4ea34(pcStack_44,0x2cbef188);
    pcVar6 = pcStack_44 + iVar1;
    iVar1 = FUN_0ca4e84c(pcVar6,0x2cbef188);
    if (iVar1 == 1) {
      iVar8 = FUN_0ca4ed90(pcVar6,0x2cc774f8,1);
      if (iVar8 == 0) {
        pcStack_44 = pcVar6 + 1;
      }
      else {
LAB_0ca164e4:
        pcStack_44 = pcVar6 + iVar1;
        iVar8 = 1;
        pcVar7 = pcStack_44;
        while( true ) {
          iVar2 = FUN_0ca4ea34(pcVar7,0x2cbef188);
          pcVar7 = pcVar7 + iVar2;
          iVar2 = FUN_0ca4e84c(pcVar7,0x2cbef188);
          if (iVar2 == 0) break;
          if ((iVar2 == 2) && (iVar3 = FUN_0ca4ed90(pcVar7,0x2cbc9d20,2), iVar3 == 0)) {
            iVar8 = iVar8 + -1;
            if (iVar8 == 0) {
              pcStack_44 = pcVar7 + 2;
              goto LAB_0ca164be;
            }
          }
          else {
            iVar8 = iVar8 + 1;
          }
          pcVar7 = pcVar7 + iVar2;
        }
        if (*pcVar6 == '\0') {
          return iVar4;
        }
        *param_3 = pcVar6;
        if ((uint)(iVar4 << 1) >> 0x15 != 2) {
          return -0x14;
        }
        uVar5 = (uint)(iVar4 << 0xc) >> 0x16;
        if ((uVar5 != 0x3ff) &&
           (iVar4 = FUN_0ca158d0(param_1,param_2,uVar5 << 10 | 0x20000008,param_2 + 0x18,8),
           iVar4 < 0)) {
          return iVar4;
        }
        while( true ) {
          iVar4 = FUN_0ca4edf8(pcVar6,0x2f);
          puVar9 = param_4;
          if (iVar4 != 0) {
            puVar9 = (undefined2 *)0x0;
          }
          iStack_34 = param_1;
          pcStack_30 = pcVar6;
          iStack_2c = iVar1;
          iVar4 = FUN_0ca15c74(param_1,param_2,param_2 + 0x18,0x78000000,iVar1,puVar9,0xca145d5,
                               &iStack_34);
          if (iVar4 < 0) {
            return iVar4;
          }
          if (iVar4 != 0) break;
          if (*(char *)(param_2 + 0x17) == '\0') {
            return -2;
          }
        }
      }
      goto LAB_0ca164be;
    }
    if ((iVar1 != 2) || (iVar8 = FUN_0ca4ed90(pcVar6,0x2cbc9d20,2), iVar8 != 0)) goto LAB_0ca164e4;
    pcStack_44 = pcVar6 + 2;
  } while( true );
}


