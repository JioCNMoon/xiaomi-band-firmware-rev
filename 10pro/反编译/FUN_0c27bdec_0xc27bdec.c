// FUN_0c27bdec @ 0xc27bdec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c27bdec(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,char param_5)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iStack_4c;
  char *pcStack_44;
  char *pcStack_40;
  int iStack_3c;
  undefined1 auStack_38 [20];
  
  pcStack_44 = (char *)0x0;
  FUN_0c240c3c(auStack_38,0x40000);
  iVar5 = param_2[2];
  if (iVar5 != 0) {
    if (iVar5 == 0x20002e) {
      iStack_3c = 0;
      iVar5 = FUN_0c241658(*(undefined4 *)(param_3 + 0x10),0x20002e,&iStack_3c);
      if (iVar5 == 0) {
        puVar7 = (undefined4 *)0x2ccf8730;
        pcVar4 = (char *)0x2cb3f80c;
        do {
          if (puVar7[1] == iStack_3c) goto LAB_0c27bf82;
          puVar7 = puVar7 + 2;
          pcVar4 = (char *)*puVar7;
        } while (pcVar4 != (char *)0x0);
      }
      goto LAB_0c27bee6;
    }
    iVar5 = FUN_0c241658(*(undefined4 *)(param_3 + 0x10),iVar5,&pcStack_44);
    if ((iVar5 != 0) || (pcVar8 = (char *)0x0, pcStack_44 == (char *)0x0)) goto LAB_0c27bee6;
    goto joined_r0x0c27be38;
  }
  bVar1 = *(byte *)(param_2 + 1);
  switch(bVar1) {
  case 2:
    piVar6 = *(int **)(param_3 + 0xc);
    if (piVar6 != (int *)0x0) {
      iVar5 = *piVar6;
      if (0 < iVar5) {
        iVar3 = piVar6[1];
        iStack_4c = 0;
        do {
          while (piVar6 = *(int **)(iVar3 + iStack_4c * 4), piVar6 != (int *)0x0) {
            do {
              while( true ) {
                iVar5 = FUN_0c261220(*piVar6,0x2cb4cb7c,5);
                if (iVar5 == 0) {
                  iVar5 = FUN_0c240d78(auStack_38,*piVar6);
                }
                else {
                  iVar5 = FUN_0c240d78(auStack_38,*piVar6 + 5);
                }
                if (iVar5 != 0) goto LAB_0c27bee6;
                iVar5 = FUN_0c240e88(auStack_38);
                if ((iVar5 != 0) &&
                   (iVar3 = FUN_0c240e68(auStack_38), *(char *)(iVar3 + iVar5 + -1) != '\n')) break;
                piVar6 = (int *)piVar6[1];
                if (piVar6 == (int *)0x0) goto LAB_0c27bff0;
              }
              iVar5 = FUN_0c240ccc(auStack_38,0x2cb32300,1);
              if (iVar5 != 0) goto LAB_0c27bee6;
              piVar6 = (int *)piVar6[1];
            } while (piVar6 != (int *)0x0);
LAB_0c27bff0:
            iStack_4c = iStack_4c + 1;
            iVar5 = **(int **)(param_3 + 0xc);
            if (iVar5 <= iStack_4c) goto LAB_0c27c01e;
            iVar3 = (*(int **)(param_3 + 0xc))[1];
          }
          iStack_4c = iStack_4c + 1;
        } while (iStack_4c < iVar5);
      }
LAB_0c27c01e:
      pcVar4 = (char *)FUN_0c240e68(auStack_38);
      if (pcVar4 == (char *)0x0) {
        pcStack_44 = (char *)0x2cb31d9c;
        pcVar8 = (char *)0x0;
        goto joined_r0x0c27be38;
      }
      goto LAB_0c27bf82;
    }
    pcStack_44 = (char *)0x2cb31d9c;
    goto joined_r0x0c27bf5a;
  case 7:
    pcVar4 = *(char **)(param_3 + 0x98);
    goto joined_r0x0c27bfb4;
  case 10:
    if (param_4 != 0) {
      pcVar4 = *(char **)(param_3 + 0x160);
      if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
        pcVar4 = (char *)FUN_0c261394(param_4);
      }
      goto LAB_0c27bf82;
    }
    break;
  case 0x12:
    pcVar4 = *(char **)(param_3 + 0x40);
joined_r0x0c27bfb4:
    if (pcVar4 != (char *)0x0) {
LAB_0c27bf82:
      pcVar8 = (char *)0x0;
      pcStack_44 = pcVar4;
joined_r0x0c27be38:
      if (param_5 == '\0') {
        FUN_0c12b954(pcStack_44,param_1);
      }
      else {
        FUN_0c254ea8(param_1,0x2cb4cb48,*param_2);
        FUN_0c27c674(param_1,pcStack_44,0);
      }
      goto LAB_0c27beee;
    }
    break;
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
    if ((*(int *)(param_3 + 0x40) != 0) && (iVar5 = aRF(), iVar5 != 0)) {
      pcStack_40 = (char *)0x0;
      iStack_3c = 0;
      if (bVar1 < 0x21) {
        iStack_3c = *(int *)(param_3 + 0x40);
LAB_0c27bf3c:
        uVar2 = *(undefined1 *)((byte)(bVar1 - 0x13) + 0x2ccf82dc);
        iVar3 = FUN_0c2687c8(iVar5,0,iStack_3c,0x208);
        if ((iVar3 == 0) && (iVar3 = FUN_0c268250(iVar5,uVar2,&pcStack_40,1), iVar3 == 0)) {
          if (pcStack_40 != (char *)0x0) {
            pcStack_44 = pcStack_40;
          }
          FUN_0c268160(iVar5);
          pcVar8 = pcStack_44;
          goto joined_r0x0c27be38;
        }
      }
      else {
        iVar3 = FUN_0c241658(*(undefined4 *)(param_3 + 0x10),0x100001,&iStack_3c);
        if (iVar3 == 0) goto LAB_0c27bf3c;
      }
      FUN_0c268160(iVar5);
      goto joined_r0x0c27bf5a;
    }
  }
LAB_0c27bee6:
joined_r0x0c27bf5a:
  if (param_5 != '\0') {
    FUN_0c254ea8(param_1,_FUN_0c27c084,*param_2);
  }
  pcVar8 = (char *)0x0;
LAB_0c27beee:
  FUN_0c241a7c(pcVar8);
  FUN_0c240c54(auStack_38);
  return 1;
}


