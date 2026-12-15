// FUN_0c208208 @ 0xc208208  (thumb)

int FUN_0c208208(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined1 auStack_4c [4];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int aiStack_3c [7];
  
  iStack_44 = 0;
  iVar1 = FUN_0ca46754(auStack_4c);
  if (iVar1 == 0) {
    piVar4 = param_4;
    if (param_4 == (int *)0x0) goto LAB_0c208290;
    if (param_4[9] == 0) {
      piVar4 = (int *)0x0;
LAB_0c208234:
      if (param_4[6] != 0) {
        iVar1 = FUN_0ca466c0(auStack_4c,0,param_4[6],param_4[3],0);
        if (iVar1 != 0) {
LAB_0c2083ee:
          pcVar7 = *(code **)(param_1 + 0x18);
          puVar2 = (undefined4 *)FUN_0ca40254();
          uVar6 = 0x2cbd9eb8;
          goto LAB_0c2083f6;
        }
LAB_0c20824e:
        if (param_4[7] == 0) {
          if ((param_4[1] != -1) && (iVar1 = FUN_0ca46680(auStack_4c,param_4[1],1), iVar1 != 0))
          goto LAB_0c20833e;
        }
        else {
          iVar1 = FUN_0ca466c0(auStack_4c,1,param_4[7],param_4[4],0x1a4);
          if (iVar1 != 0) goto LAB_0c2083ee;
        }
        if (param_4[8] == 0) {
          if ((param_4[2] != -1) && (iVar1 = FUN_0ca46680(auStack_4c,param_4[2],2), iVar1 != 0))
          goto LAB_0c20833e;
        }
        else {
          iVar1 = FUN_0ca466c0(auStack_4c,2,param_4[8],param_4[5],0x1a4);
          if (iVar1 != 0) goto LAB_0c2083ee;
        }
LAB_0c208290:
        puVar2 = (undefined4 *)FUN_0ca3fd74();
        iVar1 = FUN_0ca6b384(&iStack_48,param_2,auStack_4c,piVar4,param_3,*puVar2);
        if (iVar1 == 0) {
          *(int *)(param_1 + 0x458) = iStack_48;
          if (*(char *)(param_1 + 0x450) == '\0') {
LAB_0c2082bc:
            if (*(char *)(param_1 + 0x5b4) == '\0') {
              iVar1 = 0;
            }
            else {
              iVar1 = (**(code **)(param_1 + 0x14))(param_1,0x118);
            }
            iVar3 = FUN_0ca676d0(iStack_48,&iStack_44,4);
            if (iVar3 < 0) {
              piVar5 = (int *)FUN_0ca40254();
              if (*piVar5 == 10) goto LAB_0c2082da;
              (**(code **)(param_1 + 0x18))(param_1,0x2cd8065c,param_2,0x2cbd9f00,*piVar5);
              if ((*(char *)(param_1 + 0x5b4) != '\0') && (iVar1 == 0)) goto LAB_0c208450;
              if (piVar4 == (int *)0x0) {
                FUN_0ca46728(auStack_4c);
                return -1;
              }
LAB_0c2082f2:
              FUN_0ca46840(piVar4);
LAB_0c2082f8:
              FUN_0ca46728(auStack_4c);
              if (iVar3 != 0) {
                return -1;
              }
              goto LAB_0c2083de;
            }
LAB_0c2082da:
            if (*(char *)(param_1 + 0x5b4) == '\0') goto LAB_0c2083d0;
            iVar3 = iVar1;
            if (iVar1 == 0) {
LAB_0c208450:
              (**(code **)(param_1 + 0x14))(param_1,0x119,0);
              if (piVar4 != (int *)0x0) goto LAB_0c2082f2;
              goto LAB_0c2082f8;
            }
            if (piVar4 != (int *)0x0) {
              iVar3 = 0;
              goto LAB_0c2082f2;
            }
          }
          else {
            FUN_0ca66ed8(0,&iStack_40);
            (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9f08,param_2,iStack_48,iStack_40);
LAB_0c2083d0:
            if (piVar4 != (int *)0x0) goto LAB_0c2083d2;
          }
LAB_0c2083d8:
          FUN_0ca46728(auStack_4c);
LAB_0c2083de:
          if (iStack_44 != 0) {
            iStack_44 = 1;
          }
          return iStack_44;
        }
        iVar1 = FUN_0ca3e040(param_2);
        if ((-1 < iVar1) && (puVar2 = (undefined4 *)FUN_0ca3e068(), puVar2 != (undefined4 *)0x0)) {
          if (piVar4 == (int *)0x0) {
            piVar4 = aiStack_3c;
            iVar1 = FUN_0ca46768(piVar4);
            if (iVar1 != 0) {
              pcVar7 = *(code **)(param_1 + 0x18);
              puVar2 = (undefined4 *)FUN_0ca40254();
              (*pcVar7)(param_1,0x2cd8065c,param_2,0x2cbd9e60,*puVar2);
              FUN_0ca46728(auStack_4c);
              goto joined_r0x0c208322;
            }
            FUN_0ca66ed8(0,&iStack_40);
            iStack_40 = puVar2[1];
            iVar1 = FUN_0ca467e4(piVar4,&iStack_40);
            if (iVar1 == 0) {
              iVar1 = FUN_0ca46808(piVar4,puVar2[2]);
              if (iVar1 == 0) goto LAB_0c208494;
              pcVar7 = *(code **)(param_1 + 0x18);
              puVar2 = (undefined4 *)FUN_0ca40254();
              uVar6 = 0x2cbd9e98;
            }
            else {
              pcVar7 = *(code **)(param_1 + 0x18);
              puVar2 = (undefined4 *)FUN_0ca40254();
              uVar6 = 0x2cbd9e78;
            }
            (*pcVar7)(param_1,0x2cd8065c,param_2,uVar6,*puVar2);
            goto LAB_0c208408;
          }
LAB_0c208494:
          if (param_3 != 0) {
            param_3 = param_3 + 4;
          }
          iStack_48 = FUN_0ca6b250(*puVar2,puVar2[3],auStack_4c,piVar4,param_3,0);
          if (iStack_48 < 0) {
            iVar1 = -iStack_48;
            FUN_0ca46840(piVar4);
            FUN_0ca46728(auStack_4c);
            goto LAB_0c208324;
          }
          *(int *)(param_1 + 0x458) = iStack_48;
          if (*(char *)(param_1 + 0x450) == '\0') goto LAB_0c2082bc;
          FUN_0ca66ed8(0,&iStack_40);
          (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9f08,param_2,iStack_48,iStack_40);
LAB_0c2083d2:
          FUN_0ca46840(piVar4);
          goto LAB_0c2083d8;
        }
        FUN_0ca46728(auStack_4c);
        iVar1 = 2;
        goto LAB_0c208324;
      }
      if ((*param_4 == -1) || (iVar1 = FUN_0ca46680(auStack_4c), iVar1 == 0)) goto LAB_0c20824e;
LAB_0c20833e:
      pcVar7 = *(code **)(param_1 + 0x18);
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar6 = 0x2cbd9edc;
LAB_0c2083f6:
      (*pcVar7)(param_1,0x2cd8065c,param_2,uVar6,*puVar2);
      if (piVar4 == (int *)0x0) {
        FUN_0ca46728(auStack_4c);
        goto joined_r0x0c208322;
      }
    }
    else {
      piVar4 = aiStack_3c;
      iVar1 = FUN_0ca46768(piVar4);
      if (iVar1 != 0) {
        pcVar7 = *(code **)(param_1 + 0x18);
        puVar2 = (undefined4 *)FUN_0ca40254();
        (*pcVar7)(param_1,0x2cd8065c,param_2,0x2cbd9e60,*puVar2);
        FUN_0ca46728(auStack_4c);
        goto joined_r0x0c208322;
      }
      if (param_4[10] == 0) {
LAB_0c208362:
        if ((param_4[0xb] == 0) || (iVar1 = FUN_0ca46808(piVar4), iVar1 == 0)) goto LAB_0c208234;
        pcVar7 = *(code **)(param_1 + 0x18);
        puVar2 = (undefined4 *)FUN_0ca40254();
        uVar6 = 0x2cbd9e98;
      }
      else {
        FUN_0ca66ed8(0,&iStack_40);
        iStack_40 = param_4[10];
        iVar1 = FUN_0ca467e4(piVar4,&iStack_40);
        if (iVar1 == 0) goto LAB_0c208362;
        pcVar7 = *(code **)(param_1 + 0x18);
        puVar2 = (undefined4 *)FUN_0ca40254();
        uVar6 = 0x2cbd9e78;
      }
      (*pcVar7)(param_1,0x2cd8065c,param_2,uVar6,*puVar2);
    }
LAB_0c208408:
    FUN_0ca46840(piVar4);
    FUN_0ca46728(auStack_4c);
    if (0 < iVar1) {
      piVar4 = (int *)FUN_0ca40254();
      *piVar4 = iVar1;
    }
  }
  else {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8065c,param_2,0x2cbd9e40,iVar1);
joined_r0x0c208322:
    if (iVar1 < 1) {
      return -1;
    }
LAB_0c208324:
    piVar4 = (int *)FUN_0ca40254();
    *piVar4 = iVar1;
  }
  return -1;
}


