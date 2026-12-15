// FUN_0c831424 @ 0xc831424  (thumb)

int FUN_0c831424(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = iRam201159f8;
  if ((iRam2011598c == 0) ||
     (piVar3 = (int *)(**(code **)(iRam2011598c + 0xd4))(), piVar3 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded734,0x2ccb2b90);
  }
  else {
    piVar6 = (int *)*piVar3;
    if (piVar3 != piVar6) {
      iVar8 = 0;
      iVar7 = 0;
      do {
        cVar1 = (char)piVar6[0x22];
        if (cRam20115ae8 == '\0') {
          if (cVar1 != '\x02') {
            cVar5 = *(char *)((int)piVar6 + 0x91);
            if (cVar1 != '\0') goto LAB_0c8314bc;
            if (cVar5 == '\0') goto LAB_0c83147c;
          }
LAB_0c83145e:
          piVar6 = (int *)*piVar6;
        }
        else {
          if ((cVar1 != '\x02') || (iVar4 = func_0x0c597140(piVar6 + 2,0x2011590c), iVar4 == 0))
          goto LAB_0c83145e;
          cVar5 = *(char *)((int)piVar6 + 0x91);
LAB_0c8314bc:
          if (cVar5 != '\0') goto LAB_0c83145e;
LAB_0c83147c:
          iVar4 = func_0x0c597140(piVar6 + 2,0x20115a4c);
          if (iVar4 == 0) {
            iVar8 = iVar7;
          }
          iVar4 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          *(int **)(*(int *)(*(int *)(iVar2 + 0x88) + iVar4) + 0x28) = piVar6;
          piVar6 = (int *)*piVar6;
        }
        if (piVar3 == piVar6) {
          return iVar8;
        }
      } while( true );
    }
  }
  return 0;
}


