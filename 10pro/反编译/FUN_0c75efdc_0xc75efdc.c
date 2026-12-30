// FUN_0c75efdc @ 0xc75efdc  (thumb)

void FUN_0c75efdc(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  short *psVar3;
  
  if (param_1 != 0) {
    cVar2 = *(char *)((int)param_3 + 0x17);
    psVar3 = *(short **)(*piRam2013c3bc + 8);
    if (cVar2 == '\0') {
      for (; psVar3 != (short *)0x0; psVar3 = *(short **)(psVar3 + -2)) {
        if ((char)psVar3[5] == '\x01') {
          for (iVar1 = *(int *)*piRam2013c3bc; (iVar1 != 0 && (*(short *)(iVar1 + 0x28) != *psVar3))
              ; iVar1 = *(int *)(iVar1 + -4)) {
          }
          iVar1 = FUN_0c73f378(iVar1 + 0x20,(int)param_3 + 0xe);
          if (iVar1 != 0) goto LAB_0c75f05a;
        }
      }
      psVar3 = (short *)FUN_0c75ee3c((int)param_3 + 0xe,1);
LAB_0c75f05a:
      *(int *)(psVar3 + 8) = *param_3;
      cVar2 = *(char *)((int)param_3 + 0x17);
      if (cVar2 == '\x02') {
LAB_0c75f064:
        psVar3[7] = (short)param_3[1];
        status_init(param_3);
        return;
      }
LAB_0c75f00c:
      if (cVar2 == '\x03') {
        if ((int)((uint)*(byte *)((int)param_3 + 0x16) << 0x1f) < 0) {
          *(byte *)(psVar3 + 4) = *(byte *)(psVar3 + 4) | 4;
        }
        if (*(char *)((int)psVar3 + 9) == '\x01') {
          FUN_0c75e4c8(psVar3);
        }
      }
      else if (cVar2 == '\x01') {
        psVar3[8] = 0;
        psVar3[9] = 0;
        FUN_0c75e678(psVar3);
        status_init(param_3);
        return;
      }
    }
    else {
      for (; psVar3 != (short *)0x0; psVar3 = *(short **)(psVar3 + -2)) {
        if (*param_3 == *(int *)(psVar3 + 8)) {
          if (cVar2 != '\x02') goto LAB_0c75f00c;
          goto LAB_0c75f064;
        }
      }
    }
  }
  status_init(param_3);
  return;
}


