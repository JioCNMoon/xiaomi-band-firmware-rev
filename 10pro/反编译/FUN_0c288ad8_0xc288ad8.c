// FUN_0c288ad8 @ 0xc288ad8  (thumb)

int FUN_0c288ad8(undefined4 *param_1,char *param_2,int param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  char *pcStack_30;
  undefined4 auStack_2c [2];
  
  pcVar3 = (char *)*param_1;
  if (pcVar3 < param_2) {
    if (*pcVar3 == '[') {
      cVar5 = ']';
    }
    else {
      if (*pcVar3 != '{') {
        cVar5 = '\0';
        goto LAB_0c288b04;
      }
      cVar5 = '}';
    }
    pcVar3 = pcVar3 + 1;
    if (pcVar3 < param_2) {
LAB_0c288b04:
      iVar6 = 0;
      do {
        while( true ) {
          if (param_2 <= pcVar3) goto LAB_0c288b5c;
          cVar1 = *pcVar3;
          if ((byte)(cVar1 - 9) < 0x18) break;
          if (cVar1 != '\0') {
            if (cVar1 != '%') {
              if (cVar1 == cVar5) {
                *param_1 = pcVar3 + 1;
                return iVar6;
              }
              goto LAB_0c288b72;
            }
            if (pcVar3 < param_2) {
              do {
                pcVar4 = pcVar3 + 1;
                if ((*pcVar3 == '\r') || (*pcVar3 == '\n')) break;
                pcVar3 = pcVar4;
              } while (param_2 != pcVar4);
            }
          }
joined_r0x0c288b5a:
          pcVar3 = pcVar3 + 1;
        }
        if ((int)((0x80001bU >> (uint)(byte)(cVar1 - 9)) << 0x1f) < 0) goto joined_r0x0c288b5a;
LAB_0c288b72:
        if (param_4 == 0) {
          puVar7 = auStack_2c;
        }
        else {
          if (param_3 <= iVar6) {
LAB_0c288b5c:
            *param_1 = pcVar3;
            return iVar6;
          }
          puVar7 = (undefined4 *)(param_4 + iVar6 * 4);
        }
        pcStack_30 = pcVar3;
        uVar2 = FUN_0c2881e8(&pcStack_30,param_2,param_5);
        *puVar7 = uVar2;
        if (pcStack_30 == pcVar3) {
          *param_1 = pcVar3;
          return -1;
        }
        iVar6 = iVar6 + 1;
        if ((cVar5 == '\0') || (pcVar3 = pcStack_30, param_2 <= pcStack_30)) {
          *param_1 = pcStack_30;
          return iVar6;
        }
      } while( true );
    }
  }
  *param_1 = pcVar3;
  return 0;
}


