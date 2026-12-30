// FUN_0c45eba4 @ 0xc45eba4  (thumb)

uint FUN_0c45eba4(int param_1,int param_2,char *param_3,undefined4 param_4,undefined4 param_5,
                 char param_6)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  
  puVar2 = (undefined4 *)FUN_0c06f508();
  if (puVar2 == (undefined4 *)0x0) {
LAB_0c45ec00:
    uVar8 = 0x3f;
  }
  else {
    if (param_2 == 0) {
      *(undefined1 *)(puVar2 + 5) = 0;
    }
    else {
      if (((int)puVar2[2] < 1) || (*(char *)(puVar2 + 5) == '\0')) {
        puVar2[2] = 1;
        puVar2[3] = 0x3f;
        *puVar2 = 0;
        puVar2[4] = 0;
        *(undefined1 *)(puVar2 + 5) = 1;
      }
      while( true ) {
        pbVar7 = (byte *)puVar2[4];
        if (pbVar7 != (byte *)0x0) {
          uVar8 = (uint)*pbVar7;
          if (uVar8 != 0) {
            if (uVar8 != 0x3a) {
              if ((param_6 != '\0') && (uVar8 == 0x2d)) {
                puVar2[4] = pbVar7 + 1;
                uVar8 = FUN_0c459c74(puVar2,param_2,param_4,0);
                if (uVar8 != 0x3f) {
                  return uVar8;
                }
                puVar2[2] = puVar2[2] + 1;
                puVar2[4] = 0;
                return 0x3f;
              }
              if (*param_3 == ':') {
                param_3 = param_3 + 1;
                uVar6 = 0x3a;
              }
              else {
                uVar6 = 0x3f;
              }
              pbVar3 = (byte *)FUN_0c0667a4(param_3,uVar8,param_4);
              if (pbVar3 != (byte *)0x0) {
                if (pbVar3[1] == 0x3a) {
                  iVar5 = puVar2[2] + 1;
                  if (pbVar7[1] == 0) {
                    pcVar4 = *(char **)(param_2 + iVar5 * 4);
                    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '-')) {
                      puVar2[4] = 0;
                      *puVar2 = 0;
                      bVar1 = *pbVar3;
                      puVar2[2] = iVar5;
                      puVar2[3] = (uint)bVar1;
                      if (pbVar3[2] != 0x3a) {
                        return uVar6;
                      }
                    }
                    else {
                      *puVar2 = pcVar4;
                      puVar2[2] = puVar2[2] + 2;
                      puVar2[4] = 0;
                    }
                  }
                  else {
                    *puVar2 = pbVar7 + 1;
                    puVar2[2] = iVar5;
                    puVar2[4] = 0;
                  }
                }
                else {
                  puVar2[4] = pbVar7 + 1;
                }
                return (uint)*pbVar3;
              }
            }
            puVar2[3] = uVar8;
            puVar2[4] = pbVar7 + 1;
            goto LAB_0c45ec00;
          }
          puVar2[2] = puVar2[2] + 1;
        }
        if (param_1 <= (int)puVar2[2]) break;
        pcVar4 = *(char **)(param_2 + puVar2[2] * 4);
        puVar2[4] = pcVar4;
        if ((pcVar4 == (char *)0x0) || (*pcVar4 != '-')) goto LAB_0c45ec14;
        puVar2[4] = pcVar4 + 1;
      }
      puVar2[4] = 0;
LAB_0c45ec14:
      *(undefined1 *)(puVar2 + 5) = 0;
    }
    uVar8 = 0xffffffff;
  }
  return uVar8;
}


