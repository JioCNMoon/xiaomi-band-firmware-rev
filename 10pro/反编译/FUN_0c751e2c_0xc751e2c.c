// FUN_0c751e2c @ 0xc751e2c  (thumb)

undefined4 FUN_0c751e2c(undefined4 *param_1,undefined1 *param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  FUN_0c72a26c(0x17,0x2cd9ffa0);
  if (iRam2013c118 == 0) {
    uVar7 = 0x100;
    goto LAB_0c751ebc;
  }
  puVar4 = (undefined4 *)FUN_0c72ac14(0x10);
  *puVar4 = param_3;
  *(undefined1 *)((int)puVar4 + 5) = 6;
  piVar5 = (int *)ctrl_data_init(0xc);
  if (piVar5 == (int *)0x0) {
LAB_0c751efc:
    status_init(puVar4 + -1);
    uVar7 = 7;
  }
  else {
    *piVar5 = 0;
    piVar5[1] = 0;
    piVar5[2] = 0;
    puVar4[3] = piVar5;
    if (param_1 == (undefined4 *)0x0) {
      *piVar5 = 0;
    }
    else {
      puVar6 = (undefined4 *)ctrl_data_init(0xc);
      *piVar5 = (int)puVar6;
      if (puVar6 == (undefined4 *)0x0) {
        status_init(piVar5);
        goto LAB_0c751efc;
      }
      uVar7 = param_1[1];
      uVar8 = param_1[2];
      *puVar6 = *param_1;
      puVar6[1] = uVar7;
      puVar6[2] = uVar8;
    }
    if (param_2 != (undefined1 *)0x0) {
      uVar1 = *(ushort *)(param_2 + 2);
      uVar2 = *(ushort *)(param_2 + 4);
      *(undefined1 *)(piVar5 + 1) = *param_2;
      if (((uVar1 == 0) || (uVar2 == 0)) || ((uint)uVar2 * 0x500 < (uint)uVar1 * 10)) {
        uVar3 = *(undefined2 *)(param_2 + 2);
        *(undefined2 *)(piVar5 + 2) = 0;
        *(undefined2 *)((int)piVar5 + 6) = uVar3;
      }
      else {
        *(undefined2 *)((int)piVar5 + 6) = *(undefined2 *)(param_2 + 2);
        *(undefined2 *)(piVar5 + 2) = *(undefined2 *)(param_2 + 4);
      }
    }
    FUN_0c72b9cc(iRam2013c118,&UNK_0c8106dd,&UNK_0c8106dd,puVar4,1);
    uVar7 = 0;
  }
LAB_0c751ebc:
  FUN_0c72a308(0x17,0x2cd9ffa0);
  return uVar7;
}


