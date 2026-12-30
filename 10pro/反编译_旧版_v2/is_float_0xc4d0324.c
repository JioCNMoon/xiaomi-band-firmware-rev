// is_float @ 0xc4d0324  (FUN_0c3a2658)

/* WARNING: Globals starting with '_' overlap smaller FUN_0c1093f8 at the same address */

void is_float(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r5;
  int iVar3;
  undefined4 unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r10;
  int iVar4;
  undefined4 uVar5;
  int unaff_r11;
  undefined4 in_cr0;
  int iVar6;
  
  iVar3 = unaff_r5 + 0x160;
  coprocessor_storelong(0xc,in_cr0,iVar3);
  uVar2 = (uint)*(ushort *)(unaff_r5 + 0x198);
  iVar6 = param_4;
  do {
    func_0x0c4c9188(unaff_r6,7,0xc,param_4,param_3,iVar6);
    iVar4 = unaff_r11;
    while( true ) {
      unaff_r11 = iVar3;
      iVar3 = func_0x0c99f4fc(uVar2);
      *(undefined2 *)(unaff_r7 + 0x1c) = 0x4040;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0x40;
      uVar1 = *(undefined4 *)(unaff_r7 + 0x1c);
      *unaff_r8 = iVar3;
      func_0x0c4c8cb8(iVar3,uVar1,0);
      func_0x0c99f518(*unaff_r8,0x2cb8b8b0);
      func_0x0c4c83f0(*unaff_r8,&UNK_0c58fe79,7,0);
      *(int *)(*unaff_r8 + 0x18) = iVar4;
      func_0x0c4c8628(*unaff_r8,0x30);
      func_0x0c4c8ef0(*unaff_r8,unaff_r6,0x14,8,0);
      iVar3 = func_0x0c3fb834();
      if (iVar3 == 0) {
        func_0x0c4c8ef0(*unaff_r8,unaff_r6,0x14,6,0);
      }
      else {
        func_0x0c4c8830(unaff_r6,3,0);
        func_0x0c4c8ef0(*unaff_r8,unaff_r6,0x11,0xfffffffa,0);
      }
      if (unaff_r11 == 8) {
        uVar5 = *(undefined4 *)(unaff_r7 + 4);
        iRam201149a0 = func_0x0c31afe0(0x2cbb708c,0);
        func_0x0c4c9288(*(undefined4 *)(iRam201149a0 * 4 + 0x2011497c),3);
        func_0x0c4c93c0();
        uVar1 = func_0x0c4c8d58(uVar5,0);
        func_0x0c4c9188(uVar1,5,0);
        func_0x0c4c7fa0(uVar1,_is_float);
        uVar1 = func_0x0c988474(uVar5);
        func_0x0c4c8960(uVar1,0x40000);
        func_0x0c4c7ef8(uVar1,0,0x20);
        func_0x0c4c8628(uVar1,0xa0,0x58);
        func_0x0c4c8500(uVar1,100,0);
        *(undefined2 *)(unaff_r7 + 0x20) = 0x2222;
        *(undefined1 *)(unaff_r7 + 0x22) = 0x22;
        func_0x0c988510(uVar1,*(undefined4 *)(unaff_r7 + 0x20));
        func_0x0c9884ec(uVar1,uRam0c4d0328);
        func_0x0c4c9188(uVar1,5,0,0xfffffffc);
        func_0x0c4c83f0(uVar1,&UNK_0c58fde5,4,0);
        return;
      }
      unaff_r8 = unaff_r8 + 1;
      uVar2 = func_0x0c4c81e0();
      func_0x0c4c89c0(uVar2,0);
      func_0x0c4c7c60(uVar2,0);
      func_0x0c4c80a0(uVar2,0);
      func_0x0c4c93c0(uVar2,0);
      func_0x0c4c8960(uVar2,2);
      func_0x0c4c8628(uVar2,0x148,0x70);
      func_0x0c4c84c8(uVar2,0);
      func_0x0c4c83f8(uVar2,0xff,0);
      *(undefined1 *)(unaff_r7 + 0x1a) = 0x22;
      *(undefined2 *)(unaff_r7 + 0x18) = 0x2222;
      func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 0x18),0);
      func_0x0c4c8900(uVar2,0xff,0);
      func_0x0c4c8770(uVar2,0);
      func_0x0c4c89c0(uVar2,0);
      func_0x0c4c7c60(uVar2,0);
      func_0x0c4c80a0(uVar2,0);
      func_0x0c4c93c0(uVar2,0);
      func_0x0c4c8500(uVar2,0x18,0);
      func_0x0c4c9188(uVar2,2,0,unaff_r11 * 0x78);
      func_0x0c4c83f0(uVar2,&UNK_0c58fe79,7,0);
      *(int *)(uVar2 + 0x18) = unaff_r11;
      iVar3 = unaff_r11 + 1;
      func_0x0c4c8980(unaff_r7 + 0x20,0,0x80);
      uVar1 = func_0x0c125c54(0x2cbb7114,0x2cbb70fc,iVar3);
      unaff_r10 = unaff_r10 + 1;
      param_3 = *unaff_r10;
      func_0x0c12a8bc(unaff_r7 + 0x20,0x7f,uVar1,iVar3);
      unaff_r6 = func_0x0c4c8f30(uVar2);
      func_0x0c3ff898(unaff_r6,0x2010cf28,0xff,0);
      func_0x0c4c8bf8(unaff_r6,3);
      func_0x0c4c9490(unaff_r6,unaff_r7 + 0x20);
      func_0x0c4c8628(unaff_r6,0xfc,0x30);
      param_4 = func_0x0c3fb834();
      if (param_4 == 0) break;
      func_0x0c4c9188(unaff_r6,8,0xfffffff4,0);
      iVar4 = unaff_r11;
    }
  } while( true );
}


