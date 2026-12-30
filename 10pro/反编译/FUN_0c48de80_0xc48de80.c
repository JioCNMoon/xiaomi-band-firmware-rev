// FUN_0c48de80 @ 0xc48de80  (thumb)

void FUN_0c48de80(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  puRam20111c80 = (undefined4 *)func_0x0c4c7a40(0x58);
  if (puRam20111c80 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb95de8,0x2cb96350,0x2cd24530);
    return;
  }
  func_0x0c4c9520(puRam20111c80,0,0x58);
  uVar3 = FUN_0c9a7244(param_2);
  func_0x0c4c93c0(uVar3,0x6e,0);
  uRam20111c70 = FUN_0c125c38(0x2cba925c);
  uRam20111c74 = FUN_0c125c38(0x2cba926c);
  uRam20111c78 = FUN_0c125c38(0x2cba9284);
  uRam20111c7c = FUN_0c125c38(0x2cba92a0);
  puVar1 = puRam20111c80;
  uVar4 = FUN_0c9a7260(uVar3,uRam20111c70,1,0,0);
  *puVar1 = uVar4;
  FUN_0c9a7288(uVar3,1);
  FUN_0c40a9a4(*puRam20111c80,0xffffff);
  uRam20111c84 = FUN_0c99f480();
  puVar1 = puRam20111c80;
  uVar4 = FUN_0c408514(uVar3);
  puVar1[2] = uVar4;
  FUN_0c408560(puRam20111c80[2],0,uRam20111c74,0,0,0,6);
  FUN_0c408ce0(puRam20111c80[2],1);
  iVar7 = 1;
  uVar4 = FUN_0c408c60(puRam20111c80[2]);
  FUN_0c99f4cc(uRam20111c84,uVar4);
  func_0x0c4c83f0(uVar4,&UNK_0c54dd05,7,3);
  func_0x0c4c91b0(uVar4,4);
  func_0x0c4c8ef0(puRam20111c80[2],*puRam20111c80,0xe,0,0);
  while( true ) {
    puVar1 = puRam20111c80;
    uVar4 = FUN_0c408514(uVar3);
    puVar2 = puRam20111c80;
    iVar6 = iVar7 + 2;
    puVar1[iVar6] = uVar4;
    FUN_0c408560(puVar2[iVar6],0,*(undefined4 *)(iVar7 * 4 + 0x20111c74),0,0,0,6);
    FUN_0c408ce0(puRam20111c80[iVar6],1);
    uVar4 = FUN_0c408c60(puRam20111c80[iVar6]);
    FUN_0c99f4cc(uRam20111c84,uVar4);
    func_0x0c4c83f0(uVar4,&UNK_0c54dd05,7,3);
    func_0x0c4c91b0(uVar4,4);
    func_0x0c4c8ef0(puRam20111c80[iVar6],puRam20111c80[iVar7 + 1],0xe,0,8);
    if (iVar7 != 1) break;
    iVar7 = 2;
  }
  FUN_0c454360();
  iVar7 = FUN_0c454360();
  iVar6 = FUN_0c454360();
  if (iVar6 == 1) {
    uVar5 = 2;
  }
  else {
    uVar5 = (uint)(iVar7 == 2);
  }
  uVar4 = FUN_0c408c60(puRam20111c80[uVar5 + 2]);
  FUN_0c99f54c(uVar4,1);
  uRam20111c6c = FUN_0c981450(0x160008,&UNK_0c54de35,0,uVar3);
  FUN_0c9a7288(uVar3,1);
  return;
}


