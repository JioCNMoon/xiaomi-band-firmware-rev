// FUN_0c2f9554 @ 0xc2f9554  (thumb)

undefined4
FUN_0c2f9554(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = *(int *)(iRam20103c9c + 4);
  iVar3 = iRam20103c9c;
  if (iRam20103c9c != 0x20103c98) {
    do {
      iVar2 = FUN_0c2e8f5c(iVar3 + 8,param_1);
      uVar1 = uRam2ccfefe4;
      uVar4 = uRam2ccfefe0;
      if (iVar2 == 0) {
        if (param_2 == (undefined4 *)0x0) {
          *(undefined4 *)(iVar3 + 0x18) = uRam2ccfefdc;
          *(undefined4 *)(iVar3 + 0x1c) = uVar4;
          *(short *)(iVar3 + 0x20) = (short)uVar1;
        }
        else {
          uVar4 = param_2[1];
          *(undefined4 *)(iVar3 + 0x18) = *param_2;
          *(undefined4 *)(iVar3 + 0x1c) = uVar4;
          *(undefined2 *)(iVar3 + 0x20) = *(undefined2 *)(param_2 + 2);
        }
        if (*(char *)(iVar3 + 0xe) == '\0') {
          *(undefined1 *)(iVar3 + 0x22) = 0;
        }
        else {
          *(undefined1 *)(iVar3 + 0x22) = 1;
          FUN_0c2f7eb4(param_1);
        }
        return 0;
      }
      bVar6 = iVar5 != 0x20103c98;
      iVar3 = iVar5;
      iVar5 = *(int *)(iVar5 + 4);
    } while (bVar6);
  }
  iVar3 = FUN_0c3042a4(3);
  if (iVar3 != 0) {
    uVar4 = FUN_0c2e8f98(param_1);
    FUN_0c130d20(3,0x2cb54d28,0x2ccfedf8,uVar4,param_4);
  }
  return 1;
}


