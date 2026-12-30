// FUN_0c638d3c @ 0xc638d3c  (thumb)

int FUN_0c638d3c(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uStack_30;
  uint auStack_2c [2];
  
  FUN_0c130d20(6,0x2cc0cdc4,0x2cd48f8c,199);
  piVar1 = (int *)FUN_0c311e88();
  *piVar1 = 0;
  piVar1[1] = 0;
  piVar1[2] = 0;
  iVar2 = FUN_0c10f568(0x400);
  *piVar1 = iVar2;
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cc0cde4,0x2cd48f8c,0xce);
    piVar1 = (int *)FUN_0c1245bc();
    return -*piVar1;
  }
  piVar1[1] = 0;
  piVar1[2] = 0;
  if (param_1 < 2) {
    FUN_0c130d20(6,0x2cc0ce00,0x2cd48f8c,0xd6);
    param_1 = 4;
    param_2 = (int *)0x200def20;
  }
  pcVar6 = (char *)param_2[1];
  if (*pcVar6 == '-') {
    if ((pcVar6[1] == 'h') && (pcVar6[2] == '\0')) {
      iVar2 = *param_2;
      FUN_0c12a810(0x2cc0ce3c,iVar2);
      FUN_0c12ab30(0x2cc0ce6c);
      FUN_0c12ab30(0x2cc0ce78);
      FUN_0c12ab30(0x2cc0cea0);
      FUN_0c12ab30(0x2cc0ced0);
      FUN_0c12ab30(0x2cc0cee4);
      FUN_0c12ab30(0x2cc0cf14);
      FUN_0c12ab30(0x2cc0cf24);
      FUN_0c12ab30(0x2cc0cf64);
      FUN_0c12ab30(0x2cc0cf78);
      FUN_0c12a810(0x2cb29a50,iVar2);
      FUN_0c12ab30(0x2cc0cf84);
      FUN_0c12ab30(0x2cc0cfbc);
      FUN_0c12ab30(0x2cc0cff8);
      return 0;
    }
    if ((pcVar6[1] != 'f') || (uVar8 = (uint)(byte)pcVar6[2], uVar8 != 0)) goto LAB_0c638d86;
    FUN_0c130d20(6,0x2cc0d034,0x2cd48f8c,0xe1);
    iVar3 = param_2[2];
    uStack_30 = uVar8;
    iVar2 = FUN_0c313440(iVar3,&uStack_30);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cc0d05c,0x2cd48f74,0xae,iVar3);
      piVar4 = (int *)FUN_0c1245bc();
      if (0 < *piVar4) {
        iVar2 = -*piVar4;
        FUN_0c130d20(3,0x2cc0d16c,0x2cd48f8c,0xe7,iVar3);
        goto LAB_0c638e02;
      }
      goto LAB_0c638df6;
    }
    auStack_2c[0] = uVar8;
    iVar2 = FUN_0c13098c(uStack_30,0x2cb32300,auStack_2c);
    while (iVar2 != 0) {
      iVar3 = FUN_0c130c48(iVar2,0x2cc0d084,7);
      if (iVar3 == 0) {
        iVar3 = FUN_0c31200c(iVar2 + 7,0x2cc0d08c);
        if (iVar3 < 0) {
          FUN_0c130d20(4,0x2cc0d13c,0x2cd48f5c,0x94,iVar2);
        }
        else {
          FUN_0c130d20(6,0x2cc0d114,0x2cd48f5c,0x97,iVar2 + 7);
        }
      }
      else {
        iVar3 = FUN_0c130c48(iVar2,0x2cc0d08c,8);
        iVar7 = iVar2 + 8;
        if (iVar3 == 0) {
          iVar2 = FUN_0c312a78(iVar7);
          if (iVar2 < 0) {
            FUN_0c130d20(4,0x2cc0d0e4,0x2cd48f5c,0x9d,iVar7);
          }
          else {
            FUN_0c130d20(6,0x2cc0d0bc,0x2cd48f5c,0xa0,iVar7);
          }
        }
        else {
          FUN_0c130d20(4,0x2cc0d098,0x2cd48f5c,0xa2,iVar2);
        }
      }
      iVar2 = FUN_0c13098c(0,0x2cb32300,auStack_2c);
    }
    aod_alarm_cb(uStack_30);
    iVar2 = FUN_0c311e9c(piVar1);
  }
  else {
LAB_0c638d86:
    iVar2 = 1;
    do {
      while( true ) {
        param_2 = param_2 + 1;
        iVar7 = *param_2;
        iVar3 = FUN_0c130c48(iVar7,0x2cc0d084,7);
        if (iVar3 != 0) break;
        iVar3 = FUN_0c31200c(iVar7 + 7);
        if (iVar3 < 0) {
          FUN_0c130d20(4,0x2cc0d13c,0x2cd48f5c,0x94,*param_2);
        }
        else {
          FUN_0c130d20(6,0x2cc0d114,0x2cd48f5c,0x97,iVar7 + 7);
        }
LAB_0c638db2:
        iVar2 = iVar2 + 1;
        if (param_1 == iVar2) goto LAB_0c638df6;
      }
      iVar3 = FUN_0c130c48(iVar7,0x2cc0d08c,8);
      iVar5 = iVar7 + 8;
      if (iVar3 == 0) {
        iVar3 = FUN_0c312a78(iVar5,0x2cc0d098);
        if (iVar3 < 0) {
          FUN_0c130d20(4,0x2cc0d0e4,0x2cd48f5c,0x9d,iVar5);
        }
        else {
          FUN_0c130d20(6,0x2cc0d0bc,0x2cd48f5c,0xa0,iVar5);
        }
        goto LAB_0c638db2;
      }
      iVar2 = iVar2 + 1;
      FUN_0c130d20(4,0x2cc0d098,0x2cd48f5c,0xa2,iVar7);
    } while (param_1 != iVar2);
LAB_0c638df6:
    iVar2 = FUN_0c311e9c(piVar1);
  }
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cc0d190,0x2cd48f8c,0xef);
  }
LAB_0c638e02:
  FUN_0c312410(0);
  FUN_0c312c80(0);
  FUN_0c0f9e48(*piVar1);
  *piVar1 = -1;
  return iVar2;
}


