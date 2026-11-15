/* AI_VOC @ 0xc012ec0 */

void AI_VOC(int param_1,int param_2,uint param_3,char *param_4)

{
  int *piVar1;
  int *piVar2;
  short sVar3;
  char *pcVar4;
  int iVar5;
  int unaff_r4;
  char unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int in_r12;
  int in_lr;
  
  do {
    *(int *)(unaff_r10 + 0x78c) = param_1;
    iVar5 = unaff_r10;
code_r0x0c012e5c:
    unaff_r10 = iVar5 + 0xc;
    if (param_2 == in_lr) {
      iVar5 = unaff_r4 + param_2 * 0xc;
      *(int *)(iVar5 + 0x794) = *(int *)(iVar5 + 0x794) - in_r12;
      if (param_4[-0xc] == param_4[0xc]) {
        *(undefined4 *)(param_4 + -4) = *(undefined4 *)(param_4 + 0x14);
        iVar5 = (0x76 - param_3 & 0xffff) * 0xc;
        if (0x76 < unaff_r6) {
          iVar5 = 0;
        }
        pcVar4 = (char *)func_0x0c002650(param_4,param_4 + 0x18,iVar5);
        unaff_r5 = unaff_r5 + -2;
      }
      else {
        iVar5 = (0x77 - param_3 & 0xffff) * 0xc;
        if (0x77 < unaff_r6) {
          iVar5 = 0;
        }
        pcVar4 = (char *)func_0x0c002650(param_4,param_4 + 0xc,iVar5);
        unaff_r5 = unaff_r5 + -1;
      }
      do {
        do {
          param_3 = unaff_r6 - 1;
          sVar3 = (short)param_3;
          unaff_r6 = (int)sVar3;
          param_4 = pcVar4 + -0xc;
          unaff_r7 = unaff_r7 + -0xc;
          if ((unaff_r6 < 1) || (*param_4 == '\0')) {
            *(char *)(unaff_r4 + 0x78c) = (char)unaff_r9 + unaff_r5;
            func_0x0c029618(2,uRam0c012b98,uRam0c012bb4);
            return;
          }
          piVar1 = (int *)(pcVar4 + -8);
          piVar2 = (int *)(pcVar4 + -4);
          pcVar4 = param_4;
        } while (299 < (uint)(*piVar2 - *piVar1));
        param_3 = param_3 & 0xffff;
        in_lr = (int)(short)(sVar3 + 1);
        for (param_2 = in_lr; param_2 < unaff_r9; param_2 = (int)(short)((short)param_2 + 1)) {
          if (*(char *)(unaff_r8 * param_2 + unaff_r4 + 0x790) == *param_4) {
            if (unaff_r6 < param_2) {
              in_r12 = (int)(short)(*piVar2 - *piVar1);
              iVar5 = unaff_r7;
              goto code_r0x0c012e5c;
            }
            break;
          }
        }
      } while( true );
    }
    *(int *)(iVar5 + 0x794) = *(int *)(iVar5 + 0x794) - in_r12;
    in_lr = (int)(short)((short)in_lr + 1);
    param_1 = *(int *)(iVar5 + 0x798) - in_r12;
  } while( true );
}

