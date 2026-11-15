//  @ 0xc0a2b92  (thumb)

int FUN_0c0a2b92(int *param_1,undefined4 param_2,undefined4 *param_3,char param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char cStack_31;
  int iStack_30;
  undefined1 auStack_2c [12];
  
  cStack_31 = param_4;
  iVar2 = func_0x0c0a6e2a(param_1,param_2,&iStack_30,0x30);
  if (iVar2 == 0) {
    iVar5 = *param_1 + iStack_30;
    iVar2 = func_0x0c0a2b0c(param_1,iVar5,&cStack_31,auStack_2c);
    if (iVar2 == 0) {
      iVar2 = func_0x0c0a6f78(param_1,iVar5,&iStack_30);
      cVar1 = cStack_31;
      if (iVar2 == 0) {
        if (iVar5 == *param_1 + iStack_30) {
          if (((byte)(cStack_31 - 1) < 3) &&
             (*(int *)((uint)(byte)(cStack_31 - 1) * 4 + 0x2c62a378) != 0)) {
            iVar2 = func_0x0c0ae6b8(param_3);
            if (iVar2 == 0) {
              if (cVar1 == '\x01') {
                uVar3 = FUN_0c09edfc();
                iVar2 = FUN_0c09e3a8(param_1,iVar5,uVar3);
                if (iVar2 == 0) {
                  if (*param_1 == iVar5) {
                    return 0;
                  }
                  iVar2 = -0x3b66;
                }
              }
              else {
                uVar3 = FUN_0c09ee1a(*param_3,param_3[1]);
                iVar2 = FUN_0c0a2780(auStack_2c,uVar3);
                if (iVar2 == 0) {
                  iVar4 = FUN_0c09ee1a(*param_3,param_3[1]);
                  iVar2 = FUN_0c0a00ac();
                  if (iVar2 == 0) {
                    iVar2 = func_0x0c0a0248(iVar4,iVar4 + 0x88);
                  }
                  *param_1 = iVar5;
                  if (iVar2 == 0) {
                    return 0;
                  }
                }
              }
              func_0x0c0ae69e(param_3);
            }
          }
          else {
            iVar2 = -0x3c80;
          }
        }
        else {
          iVar2 = -0x3b66;
        }
      }
      else {
        iVar2 = iVar2 + -0x3b00;
      }
    }
  }
  else {
    iVar2 = iVar2 + -0x3d00;
  }
  return iVar2;
}


