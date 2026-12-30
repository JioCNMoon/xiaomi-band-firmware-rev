// FUN_0c23d9f4 @ 0xc23d9f4  (thumb)

int FUN_0c23d9f4(int param_1,char *param_2,int param_3,undefined1 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  
  iVar7 = param_3;
  if (param_3 == 0) {
    iVar7 = (*pcRam200c9ae0)(1,0x118);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 0x100) = 0xffffffff;
      *(undefined4 *)(iVar7 + 0x104) = 0x7fffffff;
      goto LAB_0c23da0a;
    }
LAB_0c23db3a:
    iVar7 = 0;
  }
  else {
LAB_0c23da0a:
    *(undefined1 *)(iVar7 + 0x111) = param_4;
    if (param_1 != 0) {
      if (param_2 != (char *)0x0) {
        if ((*param_2 == '-') && (param_2[1] == '\0')) {
          iVar3 = FUN_0c12bc8c(0);
          *(undefined1 *)(iVar7 + 0x110) = 0;
          iVar9 = 0;
          if (iVar3 != 0) {
LAB_0c23da36:
            pcVar4 = (char *)(*pcRam200c9af0)(5000);
            if (pcVar4 == (char *)0x0) {
              (*pcRam200c9aec)();
              if (param_3 == 0) {
                piVar8 = (int *)(iVar7 + -4);
                do {
                  piVar8 = piVar8 + 1;
                  piVar2 = (int *)*piVar8;
                  while (piVar2 != (int *)0x0) {
                    iVar3 = *piVar2;
                    FUN_0c23c658(piVar2);
                    piVar2 = (int *)iVar3;
                  }
                } while ((int *)(iVar7 + 0xf8) != piVar8);
                (*pcRam200c9aec)(iVar7);
              }
              if (iVar9 != 0) {
                FUN_0c12aea0(iVar9);
              }
              goto LAB_0c23db3a;
            }
            while (iVar5 = FUN_0c23efe4(pcVar4,5000,iVar3), iVar5 != 0) {
              iVar5 = FUN_0c261220(pcVar4,0x2cb41748,0xb);
              if (iVar5 == 0) {
                uVar6 = 0;
                pcVar10 = pcVar4;
              }
              else {
                pcVar10 = pcVar4 + 0xb;
                cVar1 = pcVar4[0xb];
                while ((cVar1 != '\0' && ((cVar1 == ' ' || (cVar1 == '\t'))))) {
                  pcVar10 = pcVar10 + 1;
                  cVar1 = *pcVar10;
                }
                uVar6 = 1;
              }
              FUN_0c23c934(param_1,iVar7,uVar6,1,pcVar10,0,0,1);
            }
            (*pcRam200c9aec)(pcVar4);
            FUN_0c23c6ac(iVar7);
            if (iVar9 != 0) {
              FUN_0c12aea0(iVar9);
            }
          }
        }
        else {
          iVar3 = aKz(param_2,0x2cb87218);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar7 + 0x110) = 0;
            iVar9 = iVar3;
            goto LAB_0c23da36;
          }
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(param_1,0x2cb4171c,param_2);
          }
        }
      }
      *(byte *)(param_1 + 0xce1) = *(byte *)(param_1 + 0xce1) | 0x20;
    }
    *(undefined1 *)(iVar7 + 0x110) = 1;
  }
  return iVar7;
}


