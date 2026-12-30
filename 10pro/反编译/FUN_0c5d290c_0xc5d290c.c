// FUN_0c5d290c @ 0xc5d290c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5d290c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_2c;
  
  uVar4 = 0;
  uVar1 = FUN_0c125c38(uRam2cd413b4);
  uVar1 = FUN_0c40a6c4(param_1,uVar1,1,0,0);
  FUN_0c40a9a4(uVar1,0xffffff);
  uRam2012218c = FUN_0c988474(param_1);
  func_0x0c4c8628(uRam2012218c,0x70);
  puVar2 = &uRam20122190;
  func_0x0c4c9188(uRam2012218c,1,0x2a,0x48);
  func_0x0c4c8500(uRam2012218c,0x7fff,0);
  uVar1 = uRam2012218c;
  func_0x0c4c89c0(uRam2012218c,0,0);
  func_0x0c4c7c60(uVar1,0,0);
  func_0x0c4c80a0(uVar1,0,0);
  func_0x0c4c93c0(uVar1,0,0);
  func_0x0c4c91b0(uRam2012218c,0x10);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x222222);
  func_0x0c4c8cb8(uRam2012218c,uStack_2c,0);
  func_0x0c4c8770(uRam2012218c,0,0);
code_r0x0c5d29ce:
  FUN_0c9884ec(uRam2012218c,0x2cbf5608);
  func_0x0c4c83f0(puVar2[-1],&UNK_0c691fdd,2,uVar4);
  func_0x0c4c83f0(puVar2[-1],&UNK_0c691fdd,8,uVar4);
  puVar3 = puVar2;
  do {
    uVar4 = uVar4 + 1;
    uVar1 = FUN_0c988474(param_1);
    puVar2 = puVar3 + 1;
    *puVar3 = uVar1;
    uVar5 = uVar4 & 0xff;
    func_0x0c4c8628(uVar1,0x70);
    switch(uVar5) {
    case 0:
      goto code_r0x0c5d2c44;
    case 1:
      func_0x0c4c9188(uRam20122190,1,0x2a,0x148);
      func_0x0c4c8500(*puVar3,0x7fff,0);
      uVar1 = *puVar3;
      func_0x0c4c89c0(uVar1,0);
      func_0x0c4c7c60(uVar1,0);
      func_0x0c4c80a0(uVar1,0);
      func_0x0c4c93c0(uVar1,0);
      func_0x0c4c91b0(*puVar3,0x10);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x222222);
      func_0x0c4c8cb8(*puVar3,uStack_2c,0);
      func_0x0c4c8770(*puVar3,0);
      FUN_0c9884ec(uRam20122190,0x2cbf5520);
      break;
    case 2:
      func_0x0c4c9188(uRam20122194,1,0xb6,0x148);
      func_0x0c4c8500(*puVar3,0x7fff,0);
      uVar1 = *puVar3;
      func_0x0c4c89c0(uVar1,0);
      func_0x0c4c7c60(uVar1,0);
      func_0x0c4c80a0(uVar1,0);
      func_0x0c4c93c0(uVar1,0);
      func_0x0c4c91b0(*puVar3,0x10);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x222222);
      func_0x0c4c8cb8(*puVar3,uStack_2c,0);
      func_0x0c4c8770(*puVar3,0);
      FUN_0c9884ec(uRam20122194,_FUN_0c5d2cc8);
      break;
    case 3:
      func_0x0c4c9188(uRam20122198,1,0x2a,200);
      func_0x0c4c8500(*puVar3,0x7fff,0);
      uVar1 = *puVar3;
      func_0x0c4c89c0(uVar1,0);
      func_0x0c4c7c60(uVar1,0);
      func_0x0c4c80a0(uVar1,0);
      func_0x0c4c93c0(uVar1,0);
      func_0x0c4c91b0(*puVar3,0x10);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x222222);
      func_0x0c4c8cb8(*puVar3,uStack_2c,0);
      func_0x0c4c8770(*puVar3,0);
      FUN_0c9884ec(uRam20122198,0x2cbf5578);
      break;
    case 4:
      func_0x0c4c9188(uRam2012219c,1,0xb6,0x48);
      func_0x0c4c8500(*puVar3,0x7fff,0);
      uVar1 = *puVar3;
      func_0x0c4c89c0(uVar1,0);
      func_0x0c4c7c60(uVar1,0);
      func_0x0c4c80a0(uVar1,0);
      func_0x0c4c93c0(uVar1,0);
      func_0x0c4c91b0(*puVar3,0x10);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x222222);
      func_0x0c4c8cb8(*puVar3,uStack_2c,0);
      func_0x0c4c8770(*puVar3,0);
      FUN_0c9884ec(uRam2012219c,0x2cbf55a8);
      break;
    default:
      func_0x0c4c9188(uRam201221a0,1,0xb6,200);
      func_0x0c4c8500(*puVar3,0x7fff,0);
      uVar1 = *puVar3;
      func_0x0c4c89c0(uVar1,0);
      func_0x0c4c7c60(uVar1,0);
      func_0x0c4c80a0(uVar1,0);
      func_0x0c4c93c0(uVar1,0);
      func_0x0c4c91b0(*puVar3,0x10);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x220000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x2222);
      func_0x0c4c8cb8(*puVar3,uStack_2c,0);
      func_0x0c4c8770(*puVar3,0);
      FUN_0c9884ec(uRam201221a0,0x2cbf55d8);
      func_0x0c4c83f0(uRam201221a0,&UNK_0c691fdd,2,uVar5);
      func_0x0c4c83f0(uRam201221a0,&UNK_0c691fdd,8,uVar5);
      return;
    }
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x222222);
    func_0x0c4c83f0(*puVar3,&UNK_0c691fdd,2,uVar4);
    func_0x0c4c83f0(*puVar3,&UNK_0c691fdd,8,uVar4);
    puVar3 = puVar2;
  } while( true );
code_r0x0c5d2c44:
  func_0x0c4c9188(uRam2012218c,1,0x2a,0x48);
  func_0x0c4c8500(*puVar3,0x7fff,0);
  uVar1 = *puVar3;
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c91b0(*puVar3,0x10);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x222222);
  func_0x0c4c8cb8(*puVar3,uStack_2c,0);
  func_0x0c4c8770(*puVar3,0);
  goto code_r0x0c5d29ce;
}


