// FUN_0c44d1d4 @ 0xc44d1d4  (thumb)

void FUN_0c44d1d4(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uStack_3c;
  
  iVar2 = (**(code **)(iRam200eb658 + 4))(uRam2011019c);
  if (iVar2 == 0) {
    uVar3 = 0x2cb99b74;
  }
  else {
    uVar3 = (**(code **)(iVar2 + 0x1c))();
    iVar2 = FUN_0c40a6c4(param_1,uVar3,1,0,0);
    if (iVar2 != 0) {
      func_0x0c4c9188(iVar2,1,0,0);
      uVar3 = FUN_0c9a7244(param_1);
      func_0x0c4c89c0(uVar3,0,0);
      func_0x0c4c7c60(uVar3,0,0);
      func_0x0c4c80a0(uVar3,0,0);
      func_0x0c4c93c0(uVar3,0,0);
      func_0x0c4c83f8(uVar3,0,0);
      func_0x0c4c8770(uVar3,0,0);
      func_0x0c4c8628(uVar3,0x150,0x1a8);
      func_0x0c4c9188(uVar3,2,0,0x38);
      func_0x0c4c93c0(uVar3,0x20,0);
      func_0x0c4c80a0(uVar3,0xc,0);
      sRam20110194 = 0;
      puVar4 = (undefined4 *)func_0x0c4c9050(0x200d08bc);
      do {
        if (puVar4 == (undefined4 *)0x0) {
          return;
        }
        uVar5 = func_0x0c4c81e0(uVar3,0);
        func_0x0c4c8770(uVar5,0);
        func_0x0c4c89c0(uVar5,0);
        func_0x0c4c7c60(uVar5,0);
        func_0x0c4c80a0(uVar5,0);
        func_0x0c4c93c0(uVar5,0);
        func_0x0c4c91b0(uVar5,0x10);
        uStack_3c = uStack_3c & 0xff000000;
        func_0x0c4c8cb8(uVar5,uStack_3c,0);
        func_0x0c4c8628(uVar5,0x150,0x200007d1);
        func_0x0c4c9188(uVar5,2,0,(int)sRam20110194);
        iVar2 = (**(code **)(iRam200eb658 + 4))(uRam2011019c);
        if (iVar2 == 0) {
          uVar5 = 0x2cb99b74;
LAB_0c44d4a6:
          FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1f818,uVar5);
        }
        else {
          iVar2 = (**(code **)(iRam200eb658 + 0x70))(*puVar4);
          if (iVar2 == 0) {
            uVar5 = 0x2cb88cf0;
            goto LAB_0c44d4a6;
          }
          uVar6 = func_0x0c4c8f30(uVar5);
          uVar7 = (**(code **)(iVar2 + 0x28))(puVar4[1]);
          func_0x0c4c9490(uVar6,uVar7);
          uVar7 = Keyboard(0x2010cf10);
          func_0x0c4c8e78(uVar6,uVar7,0);
          func_0x0c4c8a70(uVar6,0x999999,0);
          func_0x0c4c8830(uVar6,2,0);
          func_0x0c4c8420(uVar6,0x138);
          func_0x0c4c8bf8(uVar6,3);
          func_0x0c4c9188(uVar6,2,0);
          uVar7 = (**(code **)(iVar2 + 0x2c))(puVar4[1]);
          uVar8 = func_0x0c4c8d58(uVar5,0);
          func_0x0c4c7fa0(uVar8,uVar7);
          func_0x0c4c8628(uVar8,0x130,0xc1);
          func_0x0c4c8ef0(uVar8,uVar6,0xe,0,8);
          uVar6 = FUN_0c988474(uVar5);
          func_0x0c4c8628(uVar6,0xa0,0x42);
          func_0x0c4c8cb8(uVar6,0x222222,0);
          func_0x0c4c83f0(uVar6,&UNK_0c50d12d,7,puVar4);
          iVar2 = FUN_0c44f670(puVar4);
          if (iVar2 == 0) {
            FUN_0c9885b4(uVar6,0xffffff);
            uVar7 = FUN_0c125c38(0x2cb98d14);
            FUN_0c988688(uVar6,uVar7);
          }
          else {
            func_0x0c4c91b0(uVar6,2);
            FUN_0c9885b4(uVar6,0x666666);
            uVar7 = FUN_0c125c38(0x2cb98d08);
            FUN_0c988688(uVar6,uVar7);
          }
          func_0x0c4c8ef0(uVar6,uVar8,0xe,0,0x10);
          func_0x0c4c8090(uVar5);
          sVar1 = func_0x0c4c79b0(uVar5);
          sRam20110194 = sRam20110194 + 0x20 + sVar1;
        }
        puVar4 = (undefined4 *)func_0x0c4c8810(0x200d08bc,puVar4);
      } while( true );
    }
    uVar3 = 0x2cb32824;
  }
  FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1f830,uVar3);
  return;
}


