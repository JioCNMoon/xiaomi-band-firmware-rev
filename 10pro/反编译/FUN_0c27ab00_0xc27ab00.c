// FUN_0c27ab00 @ 0xc27ab00  (thumb)

int FUN_0c27ab00(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_70 [80];
  
  iVar1 = FUN_0c25f9e4(param_1,param_4,param_6);
  if (((param_6 != 0) && (*(int *)(param_2 + 0x14) != 0)) && (iVar1 == 0)) {
    wakeup_next_send(auStack_70,0x50,0x2cb4c460,param_3);
    iVar3 = *param_5;
    if (iVar3 != 0) {
      do {
        if ((param_5[1] & ~param_6) == 0) {
          param_6 = param_6 & ~param_5[1];
          if (param_6 == 0) {
            iVar3 = FUN_0c26edb0(0x201036ac,0x2cb4c48c,auStack_70,iVar3,0x2cb4c3ac);
            if (iVar3 == 0) {
              return 0;
            }
            goto LAB_0c27ab96;
          }
          iVar3 = FUN_0c26edb0(0x201036ac,0x2cb4c48c,auStack_70,iVar3,0x2cb36f3c);
          if (iVar3 != 0) goto LAB_0c27ab96;
          uVar2 = func_0x0c4c85b0(auStack_70);
          wakeup_next_send(auStack_70,0x50,0x2cb4c47c,uVar2,0x2cb31d9c);
        }
        param_5 = param_5 + 2;
        iVar3 = *param_5;
      } while (iVar3 != 0);
      if (param_6 == 0) {
        return 0;
      }
    }
    iVar3 = FUN_0c26edb0(0x201036ac,0x2cb4c480,auStack_70,param_6);
    if (iVar3 != 0) {
LAB_0c27ab96:
      iVar1 = iVar3;
    }
  }
  return iVar1;
}


