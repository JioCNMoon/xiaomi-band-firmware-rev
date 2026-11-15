// miwear_fb_draw_image @ 0xc044238  (thumb)

int miwear_fb_draw_image(int param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *extraout_r1;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char acStack_22 [2];
  
  if ((param_1 != 0) && (param_4 = *(int *)(param_1 + 0x10), pcVar3 = param_2, param_4 != 0))
  goto LAB_0c044256;
  uVar2 = 0x1f0;
  while( true ) {
    func_0x0c064b8a(0x2c5da973,uVar2,0);
    pcVar3 = extraout_r1;
LAB_0c044256:
    iVar4 = *(int *)(param_4 + 0x1c);
    if (iVar4 != 0) break;
    uVar2 = 499;
  }
  if (*(int *)(iVar4 + 0x44) << 0x1f < 0) {
    pcVar5 = pcVar3;
    do {
      if (pcVar5 == pcVar3 + param_3) {
        return (int)pcVar5 - (int)param_2;
      }
      acStack_22[0] = *pcVar5;
      if (acStack_22[0] == '\r') {
        if (*(int *)(iVar4 + 0x44) << 0x1c < 0) {
          acStack_22[0] = '\n';
LAB_0c044290:
          if ((*(uint *)(iVar4 + 0x44) & 0x24) != 0) {
            acStack_22[1] = 0xd;
            iVar1 = func_0x0c2fedc0(iVar4 + 0x20,acStack_22 + 1,1);
            if (iVar1 < 0) {
              return iVar1;
            }
          }
        }
      }
      else if (acStack_22[0] == '\n') goto LAB_0c044290;
      iVar1 = func_0x0c2fedc0(iVar4 + 0x20,acStack_22,1);
      pcVar5 = pcVar5 + 1;
    } while (-1 < iVar1);
  }
  else {
    iVar1 = func_0x0c2fedc0(iVar4 + 0x20);
  }
  return iVar1;
}


