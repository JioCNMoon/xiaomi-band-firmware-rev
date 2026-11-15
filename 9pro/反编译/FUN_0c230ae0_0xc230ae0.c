//  @ 0xc230ae0  (thumb)

bool FUN_0c230ae0(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_18;
  
  uStack_18 = func_0x0c06b470(0);
  puVar2 = (undefined4 *)func_0x0c0712b4(&uStack_18);
  uVar3 = *puVar2;
  uVar4 = puVar2[1];
  uVar5 = puVar2[2];
  uVar6 = puVar2[3];
  iVar7 = puVar2[4] + 1;
  func_0x0c06b0e8(6,0x2c6a224f,0x2c6b6236,0x2c6a479b,puVar2[5] + 0x76c,iVar7,uVar6,uVar5,uVar4,uVar3
                 );
  iVar8 = puVar2[2];
  bVar1 = iVar8 - 6U < 0xe;
  if (bVar1) {
    func_0x0c06b0e8(6,0x2c6a229e,0x2c6b6236,0x2c6a479b,iVar8,iVar7,uVar6,uVar5,uVar4,uVar3);
  }
  else {
    func_0x0c06b0e8(6,0x2c6a2272,0x2c6b6236,0x2c6a479b,iVar8,iVar7,uVar6,uVar5,uVar4,uVar3);
  }
  return !bVar1;
}


