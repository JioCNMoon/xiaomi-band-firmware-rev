// write_after_cb @ 0xc0442d4  (thumb)

int write_after_cb(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar6;
  char cVar7;
  int iVar8;
  char *pcVar5;
  
  if ((param_1 != 0) && (param_4 = *(int *)(param_1 + 0x10), param_4 != 0)) goto LAB_0c0442f2;
  uVar3 = 400;
  while( true ) {
    func_0x0c064b8a(0x2c5da973,uVar3,0);
LAB_0c0442f2:
    iVar8 = *(int *)(param_4 + 0x1c);
    if (iVar8 != 0) break;
    uVar3 = 0x193;
  }
  if ((*(uint *)(iVar8 + 0x3c) & 0x1c0) == 0) {
    iVar1 = func_0x0c2ff388(iVar8 + 8);
  }
  else {
    while (iVar2 = func_0x0c2ff388(iVar8 + 8,param_2,param_3), iVar1 = iVar2, 0 < iVar2) {
      pcVar5 = param_2;
      iVar1 = 0;
      do {
        while( true ) {
          pcVar4 = pcVar5 + 1;
          cVar7 = *pcVar5;
          pcVar5 = pcVar4;
          if (cVar7 == '\n') break;
          if (cVar7 == '\r') {
            if (-1 < *(int *)(iVar8 + 0x3c) << 0x17) goto LAB_0c04431e;
            cVar7 = '\n';
          }
LAB_0c044354:
          iVar6 = iVar1 + 1;
          param_2[iVar1] = cVar7;
          iVar1 = iVar6;
          if (pcVar4 == param_2 + iVar2) goto LAB_0c04435e;
        }
        if (-1 < *(int *)(iVar8 + 0x3c) << 0x19) goto LAB_0c044354;
LAB_0c04431e:
        if (-1 < *(int *)(iVar8 + 0x3c) << 0x18) {
          cVar7 = '\r';
          goto LAB_0c044354;
        }
      } while (pcVar4 != param_2 + iVar2);
      if (iVar1 != 0) break;
    }
  }
LAB_0c04435e:
  if (*(int *)(iVar8 + 0x40) << 0x1c < 0) {
    miwear_fb_draw_image(param_1,param_2,iVar1);
  }
  return iVar1;
}


