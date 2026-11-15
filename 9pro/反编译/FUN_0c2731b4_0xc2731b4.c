//  @ 0xc2731b4  (thumb)

void FUN_0c2731b4(int *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  int iVar9;
  undefined4 uStack_164;
  undefined1 auStack_158 [192];
  undefined4 uStack_98;
  byte bStack_90;
  undefined8 uStack_88;
  
  puVar6 = *(undefined4 **)(*param_1 + 0x10);
  if (puVar6 != (undefined4 *)0x0) {
    func_0x0c3b5b28(*puVar6,puVar6[1]);
  }
  bVar1 = func_0x0c2606ac(2);
  uVar7 = (uint)bVar1;
  uVar8 = func_0x0c2606ac(3);
  uVar3 = func_0x0c2606ac(0xc);
  iVar4 = func_0x0c25df50();
  uVar5 = func_0x0c2606ac(0xc);
  uVar2 = func_0x0c2606ac(1);
  FUN_0c266104(6,uVar5,bVar1,uStack_164,uVar8,uVar2);
  iVar9 = iVar4;
  func_0x0c06b0e8(6,0x2c6b9e72,0x2c6bf31a,0x2c6bc7cd,uVar3,uVar7,iVar4);
  if (iVar4 == 0) {
    FUN_0c2730f8(0);
  }
  else {
    iVar4 = param_1[3];
    if (iVar4 == 0) {
      func_0x0c06b0e8(6,0x2c6b9eb6,0x2c6bf31a,0x2c6bc7cd,uVar3,uVar7,iVar9);
      func_0x0c4349c0(auStack_158,0,0x130);
      uStack_98 = 1;
      bStack_90 = bVar1;
      uStack_88 = uVar8;
      func_0x0c42e904(0x2f,0,1,auStack_158);
    }
    else {
      func_0x0c06b0e8(6,0x2c6b9ea0,0x2c6bf31a,0x2c6bc7cd,uVar3,uVar7,iVar9);
      func_0x0c1c2cf2(iVar4);
      func_0x0c42acac(iVar4);
    }
  }
  return;
}


