// FUN_0c289050 @ 0xc289050  (thumb)

int FUN_0c289050(undefined4 *param_1,int param_2,int param_3)

{
  char cVar1;
  undefined2 extraout_var;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  char *apcStack_2c [2];
  
  pcVar5 = (char *)param_1[2];
  for (pcVar2 = (char *)*param_1; pcVar2 < pcVar5; pcVar2 = pcVar2 + 1) {
    cVar6 = *pcVar2;
    if ((byte)(cVar6 - 9) < 0x18) {
      if (-1 < (int)((0x80001bU >> (uint)(byte)(cVar6 - 9)) << 0x1f)) {
LAB_0c2890c0:
        *param_1 = pcVar2;
        if (pcVar5 <= pcVar2) break;
        if (*pcVar2 == '[') {
          cVar6 = ']';
LAB_0c2890d8:
          pcVar2 = pcVar2 + 1;
          if (pcVar5 <= pcVar2) break;
        }
        else {
          if (*pcVar2 == '{') {
            cVar6 = '}';
            goto LAB_0c2890d8;
          }
          cVar6 = '\0';
        }
        iVar4 = 0;
        goto joined_r0x0c2890e6;
      }
    }
    else if (cVar6 != '\0') {
      if (cVar6 != '%') goto LAB_0c2890c0;
      if (pcVar2 < pcVar5) {
        do {
          pcVar3 = pcVar2 + 1;
          if ((*pcVar2 == '\r') || (*pcVar2 == '\n')) break;
          pcVar2 = pcVar3;
        } while (pcVar5 != pcVar3);
      }
    }
  }
  iVar4 = 0;
  apcStack_2c[0] = pcVar2;
LAB_0c2890b2:
  *param_1 = apcStack_2c[0];
  return iVar4;
joined_r0x0c2890e6:
  apcStack_2c[0] = pcVar2;
  if (pcVar5 <= pcVar2) goto LAB_0c2890b2;
  cVar1 = *pcVar2;
  if ((byte)(cVar1 - 9) < 0x18) {
    if ((int)((0x80001bU >> (uint)(byte)(cVar1 - 9)) << 0x1f) < 0) goto LAB_0c2890f2;
LAB_0c289132:
    if (param_3 == 0) {
      FUN_0c2881e8(apcStack_2c,pcVar5,0);
    }
    else {
      if (param_2 <= iVar4) goto LAB_0c2890b2;
      FUN_0c2881e8(apcStack_2c,pcVar5,0);
      *(undefined2 *)(param_3 + iVar4 * 2) = extraout_var;
    }
    if (apcStack_2c[0] == pcVar2) {
      iVar4 = -1;
      apcStack_2c[0] = pcVar2;
      goto LAB_0c2890b2;
    }
    iVar4 = iVar4 + 1;
    if ((cVar6 == '\0') || (pcVar2 = apcStack_2c[0], pcVar5 <= apcStack_2c[0])) goto LAB_0c2890b2;
  }
  else {
    if (cVar1 != '\0') {
      if (cVar1 != '%') {
        if (cVar6 != cVar1) goto LAB_0c289132;
        apcStack_2c[0] = pcVar2 + 1;
        goto LAB_0c2890b2;
      }
      if (pcVar2 < pcVar5) {
        do {
          pcVar3 = pcVar2 + 1;
          if ((*pcVar2 == '\r') || (*pcVar2 == '\n')) break;
          pcVar2 = pcVar3;
        } while (pcVar5 != pcVar3);
      }
    }
LAB_0c2890f2:
    pcVar2 = pcVar2 + 1;
  }
  goto joined_r0x0c2890e6;
}


