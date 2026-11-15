// spaceBetween @ 0xc34ee8c  (thumb)

void spaceBetween(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *extraout_r1;
  uint uVar5;
  int *piVar6;
  
  param_1 = (undefined4 *)*param_1;
  if ((param_2 == 0) && (param_3 != 0)) {
    puVar2 = (undefined4 *)0x0;
    if (param_1[0x1f] == 3 && param_1[0x1e] == 0) goto LAB_0c34eede;
    puVar2 = (undefined4 *)func_0x0c071170(0x10);
    if (puVar2 != (undefined4 *)0x0) goto LAB_0c34eede;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c706d51,0x74,0x2c706db6,0x2c706d78,0x2c5e8ede,0x2c706d61);
    uVar4 = 0x74;
    while( true ) {
      func_0x0c064b8a(0x2c706d1c,uVar4,0);
      puVar2 = extraout_r1;
LAB_0c34eede:
      piVar6 = (int *)param_1[0x1e];
      uVar5 = param_1[0x1f];
      if (uVar5 == 3 && piVar6 == (int *)0x0) break;
      if (0xfffffff4 < uVar5) {
        *piVar6 = *piVar6 + 1;
      }
      *puVar2 = piVar6;
      puVar2[1] = uVar5;
      puVar1 = (undefined4 *)(param_3 + 8);
      param_3 = 0;
      puVar2[2] = *puVar1;
      puVar2[3] = 0;
      if (param_1[0x1f] == 3 && param_1[0x1e] == 0) {
        return;
      }
      iVar3 = func_0x0c14dac4(*param_1,&UNK_0c3cedb1,2,puVar2);
      if (iVar3 == 0) {
        return;
      }
      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c706d51,0x81,0x2c706e1d,0x2c706d78,0x2c5e8ede,0x2c706dc9);
      uVar4 = 0x81;
    }
    uVar4 = *(undefined4 *)(param_3 + 8);
    param_1[0x23] = 0;
    param_1[0x22] = uVar4;
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  return;
}


