// FUN_0c29eacc @ 0xc29eacc  (thumb)

undefined1 FUN_0c29eacc(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  byte bStack_1c;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  if (*(undefined1 **)(param_1 + 0x130) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 0x130) = 0;
  }
  if (*(int *)(param_1 + 0x78) == 0) {
    iVar3 = *(int *)(param_1 + 0x7c);
    if (iVar3 == 0) {
      iVar3 = FUN_0c2b3a80(1,3,7);
      if (iVar3 != 0) {
        *(int *)(param_1 + 0x7c) = iVar3;
        goto LAB_0c29eaf2;
      }
    }
    else {
LAB_0c29eaf2:
      bVar1 = *(byte *)(iVar3 + 0x10d);
      if ((bVar1 & 4) != 0) {
        return 0x5d;
      }
      FUN_0c2b3e00(iVar3,6,*(undefined4 *)(param_1 + 0x630));
      iVar2 = FUN_0c2b41f0(iVar3,param_1);
      if (iVar2 == 0) {
        bStack_1c = *(byte *)(param_1 + 0x65e) >> 7;
        if (-1 < *(char *)(param_1 + 0x65e)) {
          FUN_0ca68c84(0xd,0,auStack_30);
          uStack_40 = uStack_2c;
          uStack_3c = uStack_28;
          uStack_38 = uStack_24;
          uStack_34 = uStack_20;
          iStack_44 = iVar2;
          FUN_0ca68c84(0xd,&iStack_44,0);
        }
        do {
          iStack_48 = 0;
          iVar2 = FUN_0c2b3c60(iVar3,0,0,1000,0);
          if ((iVar2 != 0) || (iVar2 = FUN_0c2b61cc(iVar3,&iStack_48), iVar2 != 0)) {
            if (iVar2 == 3) {
              uVar4 = 0x1b;
            }
            else {
              uVar4 = 0x2b;
            }
            goto LAB_0c29eb48;
          }
        } while ((iStack_48 != 0) || (iVar2 = FUN_0c2b3cec(iVar3,&iStack_44), iVar2 == 0));
        uVar4 = *(undefined1 *)(iVar2 + 8);
LAB_0c29eb48:
        FUN_0c2b49b0(iVar3,param_1);
        if (bStack_1c != 0) {
          return uVar4;
        }
        FUN_0ca68c84(0xd,auStack_30);
        return uVar4;
      }
      FUN_0c2b47b0(iVar3);
      *(uint *)(param_1 + 0x7c) = bVar1 & 4;
      if (iVar2 != 3) goto LAB_0c29eb98;
    }
    uVar4 = 0x1b;
  }
  else {
    FUN_0c29cd8c(param_1,0x2cbe9198);
LAB_0c29eb98:
    uVar4 = 2;
  }
  return uVar4;
}


