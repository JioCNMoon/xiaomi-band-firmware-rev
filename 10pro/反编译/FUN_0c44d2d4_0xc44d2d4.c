// FUN_0c44d2d4 @ 0xc44d2d4  (thumb)

void FUN_0c44d2d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  short *unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  do {
    func_0x0c4c8ef0(unaff_r5,param_2,param_3,param_4);
    func_0x0c4c8090(unaff_r4);
    sVar1 = func_0x0c4c79b0(unaff_r4);
    *unaff_r9 = *unaff_r9 + 0x20 + sVar1;
    while( true ) {
      unaff_r10 = (undefined4 *)func_0x0c4c8810(0x200d08bc,unaff_r10);
      if (unaff_r10 == (undefined4 *)0x0) {
        return;
      }
      unaff_r4 = func_0x0c4c81e0(*(undefined4 *)(unaff_r7 + 4),0);
      func_0x0c4c8770(unaff_r4,0);
      func_0x0c4c89c0(unaff_r4,0);
      func_0x0c4c7c60(unaff_r4,0);
      func_0x0c4c80a0(unaff_r4,0);
      func_0x0c4c93c0(unaff_r4,0);
      func_0x0c4c91b0(unaff_r4,0x10);
      *(undefined2 *)(unaff_r7 + 0xc) = unaff_r6;
      *(char *)(unaff_r7 + 0xe) = (char)unaff_r6;
      func_0x0c4c8cb8(unaff_r4,*(undefined4 *)(unaff_r7 + 0xc),0);
      func_0x0c4c8628(unaff_r4,0x150,0x200007d1);
      func_0x0c4c9188(unaff_r4,2,0,(int)*unaff_r9);
      iVar2 = (**(code **)(*(int *)(unaff_r11 + 0x18) + 4))(uRam2011019c);
      if ((iVar2 != 0) &&
         (iVar2 = (**(code **)(*(int *)(unaff_r11 + 0x18) + 0x70))(*unaff_r10), iVar2 != 0)) break;
      FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1f818);
    }
    uVar3 = func_0x0c4c8f30(unaff_r4);
    uVar4 = (**(code **)(iVar2 + 0x28))(unaff_r10[1]);
    func_0x0c4c9490(uVar3,uVar4);
    uVar4 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar3,uVar4,0);
    *(undefined2 *)(unaff_r7 + 0x1c) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0x99;
    func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x1c),0);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8420(uVar3,0x138);
    func_0x0c4c8bf8(uVar3,3);
    func_0x0c4c9188(uVar3,2,0);
    uVar4 = (**(code **)(iVar2 + 0x2c))(unaff_r10[1]);
    param_2 = func_0x0c4c8d58(unaff_r4,0);
    func_0x0c4c7fa0(param_2,uVar4);
    func_0x0c4c8628(param_2,0x130,0xc1);
    func_0x0c4c8ef0(param_2,uVar3,0xe,0);
    unaff_r5 = FUN_0c988474(unaff_r4);
    func_0x0c4c8628(unaff_r5,0xa0,0x42);
    *(undefined2 *)(unaff_r7 + 0x18) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0x1a) = 0x22;
    func_0x0c4c8cb8(unaff_r5,*(undefined4 *)(unaff_r7 + 0x18),0);
    func_0x0c4c83f0(unaff_r5,&UNK_0c50d12d,7,unaff_r10);
    iVar2 = FUN_0c44f670(unaff_r10);
    if (iVar2 == 0) {
      *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
      FUN_0c9885b4(unaff_r5,*(undefined4 *)(unaff_r7 + 0x10));
      uVar3 = FUN_0c125c38(0x2cb98d14);
      FUN_0c988688(unaff_r5,uVar3);
    }
    else {
      func_0x0c4c91b0(unaff_r5,2);
      *(undefined2 *)(unaff_r7 + 0x14) = 0x6666;
      *(undefined1 *)(unaff_r7 + 0x16) = 0x66;
      FUN_0c9885b4(unaff_r5,*(undefined4 *)(unaff_r7 + 0x14));
      uVar3 = FUN_0c125c38(0x2cb98d08);
      FUN_0c988688(unaff_r5,uVar3);
    }
    param_4 = 0;
    param_3 = 0xe;
  } while( true );
}


