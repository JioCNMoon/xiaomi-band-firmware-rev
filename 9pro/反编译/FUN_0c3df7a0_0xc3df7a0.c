//  @ 0xc3df7a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3df7f8) */

undefined4 * FUN_0c3df7a0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_1c;
  
  if (param_2 == 0) {
    uVar3 = 0x2c754efa;
  }
  else {
    puVar2 = &uStack_1c;
    iVar1 = func_0x0c41e20c();
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c756542,0x2c69dc67,0x2c7588aa,puVar2);
      return (undefined4 *)0x0;
    }
    puVar2 = (undefined4 *)func_0x0c07112c(0x14);
    if (puVar2 != (undefined4 *)0x0) {
      func_0x0c4349c0(puVar2,0,0x14);
      *puVar2 = param_3;
      puVar2[1] = uStack_1c;
      iVar1 = iRam00000000;
      puVar2[2] = iRam00000000;
      uVar4 = (uint)(iVar1 << 4) >> 0x1c;
      *(undefined2 *)(puVar2 + 3) = uRam00000004;
      *(undefined2 *)((int)puVar2 + 0xe) = uRam00000006;
      uVar5 = uVar4;
      if (uVar4 == 8) {
        uVar5 = uRam00000008;
      }
      if (uVar4 == 8) {
        puVar2[4] = uVar5;
      }
      func_0x0c070790(0);
      return puVar2;
    }
    uVar3 = 0x2c7564cf;
  }
  func_0x0c06b0e8(3,uVar3,0x2c69dc67,0x2c7588aa);
  return (undefined4 *)0x0;
}


