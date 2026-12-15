// FUN_0c29b004 @ 0xc29b004  (thumb)

int FUN_0c29b004(int param_1,int param_2,int param_3,undefined1 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  
  iVar8 = param_3;
  if (param_3 == 0) {
    iVar8 = (*pcRam200d3008)(1,0x118);
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 0x100) = 0xffffffff;
      *(undefined4 *)(iVar8 + 0x104) = 0x7fffffff;
      goto LAB_0c29b01a;
    }
LAB_0c29b148:
    iVar8 = 0;
  }
  else {
LAB_0c29b01a:
    *(undefined1 *)(iVar8 + 0x111) = param_4;
    if (param_1 != 0) {
      if (param_2 != 0) {
        iVar3 = func_0x0c597140(param_2,0x2cc47d74);
        if (iVar3 == 0) {
          iVar4 = FUN_0ca47eb0();
          *(undefined1 *)(iVar8 + 0x110) = 0;
          iVar3 = 0;
          if (iVar4 != 0) goto LAB_0c29b04a;
        }
        else {
          iVar4 = FUN_0ca46f2c(param_2,0x2ccd8730);
          if (iVar4 == 0) {
            if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
              FUN_0c29ce60(param_1,0x2cbe8d3c,param_2);
            }
          }
          else {
            *(undefined1 *)(iVar8 + 0x110) = 0;
            iVar3 = iVar4;
LAB_0c29b04a:
            pcVar5 = (char *)(*pcRam200d3018)(5000);
            if (pcVar5 == (char *)0x0) {
              (*pcRam200d3014)();
              if (param_3 == 0) {
                piVar9 = (int *)(iVar8 + -4);
                do {
                  piVar9 = piVar9 + 1;
                  piVar2 = (int *)*piVar9;
                  while (piVar2 != (int *)0x0) {
                    iVar4 = *piVar2;
                    FUN_0c299d00(piVar2);
                    piVar2 = (int *)iVar4;
                  }
                } while ((int *)(iVar8 + 0xf8) != piVar9);
                (*pcRam200d3014)(iVar8);
              }
              if (iVar3 != 0) {
                FUN_0ca47014(iVar3);
              }
              goto LAB_0c29b148;
            }
            while (iVar6 = FUN_0c29c5f8(pcVar5,5000,iVar4), iVar6 != 0) {
              iVar6 = FUN_0c2be474(pcVar5,0x2cbe8d68,0xb);
              if (iVar6 == 0) {
                uVar7 = 0;
                pcVar10 = pcVar5;
              }
              else {
                pcVar10 = pcVar5 + 0xb;
                cVar1 = pcVar5[0xb];
                while ((cVar1 != '\0' && ((cVar1 == ' ' || (cVar1 == '\t'))))) {
                  pcVar10 = pcVar10 + 1;
                  cVar1 = *pcVar10;
                }
                uVar7 = 1;
              }
              FUN_0c299fb4(param_1,iVar8,uVar7,1,pcVar10,0,0,1);
            }
            (*pcRam200d3014)(pcVar5);
            FUN_0c299d58(iVar8);
            if (iVar3 != 0) {
              FUN_0ca47014(iVar3);
            }
          }
        }
      }
      *(byte *)(param_1 + 0xce1) = *(byte *)(param_1 + 0xce1) | 0x20;
    }
    *(undefined1 *)(iVar8 + 0x110) = 1;
  }
  return iVar8;
}


