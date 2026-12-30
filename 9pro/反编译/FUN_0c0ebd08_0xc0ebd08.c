// FUN_0c0ebd08 @ 0xc0ebd08  (thumb)

undefined4 FUN_0c0ebd08(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_28 [8];
  
  if ((param_1 == 0) || (param_2 == (byte *)0x0)) {
    uVar3 = 5;
  }
  else {
    iVar4 = 0x2c646b00;
    FUN_0c0efa20(auStack_28);
    iVar5 = 0;
    while (*(int *)(iVar4 + 8) != 0) {
      iVar1 = FUN_0c06674e(auStack_28,iVar4,6);
      iVar4 = iVar4 + 0x18;
      if (iVar1 == 0) {
        uVar2 = *(undefined4 *)(iVar5 * 0x18 + 0x2c646b10);
        iVar4 = func_0x0c434888(uVar2);
        if ((int)(uint)*param_2 < iVar4) {
          return 0;
        }
        *param_2 = (byte)iVar4;
        goto LAB_0c0ebd82;
      }
      iVar5 = iVar5 + 1;
    }
    iVar4 = func_0x0c434888(0x2c642cb4);
    uVar2 = 0x2c642cb4;
    *param_2 = (byte)iVar4;
LAB_0c0ebd82:
    uVar3 = 0;
    func_0x0c4349f0(param_1,uVar2,iVar4);
  }
  return uVar3;
}


