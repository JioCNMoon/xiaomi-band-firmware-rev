// onHide @ 0xc64ce4d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onHide(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_24;
  
  uVar4 = _DAT_0c64cf24;
  pcVar3 = *(char **)(param_1 + 0x114);
  if ((pcVar3 != (char *)0x0) && (0 < *(int *)(param_1 + 0x118))) {
    if (*pcVar3 != '\x02') {
      func_0x0ca4ef40(3,0,_DAT_0c64cf2c,_DAT_0c64cf28,_DAT_0c64cf24);
      return;
    }
    if (pcVar3[1] == '\x11') {
      uVar2 = (uint)(byte)pcVar3[0x10];
      func_0x0ca4ef40(6,0,_DAT_0c64cf30,_DAT_0c64cf28,_DAT_0c64cf24,uVar2);
      if (*(char *)(param_2 + 0x7c) != '\x04') {
        uVar4 = *(undefined4 *)(param_2 + 0x80);
        uVar5 = *(undefined4 *)(param_2 + 0x84);
        *(undefined1 *)(param_2 + 0x7c) = 2;
        uStack_24 = 1;
        iVar1 = func_0x0c8fadf4();
        func_0x0c8fa7bc(0x16,&uStack_24,uVar4,uVar5,iVar1 - *(int *)(param_2 + 0x88),&uStack_24,1);
        if ((*(int *)(param_2 + 0x24) != 0) && (*(char *)(param_2 + 0x90) != '\0')) {
          func_0x0c8a64dc();
          *(undefined1 *)(param_2 + 0x90) = 0;
        }
        if (*(int *)(param_2 + 0x68) != 0) {
          func_0x0c595ea0();
        }
                    /* WARNING: Could not recover jumptable at 0x0c596508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*_DAT_0c59650c)(param_2 + 0x48,pcVar3[0x10] != '\0');
        return;
      }
      func_0x0ca4ef40(6,0,_DAT_0c64cf34,_DAT_0c64cf28,uVar4,uVar2);
    }
  }
  return;
}


