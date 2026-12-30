// FUN_0c560160 @ 0xc560160  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c560160(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(4,0x2cbd71b8,0x2cbd7148,0x2cd36ed8);
  }
  else {
    if (param_2 != 0) {
      func_0x0c4c8980(param_1,0,0x34);
      uVar1 = func_0x0c4c81e0(param_2,0);
      *param_1 = uVar1;
      func_0x0c4c8628(uVar1,0x150,0x200007d1);
      func_0x0c4c83f8(*param_1,0);
      func_0x0c4c8770(*param_1,0);
      func_0x0c4c8500(*param_1,0);
      uVar1 = *param_1;
      func_0x0c4c89c0(uVar1,0);
      func_0x0c4c7c60(uVar1,0);
      func_0x0c4c80a0(uVar1,0);
      func_0x0c4c93c0(uVar1,0);
      func_0x0c4c91b0(*param_1,2);
      FUN_0c988340(*param_1,0x1f0001,&UNK_0c62060d,param_1);
      uVar1 = func_0x0c4c81e0(*param_1,0);
      param_1[1] = uVar1;
      func_0x0c4c8628(uVar1,0x200007d1);
      func_0x0c4c83f8(param_1[1],0);
      func_0x0c4c8770(param_1[1],0);
      func_0x0c4c8500(param_1[1],0);
      uVar1 = param_1[1];
      func_0x0c4c89c0(uVar1,0);
      func_0x0c4c7c60(uVar1,0);
      func_0x0c4c80a0(uVar1,0);
      func_0x0c4c93c0(uVar1,0);
      puVar4 = param_1 + 2;
      func_0x0c4c9188(param_1[1],2,0);
      FUN_0c560c30(puVar4,param_1[1],param_3);
      uVar1 = func_0x0c4c8f30(*param_1);
      param_1[7] = uVar1;
      func_0x0c4c8420(uVar1,0x80);
      uVar3 = param_1[7];
      uVar1 = Keyboard(0x2010ce2c);
      func_0x0c4c8e78(uVar3,uVar1,0);
      func_0x0c4c8830(param_1[7],2,0);
      func_0x0c4c8bf8(param_1[7],3);
      FUN_0c56166c(param_1[7],0,0);
      func_0x0c4c8ef0(param_1[7],param_1[1],0xe,0,10);
      uVar1 = func_0x0c4c8d58(*param_1,0);
      func_0x0c4c7fa0(uVar1,0x2cbd7204);
      func_0x0c4c8960(uVar1,2);
      func_0x0c4c83f0(uVar1,&UNK_0c620091,7,puVar4);
      func_0x0c4c8ef0(uVar1,param_1[7],0x11,0xffffffe8,3);
      uVar3 = func_0x0c4c8d58(*param_1,0);
      param_1[0xb] = uVar3;
      func_0x0c4c7fa0(uVar3,0x2cbd722c);
      func_0x0c4c8ef0(param_1[0xb],uVar1,9,0,0);
      func_0x0c4c8960(param_1[0xb],2);
      func_0x0c4c8960(param_1[0xb],1);
      uVar1 = func_0x0c4c8d58(*param_1,0);
      func_0x0c4c7fa0(uVar1,0x2cbd725c);
      func_0x0c4c8960(uVar1,2);
      func_0x0c4c83f0(uVar1,_FUN_0c5604ec,7,puVar4);
      func_0x0c4c8ef0(uVar1,param_1[7],0x14,0x18,3);
      uVar3 = func_0x0c4c8d58(*param_1,0);
      param_1[0xc] = uVar3;
      func_0x0c4c7fa0(uVar3,0x2cbd7288);
      func_0x0c4c8ef0(param_1[0xc],uVar1,9,0,0);
      func_0x0c4c8960(param_1[0xc],2);
      func_0x0c4c8960(param_1[0xc],1);
      uVar1 = func_0x0c4c8f30(*param_1);
      param_1[8] = uVar1;
      uVar3 = Keyboard(0x2010cf28);
      func_0x0c4c8e78(uVar1,uVar3,0);
      FUN_0c5617b4(param_1[8],0,0);
      func_0x0c4c8090(param_1[8]);
      iVar2 = func_0x0c4c8100(param_1[8]);
      if (iVar2 < 0x131) {
        func_0x0c4c8830(param_1[8],2,0);
        func_0x0c4c8bf8(param_1[8],3);
      }
      else {
        func_0x0c4c8830(param_1[8],1,0);
        func_0x0c4c8bf8(param_1[8],4);
      }
      func_0x0c4c8420(param_1[8],0x130);
      func_0x0c4c8ef0(param_1[8],param_1[7],0xe,0,0x10);
      FUN_0c5617b4(param_1[8],0);
      uVar1 = func_0x0c4c8f30(*param_1);
      param_1[9] = uVar1;
      uVar3 = Keyboard(0x2010ce74);
      func_0x0c4c8e78(uVar1,uVar3,0);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x990000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x9999);
      func_0x0c4c8a70(param_1[9],uStack_2c,0);
      func_0x0c4c8420(param_1[9],0x130);
      func_0x0c4c8830(param_1[9],2,0);
      func_0x0c4c8bf8(param_1[9],3);
      FUN_0c56166c(param_1[9],0,0,1);
      func_0x0c4c8ef0(param_1[9],param_1[8],0xe,0,4);
      uVar1 = FUN_0c988474(*param_1);
      uStack_28 = CONCAT13(uStack_28._3_1_,0x220000);
      param_1[10] = uVar1;
      uStack_28 = CONCAT22(uStack_28._2_2_,0x2222);
      func_0x0c4c8cb8(uVar1,uStack_28,0);
      func_0x0c4c8500(param_1[10],0x28,0);
      FUN_0c3ff898(param_1[10],0x2010cf10,0xff,0);
      func_0x0c4c8628(param_1[10],0x144,0x50);
      uVar3 = param_1[10];
      uVar1 = FUN_0c125c38(0x2cbd718c);
      FUN_0c988688(uVar3,0x2cb417c4,uVar1);
      func_0x0c4c83f0(param_1[10],&UNK_0c620015,7,puVar4);
      func_0x0c4c8ef0(param_1[10],param_1[9],0xe,0,0x14);
      uVar1 = FUN_0c988490(param_1[10]);
      func_0x0c4c8a70(uVar1,0xff4074,0);
      if (param_1[10] != 0) {
        FUN_0c5600cc(param_1[10],0);
      }
      return *param_1;
    }
    FUN_0c130d20(4,0x2cbd71dc,0x2cbd7148,0x2cd36ed8);
  }
  return 0;
}


