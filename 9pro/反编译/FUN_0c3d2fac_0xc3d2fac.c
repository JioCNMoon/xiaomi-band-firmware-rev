//  @ 0xc3d2fac  (thumb)

void FUN_0c3d2fac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(iRam200cacd0 + 0x68) != 0) {
    iVar2 = *(int *)(iRam200cacd0 + 0x60);
    iVar3 = *(int *)(iRam200cacd0 + 100);
    if (*(char *)(iRam200cacd0 + 0x6d) != '\0') {
      if (*(char *)(iRam200cacd0 + 0x6c) == '\0') {
        iVar1 = func_0x0c3e1a9c();
        iVar2 = iVar2 + (iVar1 - *(int *)(iRam200cacd0 + 0x50));
      }
      else {
        iVar1 = func_0x0c3e1a9c();
        iVar3 = iVar3 + (iVar1 - *(int *)(iRam200cacd0 + 0x58));
      }
    }
    if (iVar2 != 0 || iVar3 != 0) {
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      func_0x0c068350(&uStack_48,0xc,0x2c77f1f0,
                      *(undefined2 *)(*(int *)(iRam200cacd0 + 0x68) + 0xb8));
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      func_0x0c068350(&uStack_54,0xc,0x2c7af0ac,iVar3);
      uStack_3c = func_0x0c44f5e8();
      iStack_38 = *(int *)(iRam200cacd0 + 0x68) + 8;
      puStack_30 = &uStack_54;
      puStack_34 = &uStack_48;
      uStack_2c = FUN_0c3d2f6c();
      uVar4 = func_0x0c06b470(0);
      func_0x0c3e2870(5,4,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar2,&uStack_3c,5);
    }
  }
  FUN_0c3d1b08(param_1,param_2);
  return;
}


