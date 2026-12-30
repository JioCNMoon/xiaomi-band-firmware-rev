// FUN_0c7b8fa8 @ 0xc7b8fa8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c7b8fa8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  
  if (*(short *)((int)param_1 + 0xe) == 3) {
    iVar2 = param_1[2];
    sVar1 = 3;
    if (iVar2 != iVar2 + *param_1 * 0x20) {
      do {
        if (*(short *)(iVar2 + 0x1e) == 0) {
          *(undefined2 *)(iVar2 + 0x1e) = 0x1c05;
          *(undefined1 *)(iVar2 + 0x1d) = 0xd;
          *(undefined1 *)(iVar2 + 0x10) = 0;
          sVar1 = *(short *)((int)param_1 + 0xe);
        }
        else if (*(short *)(iVar2 + 0x1e) == 3) goto LAB_0c7b900a;
        while (iVar2 = iVar2 + 0x20, sVar1 != 3) {
          FUN_0c124180(0x2cc8ead4,0x43d,0);
LAB_0c7b900a:
          FUN_0c7b8fa8(iVar2 + 0x10,param_2);
          sVar1 = *(short *)((int)param_1 + 0xe);
        }
      } while (iVar2 != param_1[2] + *param_1 * 0x20);
    }
    return;
  }
  FUN_0c124180(0x2cc8ead4,0x43a,0,param_4,param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


