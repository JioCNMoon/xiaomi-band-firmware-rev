// FUN_0c443bc0 @ 0xc443bc0  (thumb)

void FUN_0c443bc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar3;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 *unaff_r10;
  
  do {
    func_0x0c4c93c0(param_1,param_3);
    func_0x0c4c8ef0(unaff_r5,unaff_r8,3,6);
    func_0x0c4c8960(unaff_r5,2);
    func_0x0c4c8960(unaff_r5,0x4000);
    func_0x0c4c8960(unaff_r5,1);
    uVar1 = func_0x0c4c8f30(unaff_r4);
    FUN_0c3ff898(uVar1,0x2010cee0,0xff,0);
    func_0x0c4c8628(uVar1,0x102);
    func_0x0c4c8830(uVar1,2,0);
    func_0x0c4c93c0(uVar1,4,0);
    func_0x0c4c80a0(uVar1,0);
    func_0x0c4c9490(uVar1,unaff_r6[0xc]);
    func_0x0c4c9188(uVar1,9,0);
    func_0x0c4c8ef0(uVar1,unaff_r8,0xe,0);
    func_0x0c4c8960(uVar1,1);
    *unaff_r6 = unaff_r4;
    do {
      puVar3 = unaff_r6;
      unaff_r6 = puVar3 + 0x10;
      if (unaff_r6 == unaff_r10) {
        return;
      }
    } while (*(char *)((int)puVar3 + 0x55) == '\0');
    unaff_r4 = func_0x0c4c81e0(*(undefined4 *)(unaff_r7 + 4),0);
    chartDataSetsParse();
    func_0x0c4c83f8(unaff_r4,0);
    func_0x0c4c8900(unaff_r4,0);
    func_0x0c4c8420(unaff_r4,0x9c);
    func_0x0c4c80e8(unaff_r4);
    func_0x0c4c83f0(unaff_r4);
    func_0x0c4c8960(unaff_r4,2);
    func_0x0c4c91b0(unaff_r4,0x10);
    unaff_r8 = FUN_0c4438c4(unaff_r4);
    uVar2 = puVar3[0x19];
    uVar1 = func_0x0c4c86e0(unaff_r8,0);
    func_0x0c4c7fa0(uVar1,uVar2);
    func_0x0c4c9188(uVar1,9,0);
    func_0x0c4c8960(unaff_r8,2);
    func_0x0c4c8960(unaff_r8,0x4000);
    func_0x0c4c93c0(unaff_r8,0);
    func_0x0c4c80a0(unaff_r8,0);
    param_1 = func_0x0c4c8d58(unaff_r4,0);
    func_0x0c4c7fa0(param_1,0x2cb96b7c);
    func_0x0c4c89c0(param_1,0);
    func_0x0c4c7c60(param_1,0);
    func_0x0c4c80a0(param_1,0);
    param_3 = 0;
    unaff_r5 = param_1;
  } while( true );
}


