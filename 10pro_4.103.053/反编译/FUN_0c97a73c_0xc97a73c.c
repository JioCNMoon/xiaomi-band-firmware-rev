// FUN_0c97a73c @ 0xc97a73c  (thumb)

int FUN_0c97a73c(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  char acStack_19 [5];
  
  FUN_0c983d1c(0x2ce0f1b8,0x2cced2e4);
  if (*param_1 == 0x36) {
    if (*(byte *)(param_1 + 9) != param_3) {
      if (param_3 == 0) {
        iVar3 = FUN_0c97a4b4(param_1,0);
        if (iVar3 < 0) {
          FUN_0c983d6c(0x2ce0f1b8,0x2cceed64);
        }
        pcVar2 = (code *)**(undefined4 **)(param_1[0xb] + 8);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)(*(undefined4 *)(param_1[0xb] + 4),0);
        }
        *(undefined1 *)(param_1 + 9) = 0;
        FUN_0c97ca1c(param_1 + 0x14,*param_1,0,0);
        *(undefined1 *)((int)param_1 + 0x49) = 0;
      }
      else {
        pcVar2 = (code *)**(undefined4 **)(param_1[0xb] + 8);
        if (pcVar2 != (code *)0x0) {
          iVar3 = 0;
          (*pcVar2)(*(undefined4 *)(param_1[0xb] + 4),1);
          acStack_19[0] = '\0';
          FUN_0ca545cc(10000);
          FUN_0c94b9c0(*(undefined4 *)(param_1[0xb] + 4));
          do {
            iVar1 = FUN_0c979e30(param_1,0,acStack_19);
            if ((-1 < iVar1) && (acStack_19[0] == 's')) {
              cVar4 = 's';
              if (iVar3 == 0) {
                iVar3 = FUN_0c97a4b4(param_1,1);
                goto joined_r0x0c97a820;
              }
              break;
            }
            iVar3 = iVar3 + 1;
            FUN_0ca545cc(3000);
            cVar4 = acStack_19[0];
          } while (iVar3 != 3);
          FUN_0c983d6c(0x2ce0f1b8,0x2cceece0,iVar3,iVar1,cVar4);
        }
        iVar3 = FUN_0c97a4b4(param_1,1);
joined_r0x0c97a820:
        if (iVar3 < 0) {
          FUN_0c983d6c(0x2ce0f1b8,0x2cceed08);
          iVar3 = param_1[0xb];
          if ((code *)**(undefined4 **)(iVar3 + 8) != (code *)0x0) {
            (*(code *)**(undefined4 **)(iVar3 + 8))(*(undefined4 *)(iVar3 + 4),0);
            FUN_0ca545cc(15000);
            (*(code *)**(undefined4 **)(param_1[0xb] + 8))(*(undefined4 *)(param_1[0xb] + 4),1);
            FUN_0ca545cc(15000);
            iVar3 = param_1[0xb];
          }
          FUN_0c94b9c0(*(undefined4 *)(iVar3 + 4));
          iVar3 = FUN_0c97a4b4(param_1,1);
          if (iVar3 < 0) {
            FUN_0c983d6c(0x2ce0f1b8,0x2cceed34,iVar3);
            pcVar2 = (code *)**(undefined4 **)(param_1[0xb] + 8);
            if (pcVar2 == (code *)0x0) {
              return iVar3;
            }
            (*pcVar2)(*(undefined4 *)(param_1[0xb] + 4),0);
            return iVar3;
          }
        }
        *(undefined1 *)(param_1 + 9) = 1;
        *(undefined1 *)((int)param_1 + 0x49) = 1;
      }
    }
    iVar3 = 0;
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}


