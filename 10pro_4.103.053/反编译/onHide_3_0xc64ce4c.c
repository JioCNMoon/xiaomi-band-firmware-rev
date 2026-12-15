// onHide_3 @ 0xc64ce4c  (thumb)

void onHide_3(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_24;
  
  pcVar4 = *(char **)(param_1 + 0x114);
  if ((pcVar4 != (char *)0x0) && (0 < *(int *)(param_1 + 0x118))) {
    if (*pcVar4 != '\x02') {
      FUN_0ca4ef40(3,0,0x2cc540cc,0x2cc542e4,0x2cdca0d4);
      return;
    }
    if (pcVar4[1] == '\x11') {
      uVar3 = (uint)(byte)pcVar4[0x10];
      FUN_0ca4ef40(6,0,0x2cc540ec,0x2cc542e4,0x2cdca0d4,uVar3);
      if (*(char *)(param_2 + 0x7c) != '\x04') {
        uVar5 = *(undefined4 *)(param_2 + 0x80);
        uVar6 = *(undefined4 *)(param_2 + 0x84);
        *(undefined1 *)(param_2 + 0x7c) = 2;
        uStack_24 = 1;
        iVar1 = FUN_0c8fadf4();
        FUN_0c8fa7bc(0x16,&uStack_24,uVar5,uVar6,iVar1 - *(int *)(param_2 + 0x88),&uStack_24,1);
        if ((*(int *)(param_2 + 0x24) != 0) && (*(char *)(param_2 + 0x90) != '\0')) {
          FUN_0c8a64dc();
          *(undefined1 *)(param_2 + 0x90) = 0;
        }
        if (*(int *)(param_2 + 0x68) != 0) {
          func_0x0c595ea0();
        }
        cVar2 = pcVar4[0x10];
        if (cVar2 != '\0') {
          cVar2 = '\x01';
        }
        (*(code *)0x1c065829)(param_2 + 0x48,cVar2);
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc5410c,0x2cc542e4,0x2cdca0d4,uVar3);
    }
  }
  return;
}


