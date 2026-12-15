// FUN_0c2a2466 @ 0xc2a2466  (thumb)

int FUN_0c2a2466(int param_1,char *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  *param_2 = param_4;
  if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
    FUN_0c29ce60(param_1,0x2cbe99d0);
  }
  FUN_0c2b7f38(&uStack_40,param_1,9);
  uVar4 = *(uint *)(param_1 + 0x48c);
  if (uVar4 == 0) {
    uVar4 = 60000;
  }
  FUN_0c2be79c(&uStack_40);
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  iStack_28 = uStack_38;
  uStack_24 = uStack_34;
  lVar6 = FUN_0c298eb0(param_1,&uStack_30,0);
  iVar2 = (int)((ulonglong)lVar6 >> 0x20);
  if ((lVar6 == 0) || ((int)(uint)((uint)lVar6 < uVar4) <= iVar2)) {
    uVar5 = FUN_0c2be7e4(uStack_30,uStack_2c,iStack_28,uStack_24,*(undefined4 *)(param_1 + 0x728),
                         *(undefined4 *)(param_1 + 0x72c),*(undefined4 *)(param_1 + 0x730),
                         *(undefined4 *)(param_1 + 0x734));
    iVar2 = -(int)((ulonglong)uVar5 >> 0x20) - (uint)(uVar4 < (uint)uVar5);
    if (uVar4 == (uint)uVar5 && iVar2 == 0) goto LAB_0c2a2518;
  }
  if (-1 < iVar2) {
    iVar2 = FUN_0c2a22e4(param_1,param_2);
    if (iVar2 == 0) {
      if (*param_2 == '\0') {
        iVar3 = *(int *)(param_1 + 0x48c);
        iVar1 = 60000;
        if (iVar3 != 0) {
          iVar1 = iVar3;
        }
        FUN_0c2b4048(param_1,iVar3,iVar1,0,0xd);
      }
      else {
        iVar2 = FUN_0c2a1290(param_1);
        if (iVar2 == 0) {
          iVar2 = *(int *)(param_1 + 0x18);
          if ((((-1 < (int)((uint)*(byte *)(iVar2 + 0x1c2) << 0x1c)) ||
               (-1 < (int)((uint)*(byte *)(param_1 + 0x65c) << 0x1c))) ||
              (iVar1 = FUN_0c2970e4(iVar2,1), iVar1 != 0)) ||
             (iVar1 = FUN_0c2ca208(param_1,iVar2,1), iVar1 == 0)) {
            uVar5 = FUN_0c296f94(param_1,1,1,&stack0xffffffe7);
            iVar1 = (int)uVar5;
            if ((iVar1 == 0) && ((char)((uint)unaff_r4 >> 0x18) != '\0')) {
              if (*(char *)(iVar2 + 0x2df) == '!') {
                FUN_0c2b8354(param_1,(int)((ulonglong)uVar5 >> 0x20),
                             *(undefined4 *)(param_1 + 0xc00),*(undefined4 *)(param_1 + 0xc04));
                uStack_24 = 1;
                iStack_28 = iVar1;
                FUN_0c2c0550(param_1,0xffffffff,0xffffffff,0xffffffff);
              }
              else {
                uStack_24 = 0xffffffff;
                iStack_28 = iVar1;
                FUN_0c2c0550(param_1,1,*(undefined4 *)(iVar2 + 0x2b0),*(undefined4 *)(iVar2 + 0x2b4)
                            );
              }
              *(undefined1 *)(iVar2 + 0x250) = 1;
              *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
            }
          }
          return iVar1;
        }
      }
    }
    return iVar2;
  }
LAB_0c2a2518:
  FUN_0c29cd8c(param_1,0x2cbe98dc);
  return 0xc;
}


