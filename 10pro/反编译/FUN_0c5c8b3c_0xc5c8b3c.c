// FUN_0c5c8b3c @ 0xc5c8b3c  (thumb)

void FUN_0c5c8b3c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  FUN_0c130d20(7,0x2cbf22e4);
  if (*(char *)(param_1 + 0x1b4) != '\0') {
    iVar1 = func_0x0c4c81d8(uRam2012043c);
    iVar2 = func_0x0c4c81e0(uRam2012043c,0);
    func_0x0c4c89c0(iVar2,0);
    func_0x0c4c7c60(iVar2,0);
    func_0x0c4c80a0(iVar2,0);
    func_0x0c4c93c0(iVar2,0);
    if (iVar2 != 0) {
      func_0x0c4c8770(iVar2,0);
      func_0x0c4c8628(iVar2,0x150,0x200007d1);
      func_0x0c4c8cb8(iVar2,0xffffff,0);
      func_0x0c4c83f8(iVar2,0);
      func_0x0c4c7b20(iVar2,1);
      uVar3 = func_0x0c4c86e0(uRam2012043c,iVar1 + -2);
      func_0x0c4c8ef0(iVar2,uVar3,0xe,0,0xc);
      if (*(short *)(param_1 + 0x1b8) != 0) {
        uVar6 = 0;
        do {
          uVar3 = func_0x0c4c81e0(iVar2,0);
          func_0x0c4c89c0(uVar3,0);
          func_0x0c4c7c60(uVar3,0);
          func_0x0c4c80a0(uVar3,0);
          func_0x0c4c93c0(uVar3,0);
          func_0x0c4c91b0(uVar3,0x10);
          func_0x0c4c8cb8(uVar3,0xffffff,0);
          func_0x0c4c83f8(uVar3,0x19,0);
          func_0x0c4c8770(uVar3,0);
          func_0x0c4c8500(uVar3,0x18,0);
          func_0x0c4c8628(uVar3,0x144,0x78);
          func_0x0c4c9188(uVar3,9,0);
          uVar4 = func_0x0c4c8f30(uVar3);
          func_0x0c4c8bf8(uVar4,1);
          func_0x0c4c8628(uVar4,0x130,0x2a);
          func_0x0c4c9188(uVar4,2,0,10);
          uVar5 = Keyboard(0x2010cf10);
          func_0x0c4c8e78(uVar4,uVar5,0);
          func_0x0c4c9490(uVar4,*(undefined4 *)(*(int *)(param_1 + 0x1bc) + uVar6 * 8));
          func_0x0c4c8830(uVar4,1,0);
          func_0x0c4c8a70(uVar4,0xffffff,0);
          func_0x0c4c8da0(uVar4,0xff,0);
          uVar3 = func_0x0c4c8f30(uVar3);
          func_0x0c4c8bf8(uVar3,1);
          func_0x0c4c8628(uVar3,0x130,0x2a);
          func_0x0c4c8ef0(uVar3,uVar4,0xe,0,4);
          uVar4 = Keyboard(0x2010cf10);
          func_0x0c4c8e78(uVar3,uVar4,0);
          func_0x0c4c9490(uVar3,*(undefined4 *)(*(int *)(param_1 + 0x1bc) + uVar6 * 8 + 4));
          func_0x0c4c8830(uVar3,1,0);
          binary_parse_get_one_of_imgarray(uVar3,0);
          func_0x0c4c8a70(uVar3,0xffffff,0);
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(param_1 + 0x1b8));
      }
      func_0x0c4c9550(iVar2,0);
      return;
    }
  }
  return;
}


