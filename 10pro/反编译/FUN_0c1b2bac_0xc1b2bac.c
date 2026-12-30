// FUN_0c1b2bac @ 0xc1b2bac  (thumb)

void FUN_0c1b2bac(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar4 = param_1 + 0x30;
  piVar1 = (int *)func_0x0c4c9050(iVar4);
  if (piVar1 != (int *)0x0) {
    iVar5 = 0;
    do {
      while( true ) {
        uVar6 = *(undefined4 *)(*piVar1 + 0x10);
        uVar2 = func_0x0c4c8360(uVar6,*(undefined4 *)(param_1 + 4));
        iVar3 = func_0x0c4c8d18();
        if (iVar3 != 0) break;
        (**(code **)(param_1 + 0x18))(uVar6,param_2);
        piVar1 = (int *)func_0x0c4c8810(iVar4,piVar1);
        if (piVar1 == (int *)0x0) {
          if (iVar5 == 0) goto LAB_0c1b2bfc;
          goto LAB_0c1b2c4e;
        }
      }
      uVar6 = func_0x0c4c8d18(uVar2);
      func_0x0c4c88b8(2,0x2cb391c4,0x18a,0x2cce56d8,0x2cb39204,uVar2,uVar6);
      piVar1 = (int *)func_0x0c4c8810(iVar4,piVar1);
      iVar5 = iVar5 + 1;
    } while (piVar1 != (int *)0x0);
    if (iVar5 != 0) {
LAB_0c1b2c4e:
      func_0x0c4c88b8(2,0x2cb391c4,399,0x2cce56d8,0x2cb3922c,iVar5);
    }
  }
LAB_0c1b2bfc:
  func_0x0c4c8660(param_1 + 0x24);
  func_0x0c4c8cd8(iVar4,0);
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


