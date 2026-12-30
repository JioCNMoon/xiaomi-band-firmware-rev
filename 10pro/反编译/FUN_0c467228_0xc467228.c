// FUN_0c467228 @ 0xc467228  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c467228(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21804,0x2cbcd084);
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c4c81e0(param_1,0);
    func_0x0c4c83f8(iVar2,0);
    func_0x0c4c8770(iVar2,0);
    func_0x0c4c8628(iVar2,0x150,0x200007d1);
    func_0x0c4c89c0(iVar2,0);
    func_0x0c4c7c60(iVar2,0);
    func_0x0c4c80a0(iVar2,0);
    func_0x0c4c93c0(iVar2,0);
    if (param_2 == 0) {
      uVar5 = FUN_0c125c38(0x2cb9da5c);
      uVar5 = FUN_0c46e1b4(iVar2,uVar5);
      func_0x0c4c83f0(uVar5,&UNK_0c526805,7,0);
      func_0x0c4c9188(uVar5,2,0,0);
      func_0x0c4c89c0(iVar2,0,0);
      func_0x0c4c7c60(iVar2,0,0);
      func_0x0c4c80a0(iVar2,0,0);
      func_0x0c4c93c0(iVar2,0,0);
      func_0x0c4c93c0(iVar2,7,0);
    }
    else {
      iVar3 = FUN_0c9daefc();
      if (iVar3 + 1 == param_2) {
        iVar3 = FUN_0c4650a4();
        if (iVar3 == 0) {
          metamethod(iVar2);
        }
        else {
          FUN_0c466c9c(iVar2);
          func_0x0c4c80e8(iVar2,0x60);
        }
      }
      else if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd217bc,0x2cb50bb4);
      }
      else {
        func_0x0c4c83f0(iVar2,&UNK_0c526b71,0x2f,0);
        func_0x0c4c8240(iVar2,0);
        iVar3 = FUN_0c9daefc();
        iVar3 = iVar3 - param_2;
        puVar4 = (undefined4 *)FUN_0c9db004(iVar3);
        uVar1 = FUN_0c9daf0c(*puVar4,puVar4[1]);
        uVar5 = FUN_0c46c2b0(iVar2,puVar4,uVar1);
        func_0x0c4c83f0(uVar5,&UNK_0c526789,7,iVar3);
        func_0x0c4c9570(iVar2,_FUN_0c4673fc);
        func_0x0c4c83f0(iVar2,_FUN_0c4673fc,9,iVar3);
        func_0x0c4c9570(iVar2,&UNK_0c526971);
        func_0x0c4c83f0(iVar2,&UNK_0c526971,0xb,iVar3);
        func_0x0c4c84c8(iVar2,2);
        *(undefined4 **)(iVar2 + 0x18) = puVar4;
        func_0x0c4c91b0(uVar5,0x10);
        func_0x0c4c91b0(uVar5,4);
        func_0x0c4c9188(uVar5,9,0);
        func_0x0c4c8090(iVar2);
      }
    }
    func_0x0c4c8090(iVar2);
    uVar5 = func_0x0c4c79b0(iVar2);
    func_0x0c4c80e8(iVar2,uVar5);
  }
  return iVar2;
}


