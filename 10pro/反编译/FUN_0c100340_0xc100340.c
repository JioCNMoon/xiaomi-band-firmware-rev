// FUN_0c100340 @ 0xc100340  (thumb)

int FUN_0c100340(int param_1,int param_2,undefined4 *param_3,undefined2 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 *puVar8;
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
LAB_0c100372:
  do {
    iVar1 = FUN_0c130810(pcStack_44,0x2cb47aa8);
    pcVar7 = pcStack_44 + iVar1;
    iVar2 = FUN_0c130688(pcVar7,0x2cb47aa8);
    if (iVar2 == 1) {
      if (pcStack_44[iVar1] != '.') goto LAB_0c10039c;
LAB_0c10046e:
      pcStack_44 = pcVar7 + iVar2;
      goto LAB_0c100372;
    }
    if (((iVar2 == 2) && (*pcVar7 == '.')) && (pcVar7[1] == '.')) goto LAB_0c10046e;
LAB_0c10039c:
    pcStack_44 = pcVar7 + iVar2;
    iVar1 = 1;
    pcVar6 = pcStack_44;
    while( true ) {
      iVar3 = FUN_0c130810(pcVar6,0x2cb47aa8);
      pcVar6 = pcVar6 + iVar3;
      iVar3 = FUN_0c130688(pcVar6,0x2cb47aa8);
      if (iVar3 == 0) break;
      if (((iVar3 == 2) && (*pcVar6 == '.')) && (pcVar6[1] == '.')) {
        iVar1 = iVar1 + -1;
        if (iVar1 == 0) {
          pcStack_44 = pcVar6 + 2;
          goto LAB_0c100372;
        }
      }
      else {
        iVar1 = iVar1 + 1;
      }
      pcVar6 = pcVar6 + iVar3;
    }
    if (*pcVar7 == '\0') {
      return iVar4;
    }
    *param_3 = pcVar7;
    if ((uint)(iVar4 << 1) >> 0x15 != 2) {
      return -0x14;
    }
    uVar5 = (uint)(iVar4 << 0xc) >> 0x16;
    if ((uVar5 != 0x3ff) &&
       (iVar4 = FUN_0c0ff6dc(param_1,param_2,uVar5 << 10 | 0x20000008,param_2 + 0x18,8), iVar4 < 0))
    {
      return iVar4;
    }
    while( true ) {
      iVar4 = FUN_0c130bb0(pcVar7,0x2f);
      puVar8 = param_4;
      if (iVar4 != 0) {
        puVar8 = (undefined2 *)0x0;
      }
      iStack_34 = param_1;
      pcStack_30 = pcVar7;
      iStack_2c = iVar2;
      iVar4 = FUN_0c0ffa7c(param_1,param_2,param_2 + 0x18,0x78000000,iVar2,puVar8,&UNK_0c1be3d9,
                           &iStack_34);
      if (iVar4 < 0) {
        return iVar4;
      }
      if (iVar4 != 0) break;
      if (*(char *)(param_2 + 0x17) == '\0') {
        return -2;
      }
    }
  } while( true );
}


