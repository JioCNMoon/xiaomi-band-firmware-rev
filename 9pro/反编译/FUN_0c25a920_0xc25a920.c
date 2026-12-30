// FUN_0c25a920 @ 0xc25a920  (thumb)

void FUN_0c25a920(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined1 uStack_2c;
  
  iVar1 = FUN_0c2588c8(0x200c9390,param_1);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x1c) == 0) {
      *(undefined1 *)(iVar1 + 0x24) = 1;
      iVar2 = FUN_0c256ebc(param_1);
      if (iVar2 != 0) {
        iVar3 = FUN_0c2588c8(0x200c9390,param_1);
        if (param_1 != 0x3e) {
          if (param_1 == 0x42) {
            iVar4 = FUN_0c2606c8();
            if (iVar4 == 0) {
              *(undefined4 *)(iVar3 + 0x10) = 0;
            }
          }
          else if (param_1 != 0x60) {
            func_0x0c4349c0(*(undefined4 *)(iVar3 + 0x10),0,*(undefined4 *)(iVar3 + 0x14));
          }
        }
        uVar5 = *(undefined4 *)(iVar2 + 4);
        *(undefined2 *)(iVar3 + 0x30) = 0;
        *(undefined4 *)(iVar3 + 0x18) = uVar5;
        if (*(char *)(iVar2 + 8) == '\0') {
          uVar5 = FUN_0c3ea00a(*(undefined4 *)(iVar2 + 4),0,&UNK_0c2dca71,0x200c9390);
        }
        else {
          uVar5 = *(undefined4 *)(iVar2 + 4);
          func_0x0c4349c0(auStack_38,0,0x18);
          auStack_38[0] = 2;
          uStack_2c = 1;
          uStack_34 = uVar5;
          uVar5 = FUN_0c3e9c34(auStack_38,0,&UNK_0c2dca71,0x200c9390);
        }
        *(undefined4 *)(iVar3 + 0x28) = uVar5;
        if (param_1 == 0x60) {
          iVar2 = *(int *)(iVar3 + 0x10);
          if (((*(int *)(iVar2 + 8) == 0) && (iVar3 = FUN_0c2588c8(0x200c9390,0x3e), iVar3 != 0)) &&
             (*(int *)(iVar3 + 0x10) != 0)) {
            *(int *)(iVar2 + 8) = *(int *)(iVar3 + 0x10);
          }
        }
      }
    }
    iVar2 = *(int *)(iVar1 + 0x1c) + 1;
    *(int *)(iVar1 + 0x1c) = iVar2;
    if (param_1 == 0x42) {
      FUN_0c06b0e8(6,0x2c6b14d7,0x2c6bf31a,0x2c6b3be8,iVar2);
    }
  }
  return;
}


