// FUN_0c5c7478 @ 0xc5c7478  (thumb)

void FUN_0c5c7478(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r9;
  undefined4 in_stack_00000024;
  
  FUN_0c130d20(7,0x2cbf1ba8);
  if (*(char *)(unaff_r9 + 0x1d0) != '\0') {
    if (*(char *)(unaff_r9 + 0x1d4) != '\0') {
      func_0x0c4c8a30(uRam2012043c);
      uVar3 = func_0x0c4c8f30(uRam2012043c);
      FwErrCode(uVar3,0);
      in_stack_00000024 = CONCAT13(in_stack_00000024._3_1_,0xffffff);
      func_0x0c4c8a70(uVar3,in_stack_00000024,0);
      func_0x0c4c8da0(uVar3,0x66,0);
      func_0x0c4c8bf8(uVar3,0);
      func_0x0c4c8420(uVar3,0x130);
      func_0x0c4c8830(uVar3,2,0);
      func_0x0c4c9188(uVar3,2,0,0xfa);
      func_0x0c4c9490(uVar3,0x2cbf1bc8);
      return;
    }
    iVar1 = func_0x0c4c81d8();
    iVar2 = func_0x0c4c81e0(uRam2012043c,0);
    if (iVar2 != 0) {
      func_0x0c4c8770(iVar2,0,0);
      func_0x0c4c8628(iVar2,0x150,0x200007d1);
      func_0x0c4c8cb8(iVar2,0xffffff,0);
      func_0x0c4c83f8(iVar2,0,0);
      func_0x0c4c7b20(iVar2,1);
      uVar3 = func_0x0c4c86e0(uRam2012043c,iVar1 + -2);
      func_0x0c4c8ef0(iVar2,uVar3,0xe,0);
      uVar5 = 0;
      if (*(short *)(unaff_r9 + 0x1d6) != 0) {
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
          func_0x0c4c8500(uVar3,0x55,0);
          func_0x0c4c8628(uVar3,0x144,0x8c);
          uVar4 = func_0x0c4c8f30(uVar3);
          func_0x0c4c8628(uVar4,0x40);
          uVar6 = uVar5 + 1;
          func_0x0c4c9188(uVar4,1,0x1e,0x26);
          FUN_0c12a83c(&stack0x00000024,0x2cb75ab0,uVar6);
          func_0x0c4c9490(uVar4,&stack0x00000024);
          func_0x0c4c8830(uVar4,2,0);
          func_0x0c4c8500(uVar4,0x7fff,0);
          func_0x0c4c8cb8(uVar4,0xffffff,0);
          func_0x0c4c83f8(uVar4,0x19,0);
          Azimuth(uVar4,0);
          func_0x0c4c8a70(uVar4,0xffffff,0);
          func_0x0c4c8da0(uVar4,0xff,0);
          uVar4 = func_0x0c4c8f30(uVar3);
          func_0x0c4c8bf8(uVar4,1);
          func_0x0c4c8628(uVar4,0x130,0x30);
          func_0x0c4c9188(uVar4,1,0x72,0x1b);
          func_0x0c4c9490(uVar4,*(undefined4 *)(*(int *)(unaff_r9 + 0x1d8) + uVar5 * 8 + 4));
          func_0x0c4c8830(uVar4,1,0);
          Impact(uVar4,0);
          func_0x0c4c8a70(uVar4,0xffffff,0);
          func_0x0c4c8da0(uVar4,0xff,0);
          uVar3 = func_0x0c4c8f30(uVar3);
          func_0x0c4c8bf8(uVar3,1);
          func_0x0c4c8628(uVar3,0x130,0x22);
          func_0x0c4c9188(uVar3,1,0x72,0x4d);
          func_0x0c4c9490(uVar3,*(undefined4 *)(*(int *)(unaff_r9 + 0x1d8) + uVar5 * 8));
          func_0x0c4c8830(uVar3,1,0);
          binary_parse_get_one_of_imgarray(uVar3,0);
          func_0x0c4c8a70(uVar3,0xffffff,0);
          uVar5 = uVar6;
        } while (uVar6 < *(ushort *)(unaff_r9 + 0x1d6));
      }
      func_0x0c4c9550(iVar2,0);
    }
  }
  return;
}


