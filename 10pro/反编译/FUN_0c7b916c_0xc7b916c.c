// FUN_0c7b916c @ 0xc7b916c  (FUN_0c3a2658)

undefined4 * FUN_0c7b916c(undefined4 param_1)

{
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  piVar2 = (int *)func_0x0c7a1f1c(param_1,0x2cb99b74);
  if (piVar2 == (int *)0x0) {
    func_0x0c124180(0x2cc8eb18,0x162,0);
  }
  else if (*(code **)(*piVar2 + 0x3c) != (code *)&UNK_0c8780dd) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))();
    puVar3 = (undefined4 *)func_0x0c7d321c();
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_1c = 0;
    iStack_28 = 0;
    iVar4 = (**(code **)(*piVar2 + 0x18))(piVar2,&uStack_34);
    if (iVar4 == 0) {
      *puVar3 = uStack_34;
      bVar9 = -1 < (int)(uStack_30 << 0x1f);
      uVar6 = uStack_2c;
      iVar4 = iStack_28;
      if (bVar9) {
        uVar6 = uStack_30 >> 1 & 0x7f;
        iVar4 = 0;
      }
      if (bVar9) {
        iVar4 = (int)&uStack_30 + 1;
      }
      iVar5 = state_changed_cb(uVar6 + 1,0x36);
      func_0x0c130bd8(iVar5,iVar4,uVar6);
      *(undefined1 *)(iVar5 + uVar6) = 0;
      puVar3[1] = iVar5;
      bVar9 = -1 < (int)(uStack_24 << 0x1f);
      uVar7 = uStack_1c;
      uVar8 = uStack_20;
      if (bVar9) {
        uVar7 = uVar6;
        uVar8 = uStack_24 >> 1 & 0x7f;
      }
      if (bVar9) {
        uVar7 = (int)&uStack_24 + 1;
      }
      iVar4 = state_changed_cb(uVar8 + 1,0x36);
      func_0x0c130bd8(iVar4,uVar7,uVar8);
      *(undefined1 *)(iVar4 + uVar8) = 0;
      puVar3[2] = iVar4;
    }
    else {
      *puVar3 = 0xffffffff;
      puVar3[1] = 0;
      puVar3[2] = 0;
    }
    if ((int)(uStack_24 << 0x1f) < 0) {
      func_0x0c688864(uStack_1c,uStack_24 & 0xfffffffe);
    }
    if ((int)(uStack_30 << 0x1f) < 0) {
      func_0x0c688864(iStack_28,uStack_30 & 0xfffffffe);
      return puVar3;
    }
    return puVar3;
  }
  func_0x0c7d321c();
  uStack_2c = 0;
  iStack_28 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_30 = 0;
  uStack_24 = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc7b9276);
  (*pcVar1)();
}


