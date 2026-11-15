//  @ 0xc2f8b94  (thumb)

void FUN_0c2f8b94(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_2 == (undefined4 *)0x0) {
    func_0x0c064b8a(0x2c6f025c,0x13a,0);
  }
  bVar1 = true;
  func_0x0c46a920();
  piVar4 = (int *)0x0;
  do {
    do {
      piVar5 = piRam200d2818;
      if (piVar4 != (int *)0x0) {
        piVar5 = (int *)*piVar4;
      }
      if (piVar5 == (int *)0x0) goto LAB_0c2f8bce;
      piVar4 = piVar5;
    } while ((1 << (param_1 - 1U & 0xff) & piVar5[9]) == 0);
    puVar2 = param_2;
    if (!bVar1) {
      iVar3 = param_2[1];
      puVar2 = (undefined4 *)func_0x0c0711f4(iVar3 + 4);
      if (puVar2 == (undefined4 *)0x0) {
LAB_0c2f8bce:
        FUN_0c2f76e4();
        if (bVar1) {
          func_0x0c0707a4(param_2);
        }
        return;
      }
      func_0x0c4349f0(puVar2,param_2,iVar3 + 4);
    }
    *puVar2 = 0;
    if (piVar5[0xf] == 0) {
      piVar5[0xf] = (int)puVar2;
    }
    else {
      *(undefined4 **)piVar5[0x10] = puVar2;
    }
    piVar5[0x10] = (int)puVar2;
    func_0x0c042af0(8,piVar5);
    bVar1 = false;
    param_2 = puVar2;
  } while( true );
}


