// FUN_0c409d40 @ 0xc409d40  (thumb)

void FUN_0c409d40(int param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  undefined1 uVar1;
  undefined3 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (param_4 < 1) {
    return;
  }
  if (param_2 == 5) {
    iVar5 = 0;
    puVar6 = (undefined4 *)(param_1 + 100);
    while( true ) {
      uVar3 = FUN_0c988474(param_1);
      puVar6 = puVar6 + 1;
      *puVar6 = uVar3;
      puVar7 = (undefined4 *)param_3[3];
      if ((undefined4 *)param_3[3] == (undefined4 *)0x0) {
        puVar7 = param_5;
      }
      func_0x0c4c8628(uVar3,0xa0,0x58);
      func_0x0c4c8cb8(uVar3,puVar7[1],0);
      FUN_0c9884ec(uVar3,*puVar7);
      func_0x0c4c8500(uVar3,100,0);
      iVar5 = iVar5 + 1;
      func_0x0c4c83f0(uVar3,*param_3,7,param_3[2]);
      param_3 = param_3 + 5;
      param_5 = param_5 + 2;
      if (param_4 == iVar5) break;
      if (iVar5 == 3) {
        return;
      }
    }
  }
  else {
    iVar5 = 0;
    puVar6 = (undefined4 *)(param_1 + 100);
    do {
      uVar3 = FUN_0c988474(param_1);
      puVar6 = puVar6 + 1;
      *puVar6 = uVar3;
      if (param_2 == 4) {
        uVar4 = 0x144;
      }
      else {
        uVar4 = 0xf0;
      }
      func_0x0c4c8628(uVar3,uVar4);
      uVar1 = func_0x0c4c9448(param_1,0xc0000,0x1d);
      uVar2 = func_0x0c4c9448(param_1,0xc0000,0x1c);
      uVar4 = func_0x0c4c9448(param_1,0xc0000,0x5a);
      func_0x0c4c83f8(uVar3,uVar1,0);
      func_0x0c4c8cb8(uVar3,uVar2,0);
      func_0x0c4c8e78(uVar3,uVar4,0);
      FUN_0c988688(uVar3,0x2cb417c4,param_3[1]);
      uVar4 = FUN_0c988490(uVar3);
      func_0x0c4c8420(uVar4,0xdc);
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c8bf8(uVar4,3);
      func_0x0c4c8500(uVar3,100,0);
      iVar5 = iVar5 + 1;
      func_0x0c4c83f0(uVar3,*param_3,7,param_3[2]);
      param_3 = param_3 + 5;
    } while ((iVar5 != param_4) && (iVar5 != 3));
  }
  return;
}


