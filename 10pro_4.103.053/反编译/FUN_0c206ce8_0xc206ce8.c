// FUN_0c206ce8 @ 0xc206ce8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca48164) */
/* WARNING: Removing unreachable block (ram,0x0ca48204) */
/* WARNING: Removing unreachable block (ram,0x0ca48358) */
/* WARNING: Removing unreachable block (ram,0x0ca48214) */
/* WARNING: Removing unreachable block (ram,0x0ca48260) */
/* WARNING: Removing unreachable block (ram,0x0ca48392) */
/* WARNING: Removing unreachable block (ram,0x0ca4826c) */
/* WARNING: Removing unreachable block (ram,0x0ca482f4) */
/* WARNING: Removing unreachable block (ram,0x0ca483ba) */
/* WARNING: Removing unreachable block (ram,0x0ca48306) */
/* WARNING: Removing unreachable block (ram,0x0ca48272) */
/* WARNING: Removing unreachable block (ram,0x0ca483aa) */
/* WARNING: Removing unreachable block (ram,0x0ca483b0) */
/* WARNING: Removing unreachable block (ram,0x0ca48290) */
/* WARNING: Removing unreachable block (ram,0x0ca482a4) */
/* WARNING: Removing unreachable block (ram,0x0ca482c0) */
/* WARNING: Removing unreachable block (ram,0x0ca482ec) */
/* WARNING: Removing unreachable block (ram,0x0ca48370) */
/* WARNING: Removing unreachable block (ram,0x0ca4837c) */
/* WARNING: Removing unreachable block (ram,0x0ca48220) */
/* WARNING: Removing unreachable block (ram,0x0ca48226) */
/* WARNING: Removing unreachable block (ram,0x0ca48384) */
/* WARNING: Removing unreachable block (ram,0x0ca4822e) */
/* WARNING: Removing unreachable block (ram,0x0ca482e6) */
/* WARNING: Removing unreachable block (ram,0x0ca482c4) */
/* WARNING: Removing unreachable block (ram,0x0ca48324) */
/* WARNING: Removing unreachable block (ram,0x0ca482d6) */

char * FUN_0c206ce8(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  
  if (param_2 == (char *)0x0) {
    pcVar4 = (char *)0x2cd80da4;
  }
  else if (*param_2 == '\0') {
    pcVar4 = (char *)0x2cd80da4;
  }
  else {
    pcVar4 = param_2;
    if (*param_2 != '/') {
      pcVar4 = (char *)FUN_0ca3ffd0(0x2cd80db0);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = (char *)0x2cd80da4;
      }
      iVar5 = func_0x0c597140(param_2,0x2cc774f8);
      if (iVar5 != 0) {
        iVar5 = func_0x0c597140(pcVar4,0x2cbef188,param_2,param_4);
        pcVar8 = (char *)(param_1 + 0x30);
        if (iVar5 == 0) {
          FUN_0ca46938(pcVar8,0x400,0x2cbee124,param_2);
        }
        else {
          FUN_0ca46938(pcVar8,0x400,0x2cc2c19c,pcVar4);
        }
        if (pcVar8 == (char *)0x0) {
          puVar7 = (undefined4 *)FUN_0ca40254();
          *puVar7 = 0x16;
        }
        else {
          cVar1 = *pcVar8;
          if (cVar1 == '\0') {
            puVar7 = (undefined4 *)FUN_0ca40254();
            *puVar7 = 2;
          }
          else {
            pcVar4 = (char *)FUN_0ca57fd4(0x100);
            if (pcVar4 != (char *)0x0) {
              pcVar10 = pcVar4;
              if (cVar1 == '/') {
                cVar1 = '/';
              }
              else {
                iVar5 = FUN_0ca540ec(pcVar4,0x100);
                if (iVar5 == 0) {
                  FUN_0ca57f88(pcVar4);
                  return (char *)0x0;
                }
                uVar6 = func_0x0cbbb1f8(pcVar4);
                if (uVar6 < 2) {
                  cVar1 = *pcVar8;
                }
                else {
                  pcVar10 = pcVar4 + uVar6;
                  cVar1 = *pcVar8;
                }
              }
joined_r0x0ca48182:
              while (pcVar3 = pcVar8, cVar1 == '/') {
                pcVar8 = pcVar3 + 1;
                cVar1 = pcVar3[1];
              }
              pcVar8 = pcVar3;
              if (cVar1 == '\0') {
                if (pcVar4 == pcVar10) {
                  pcVar10 = pcVar4 + 1;
                  *pcVar4 = '/';
                }
                *pcVar10 = '\0';
                return pcVar4;
              }
              do {
                pcVar9 = pcVar8;
                pcVar8 = pcVar9 + 1;
                cVar2 = *pcVar8;
                if (cVar2 == '/') break;
              } while (cVar2 != '\0');
              if (cVar1 == '.') goto LAB_0ca48238;
              goto LAB_0ca4819e;
            }
            puVar7 = (undefined4 *)FUN_0ca40254();
            *puVar7 = 0xc;
          }
        }
        return (char *)0x0;
      }
    }
  }
  iVar5 = func_0x0cbbb1f8();
  pcVar8 = (char *)FUN_0ca57fd4(iVar5 + 1);
  if (pcVar8 != (char *)0x0) {
    func_0x0cbbb388(pcVar8,pcVar4,iVar5 + 1);
  }
  return pcVar8;
LAB_0ca48238:
  cVar1 = cVar2;
  if ((int)pcVar8 - (int)pcVar3 != 1) {
    if ((pcVar3[1] == '.') && ((int)pcVar8 - (int)pcVar3 == 2)) {
      if (pcVar4 != pcVar10) {
        do {
          pcVar10 = pcVar10 + -1;
        } while (*pcVar10 != '/');
      }
    }
    else {
LAB_0ca4819e:
      if (0xff < (int)(pcVar8 + (int)(pcVar10 + ((1 - (int)pcVar4) - (int)pcVar3)))) {
        puVar7 = (undefined4 *)FUN_0ca40254();
        *puVar7 = 0x24;
        FUN_0ca57f88(pcVar4);
        return (char *)0x0;
      }
      *pcVar10 = '/';
      func_0x0cbbb388(pcVar10 + 1,pcVar3,(int)pcVar8 - (int)pcVar3);
      pcVar10[(int)(pcVar9 + (2 - (int)pcVar3))] = '\0';
      pcVar10 = pcVar10 + (int)(pcVar9 + (2 - (int)pcVar3));
      cVar1 = pcVar9[1];
    }
  }
  goto joined_r0x0ca48182;
}


