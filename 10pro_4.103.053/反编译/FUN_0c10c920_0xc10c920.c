// FUN_0c10c920 @ 0xc10c920  (thumb)

int FUN_0c10c920(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 auStack_28 [4];
  
  puVar5 = &uStack_38;
  if ((param_1 == 0) && (param_1 = func_0x0c113b0c(), param_1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c113ec4(param_1);
    if (iVar1 != 0) {
      uVar4 = *(byte *)(param_1 + 0x3a) & 4;
      if ((*(byte *)(param_1 + 0x3a) & 4) != 0) {
        func_0x0c113ac4(3,0x2cbda5f4,0x11f,0x2cd810d8,0x2cbda72c,0x2cbda70c,0x2cbda6d8);
        func_0x0c113d0c();
        return iRam2010131c;
      }
      if (param_2 == 0) {
        *(undefined4 *)(param_1 + 0x25c) = 0;
        return iVar1;
      }
      uStack_38 = 0;
      uStack_34 = 0;
      iStack_30 = func_0x0c113c8c(param_1);
      iStack_30 = iStack_30 + -1;
      iStack_2c = func_0x0c113c44(param_1);
      iStack_2c = iStack_2c + -1;
      iVar1 = func_0x0c113a54(auStack_28,param_2,puVar5);
      if (iVar1 != 0) {
        if (*(char *)(param_1 + 0x39) == '\x02') {
          *(undefined4 *)(param_1 + 0x3c) = uStack_38;
          *(undefined4 *)(param_1 + 0x40) = uStack_34;
          *(int *)(param_1 + 0x44) = iStack_30;
          *(int *)(param_1 + 0x48) = iStack_2c;
          *(undefined4 *)(param_1 + 0x25c) = 1;
          iVar1 = func_0x0c113bcc(param_1,0x36,uVar4);
        }
        else {
          iVar1 = func_0x0c113bcc(param_1,0x33,auStack_28);
          if (iVar1 == 1) {
            if (*(int *)(param_1 + 0x25c) == 0) {
              puVar5 = auStack_28;
              iVar1 = 1;
              uVar2 = 0;
            }
            else {
              do {
                iVar1 = func_0x0c113e9c(auStack_28,param_1 + uVar4 * 0x10 + 0x3c,0);
                if (iVar1 != 0) {
                  return iVar1;
                }
                uVar2 = *(uint *)(param_1 + 0x25c);
                uVar4 = uVar4 + 1 & 0xffff;
              } while (uVar4 < uVar2);
              if (uVar2 < 0x20) {
                puVar5 = auStack_28;
                iVar1 = uVar2 + 1;
              }
              else {
                iVar1 = 1;
                *(undefined4 *)(param_1 + 0x25c) = 0;
                uVar2 = 0;
              }
            }
            iVar3 = param_1 + uVar2 * 0x10;
            *(undefined4 *)(iVar3 + 0x3c) = *puVar5;
            *(undefined4 *)(iVar3 + 0x40) = puVar5[1];
            *(undefined4 *)(iVar3 + 0x44) = puVar5[2];
            *(undefined4 *)(iVar3 + 0x48) = puVar5[3];
            *(int *)(param_1 + 0x25c) = iVar1;
            iVar1 = func_0x0c113bcc(param_1,0x36,0);
          }
        }
      }
    }
  }
  return iVar1;
}


