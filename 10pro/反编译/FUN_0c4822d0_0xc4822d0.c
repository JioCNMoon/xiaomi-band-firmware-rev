// FUN_0c4822d0 @ 0xc4822d0  (thumb)

void FUN_0c4822d0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = FUN_0c125c38(uRam2cd1a600);
  uVar3 = 0;
  uVar1 = FUN_0c40a6c4(param_1,uVar1,1,0,0);
  FUN_0c40a9a4(uVar1,0xffffff);
  iVar4 = 0x2a;
  puVar2 = (undefined4 *)0x20111638;
  do {
    uVar1 = func_0x0c4c81e0(param_1,0);
    *puVar2 = uVar1;
    func_0x0c4c8628(uVar1,0x70);
    if (uVar3 < 2) {
      func_0x0c4c9188(*puVar2,1,iVar4,0x48);
    }
    else if (uVar3 < 4) {
      func_0x0c4c9188(*puVar2,1,iVar4 + -0x118,200);
    }
    else {
      func_0x0c4c9188(*puVar2,1,iVar4 + -0x230,0x148);
    }
    func_0x0c4c8500(*puVar2,0x7fff,0);
    uVar1 = *puVar2;
    func_0x0c4c89c0(uVar1,0);
    func_0x0c4c7c60(uVar1,0);
    func_0x0c4c80a0(uVar1,0);
    func_0x0c4c93c0(uVar1,0);
    func_0x0c4c91b0(*puVar2,0x10);
    func_0x0c4c91b0(*puVar2,0x2000);
    func_0x0c4c83f8(*puVar2,0x19,0);
    func_0x0c4c8cb8(*puVar2,0xffffff,0);
    func_0x0c4c8770(*puVar2,0);
    switch(uVar3 & 0xff) {
    case 0:
      func_0x0c4c8720(uRam20111638,0x2cba59c0,0);
      break;
    case 1:
      func_0x0c4c8720(uRam2011163c,0x2cba5a48,0);
      break;
    case 2:
      func_0x0c4c8720(uRam20111640,0x2cba5a28,0);
      break;
    default:
      func_0x0c4c8720(uRam20111644,0x2cba5a68,0);
      break;
    case 4:
      func_0x0c4c8720(uRam20111648,0x2cba59e0,0);
      break;
    case 5:
      func_0x0c4c8720(uRam2011164c,0x2cba5a04,0);
      func_0x0c4c7b18(uRam2011164c,0);
      func_0x0c4c7b18(uRam2011164c,0x66,0x20);
      func_0x0c4c83f0(uRam2011164c,&UNK_0c541ce1,7,5);
      return;
    }
    func_0x0c4c7b18(*puVar2,0);
    func_0x0c4c7b18(*puVar2,0x66,0x20);
    func_0x0c4c83f0(*puVar2,&UNK_0c541ce1,7,uVar3);
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + 0x8c;
    puVar2 = puVar2 + 1;
  } while( true );
}


