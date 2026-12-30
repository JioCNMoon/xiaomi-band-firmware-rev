// FUN_0c75830c @ 0xc75830c  (thumb)

void FUN_0c75830c(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = piRam2013c2cc;
  if (piRam2013c2cc != (int *)0x0) {
    do {
      if (((piVar4[1] == (uint)(param_3 << 0x10) >> 0x18) && (*piVar4 == 4)) &&
         (iVar2 = piVar4[3], *(ushort *)(iVar2 + 0xe) == param_1)) {
        iVar3 = piVar4[2];
        if ((uint)(param_3 << 8) >> 0x18 == 2) {
          cVar1 = *(char *)(param_4 + 2);
          iVar5 = param_4;
          if ((cVar1 != '\0') && (*(int *)(iVar3 + 0x24) != 0)) {
            status_init();
            *(undefined4 *)(iVar3 + 0x24) = 0;
            *(undefined2 *)(iVar3 + 0x20) = 0;
            cVar1 = *(char *)(param_4 + 2);
            iVar2 = piVar4[3];
          }
          FUN_0c7581e4(iVar2,piVar4,cVar1,iVar2,iVar5);
          status_init(param_4);
          return;
        }
        if (*(ushort *)(param_4 + 2) != 0) {
          iVar2 = ctrl_data_init((uint)*(ushort *)(iVar3 + 0x20) + (uint)*(ushort *)(param_4 + 2));
          if (*(int *)(iVar3 + 0x24) != 0) {
            func_0x0c4c8db0(iVar2,*(int *)(iVar3 + 0x24),*(undefined2 *)(iVar3 + 0x20));
            status_init(*(undefined4 *)(iVar3 + 0x24));
          }
          func_0x0c4c8db0((uint)*(ushort *)(iVar3 + 0x20) + iVar2,param_4 + 7,
                          *(undefined2 *)(param_4 + 2));
          *(int *)(iVar3 + 0x24) = iVar2;
          *(short *)(iVar3 + 0x20) = *(short *)(iVar3 + 0x20) + *(short *)(param_4 + 2);
          status_init(param_4);
          return;
        }
        break;
      }
      piVar4 = (int *)piVar4[-1];
    } while (piVar4 != (int *)0x0);
  }
  status_init(param_4);
  return;
}


