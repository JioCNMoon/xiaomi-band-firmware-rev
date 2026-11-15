//  @ 0xc452c10  (thumb)

undefined4 * FUN_0c452c10(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  ushort uStack_222;
  undefined4 uStack_220;
  undefined1 auStack_21c [512];
  
  func_0x0c06b0e8(6,0x2c650dc1,0x2c77e385);
  puVar3 = (undefined4 *)func_0x0c07110c(1,0x20);
  puVar6 = (undefined4 *)0x0;
  param_2 = param_2 >> 3;
  *(short *)(puVar3 + 1) = (short)param_2;
  *(undefined2 *)(puVar3 + 5) = 8;
  *puVar3 = 0;
  puVar3[2] = 0;
  puVar3[6] = 0;
  puVar3[4] = 0;
  uVar4 = func_0x0c07110c(param_2,1);
  *puVar3 = uVar4;
  func_0x0c4349f0(uVar4,param_1,param_2);
  uVar4 = func_0x0c07110c(8,1);
  puVar3[4] = uVar4;
  func_0x0c4349f0(uVar4,param_3,8);
  uVar4 = func_0x0c3396d4(*puVar3,*(undefined2 *)(puVar3 + 1),puVar3[4],puVar3 + 7);
  puVar3[6] = uVar4;
  uStack_222 = 0;
  uStack_220 = 0;
  func_0x0c4349c0(auStack_21c,0,0x1fc);
  iVar5 = (*pcRam200bd44c)(puVar3[6],*(undefined2 *)(puVar3 + 7),0x200,&uStack_220,&uStack_222,1000,
                           1);
  func_0x0c06b0e8(6,0x2c6fb90a,0x2c77e385,0x144,iVar5,uStack_222);
  func_0x0c339aa8(puVar3);
  uVar2 = uStack_222;
  if (iVar5 == 0) {
    puVar6 = (undefined4 *)func_0x0c07110c(1,0x20);
    uVar1 = (undefined2)(((ulonglong)uVar2 << 3) / 9);
    *(undefined2 *)(puVar6 + 1) = uVar1;
    *(undefined2 *)(puVar6 + 5) = uVar1;
    *puVar6 = 0;
    puVar6[2] = 0;
    puVar6[6] = 0;
    puVar6[4] = 0;
    *(ushort *)(puVar6 + 7) = uVar2;
    uVar4 = func_0x0c07110c(uVar2,1);
    puVar6[6] = uVar4;
    func_0x0c4349f0(uVar4,&uStack_220,uVar2);
    uVar4 = func_0x0c07110c(*(undefined2 *)(puVar6 + 1),1);
    *puVar6 = uVar4;
    uVar4 = func_0x0c07110c(*(undefined2 *)(puVar6 + 5),1);
    puVar6[4] = uVar4;
    func_0x0c339766(puVar6[6],*(undefined2 *)(puVar6 + 7),*puVar6,uVar4);
    func_0x0c06b0e8(6,0x2c651240,0x2c77e385);
  }
  return puVar6;
}


