// FUN_0c5d9878 @ 0xc5d9878  (thumb)

void FUN_0c5d9878(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint unaff_r4;
  int iVar5;
  int unaff_r7;
  uint uVar6;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    iVar5 = (int)((param_3 - unaff_r4 & 0xff) * -0xca + 0x23a) >> 1;
    uVar6 = unaff_r4 & 0xff;
    *(int *)(unaff_r7 + 4) = param_3;
    do {
      uVar1 = func_0x0c4c8d58();
      TEXT_LOWER();
      uVar4 = 0x2cbf6d6c;
      if (uVar6 == 1) {
        uVar4 = 0x2cbf6d40;
      }
      func_0x0c4c7fa0(uVar1,uVar4);
      func_0x0c4c8628(uVar1,0x70);
      func_0x0c4c9188(uVar1,2,0,iVar5);
      func_0x0c4c8960(uVar1,2);
      iVar2 = FUN_0c5d6c14();
      if (iVar2 == 0) {
        func_0x0c4c83f0(uVar1,&UNK_0c6997e9,7,unaff_r4);
      }
      uVar4 = func_0x0c4c8f30();
      FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
      func_0x0c4c8bf8(uVar4,1);
      *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
      func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0xc),0);
      func_0x0c4c8420(uVar4,0x80);
      if (uVar6 == 1) {
        uVar3 = FUN_0c125c38(0x2cbf6d98);
        func_0x0c4c9490(uVar4,uVar3);
        func_0x0c4c8830(uVar4,2,0);
        func_0x0c4c8ef0(uVar4,uVar1,0xe,0);
        return;
      }
      uVar3 = FUN_0c125c38(0x2cbf6dac);
      func_0x0c4c9490(uVar4,uVar3);
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c8ef0(uVar4,uVar1,0xe,0);
      unaff_r4 = unaff_r4 + 1;
      uVar6 = unaff_r4 & 0xff;
      iVar5 = iVar5 + 0xca;
    } while (uVar6 < *(uint *)(unaff_r7 + 4));
  }
  return;
}


