// FUN_0c2f7eb4 @ 0xc2f7eb4  (thumb)

void FUN_0c2f7eb4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar3 = iRam20103c9c;
  iVar2 = *(int *)(iRam20103c9c + 4);
  if (iRam20103c9c != 0x20103c98) {
    do {
      iVar1 = FUN_0c2e8f5c(iVar3 + 8,param_1);
      if (iVar1 == 0) {
        if (*(char *)(iVar3 + 0xe) == '\0') {
          return;
        }
        if (*(char *)(iVar3 + 0xf) == '\x01') {
          return;
        }
        iVar2 = FUN_0c3042a4(7);
        if (iVar2 != 0) {
          uVar4 = FUN_0c2e8f98(param_1);
          FUN_0c130d20(7,0x2cb54a84,0x2ccfeeb8,uVar4);
        }
        iVar2 = FUN_0c2fc43c(param_1,&uStack_24);
        if (iVar2 == 0) {
          *(undefined1 *)(iVar3 + 0xf) = 1;
          if (*(int *)(iVar3 + 0x14) != 0) {
            FUN_0c2f2954();
          }
          uVar4 = FUN_0c2f2878(0x9c4,0,0,0,&UNK_0c3b7d4d,iVar3);
          *(undefined4 *)(iVar3 + 0x14) = uVar4;
          return;
        }
        iVar3 = FUN_0c3042a4(3);
        if (iVar3 == 0) {
          return;
        }
        FUN_0c130d20(3,0x2cb54aa8,0x2ccfeeb8,iVar2);
        return;
      }
      bVar5 = iVar2 != 0x20103c98;
      iVar3 = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
    } while (bVar5);
  }
  iVar3 = FUN_0c3042a4(3);
  if (iVar3 != 0) {
    uVar4 = FUN_0c2e8f98(param_1);
    FUN_0c130d20(3,0x2cb54a50,0x2ccfeeb8,uVar4);
  }
  return;
}


