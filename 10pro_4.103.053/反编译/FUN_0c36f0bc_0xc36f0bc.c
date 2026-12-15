// FUN_0c36f0bc @ 0xc36f0bc  (thumb)

undefined2 * FUN_0c36f0bc(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined2 auStack_34 [2];
  undefined2 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 != 0) {
    iVar11 = 5000;
    uVar9 = 0;
    iVar10 = 0xc;
    while( true ) {
      iVar2 = (**(code **)(param_2 + 0x10))(param_1,(int)auStack_34 + uVar9,iVar10,0);
      if (iVar2 == 0) break;
      if (iVar2 < 0) {
        piVar6 = (int *)FUN_0ca40254();
        if ((*piVar6 != 4) && (piVar6 = (int *)FUN_0ca40254(), *piVar6 != 0xb)) {
          puVar7 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc0611c,0x2cda1fc0,0x49,iVar2,*puVar7);
          return (undefined2 *)0x0;
        }
        iVar11 = iVar11 + -1;
        if (iVar11 < 1) {
          FUN_0ca4ef40(3,0,0x2cc060f8,0x2cda1fc0,0x42);
          return (undefined2 *)0x0;
        }
        FUN_0ca545cc(1000);
      }
      else {
        uVar9 = uVar9 + iVar2;
        if (0xb < uVar9) {
          uVar3 = FUN_0ca43e80(auStack_34[0]);
          uVar4 = FUN_0ca43e80(uStack_30);
          uVar9 = FUN_0ca43ea0(uStack_2c);
          puVar5 = (undefined2 *)ps_record_2(1,uVar9 + 0xc);
          if (puVar5 == (undefined2 *)0x0) {
            return (undefined2 *)0x0;
          }
          uVar1 = FUN_0ca43e70(uVar3);
          *puVar5 = uVar1;
          uVar1 = FUN_0ca43e70(uVar4);
          puVar5[2] = uVar1;
          uVar3 = FUN_0ca43e90(uVar9);
          *(undefined4 *)(puVar5 + 4) = uVar3;
          if (uVar9 != 0) {
            uVar8 = 0;
            iVar10 = 5000;
            do {
              iVar11 = (**(code **)(param_2 + 0x10))
                                 (param_1,(int)puVar5 + uVar8 + 0xc,uVar9 - uVar8,0);
              if (iVar11 == 0) {
                FUN_0ca57f88(puVar5);
                return (undefined2 *)0x0;
              }
              if (iVar11 < 0) {
                piVar6 = (int *)FUN_0ca40254();
                if ((*piVar6 != 4) && (piVar6 = (int *)FUN_0ca40254(), *piVar6 != 0xb)) {
                  puVar7 = (undefined4 *)FUN_0ca40254();
                  FUN_0ca4ef40(3,0,0x2cc06154,0x2cda1fc0,0x6f,iVar11,uVar9,*puVar7);
                  FUN_0ca57f88(puVar5);
                  return (undefined2 *)0x0;
                }
                iVar10 = iVar10 + -1;
                if (iVar10 < 0) {
                  FUN_0ca4ef40(3,0,0x2cc060f8,0x2cda1fc0,0x67);
                  FUN_0ca57f88(puVar5);
                  return (undefined2 *)0x0;
                }
                FUN_0ca545cc(1000);
              }
              else {
                uVar8 = uVar8 + iVar11;
              }
              if (uVar9 <= uVar8) {
                return puVar5;
              }
            } while( true );
          }
          return puVar5;
        }
        iVar10 = 0xc - uVar9;
      }
    }
    puVar7 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc060cc,0x2cda1fc0,0x3c,*puVar7);
  }
  return (undefined2 *)0x0;
}


