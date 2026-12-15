// FUN_0c1f4ee8 @ 0xc1f4ee8  (thumb)

void FUN_0c1f4ee8(undefined4 param_1,int param_2,char *param_3,uint param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcStack_18;
  uint uStack_14;
  
  if (param_2 == 0) {
    if (param_4 < 2) {
      uVar3 = 0x2cbd53e0;
    }
    else {
      if ((param_3[param_4 - 2] == -0x70) && (param_3[param_4 - 1] == '\0')) {
        if (3 < param_4) {
          pcVar2 = param_3;
          do {
            cVar1 = *pcVar2;
            pcVar2 = pcVar2 + 1;
            if ((cVar1 == -0x61) && (*pcVar2 == 'p')) {
              uVar3 = 0x2cbd5430;
              goto FUN_0ca4688c;
            }
          } while (pcVar2 != param_3 + (param_4 - 3));
        }
        FUN_0ca46bb8(0x2cbd544c);
        pcStack_18 = param_3;
        uStack_14 = param_4;
        FUN_0ca42e10(0x2cc2e5a0,&pcStack_18,1);
        return;
      }
      uVar3 = 0x2cbd540c;
    }
  }
  else {
    uVar3 = 0x2cbd53e0;
  }
FUN_0ca4688c:
  uVar4 = FUN_0ca47eb0(1);
  FUN_0ca47bc4(uVar4,uVar3,&stack0xfffffff4);
  return;
}


