// FUN_0c653dec @ 0xc653dec  (thumb)

undefined4 FUN_0c653dec(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_5c [72];
  
  piVar1 = (int *)ps_record_2(1,0x18);
  piRam20106c2c = piVar1;
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc55ec0,0x2cc55998,0x2cdcaea4);
    uVar4 = 0xffffffff;
  }
  else {
    piVar1[4] = param_1;
    piVar1[5] = param_2;
    FUN_0ca4ef40(6,0,0x2cc56080,0x2cc55998,0x2cdcae88);
    func_0x0c596e18(&uStack_bc,0,0xa4);
    FUN_0ca4ecfc(&uStack_bc,0x2cc55f64,0x20);
    FUN_0ca4ecfc(auStack_5c,0x2cc560a0,0x40);
    FUN_0c37a92c(&uStack_bc);
    piVar1 = piRam20106c2c;
    if (piRam20106c2c == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc55ec0,0x2cc55998,0x2cdcae68);
    }
    else {
      puVar2 = (undefined4 *)ps_record_2(1,0x14);
      *piVar1 = (int)puVar2;
      *puVar2 = 0xc653be1;
      *(undefined4 *)(*piVar1 + 4) = 0xc653b01;
      iVar3 = ps_record_2(1,0x70);
      func_0x0c596378(iVar3,0x2cc560b0);
      func_0x0c596378(iVar3 + 0x40,0x2cc55f64);
      *(undefined4 *)(iVar3 + 0x68) = 1;
      *(undefined4 *)(iVar3 + 0x6c) = 2;
      piVar1 = piRam20106c2c;
      *(undefined4 *)(iVar3 + 100) = 2;
      FUN_0c37a828(iVar3,*piVar1);
      FUN_0ca57f88(iVar3);
    }
    FUN_0ca4ef40(6,0,0x2cc560c8,0x2cc55998,0x2cdcae28);
    uStack_bc = 0xc653cbd;
    uStack_b8 = 0;
    iVar3 = FUN_0c37a2fc(0x2cc56070,&uStack_bc);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2cc560e8,0x2cc55998,0x2cdcae28,iVar3);
    }
    uVar4 = 0;
  }
  return uVar4;
}


