//  @ 0xc2f1788  (thumb)

undefined4 FUN_0c2f1788(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  if (((*(byte *)(param_1 + 1) - 2 < 2) || (*(byte *)(param_1 + 1) == 6)) &&
     (*(char *)(param_1 + 2) == '\x01')) {
    iVar3 = func_0x0c069dfc(0x200acce0);
    if (iVar3 < 0) {
LAB_0c2f17aa:
      uVar4 = 0xfffffff4;
    }
    else {
      puVar8 = (undefined4 *)0x200afb18;
      if ((puRam200afb18 == (undefined4 *)0x0) &&
         (puVar5 = (undefined4 *)func_0x0c071140(0x40), puVar5 != (undefined4 *)0x0)) {
        *puVar5 = 0;
        puVar6 = puRam200afb1c;
        puVar2 = puRam200afb18;
        puVar5[1] = puRam200afb1c;
        puVar1 = puVar5;
        if (puVar2 != (undefined4 *)0x0) goto LAB_0c2f17f4;
        goto LAB_0c2f1806;
      }
      while( true ) {
        puVar8 = (undefined4 *)func_0x0c0648b0(0x200afb18);
        puVar5 = puRam200d2810;
        puVar2 = puRam200d2814;
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0;
          puVar6 = puRam200d2810;
          puVar8[1] = puRam200d2814;
          puVar5 = puVar8;
          puVar2 = puVar8;
          if (puVar6 != (undefined4 *)0x0) {
            *puRam200d2814 = puVar8;
            puVar5 = puRam200d2810;
          }
        }
        puRam200d2814 = puVar2;
        puRam200d2810 = puVar5;
        func_0x0c069e8c(0x200acce0);
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c2f17aa;
        puVar6 = (undefined4 *)(uint)*(byte *)((int)puVar8 + 0x22);
        if (puVar6 == (undefined4 *)0x0) break;
        puVar5 = (undefined4 *)func_0x0c064b8a(0x2c6ede6d,0x88,0,puVar6,param_4);
LAB_0c2f17f4:
        *puVar6 = puVar5;
        puVar1 = puRam200afb18;
LAB_0c2f1806:
        puRam200afb18 = puVar1;
        puVar8[1] = puVar5;
      }
      *(undefined1 *)((int)puVar8 + 0x22) = 1;
      uVar7 = (uint)*(byte *)(param_1 + 1);
      uVar4 = 0;
      bVar9 = uVar7 != 3;
      if (bVar9) {
        uVar7 = 0xffffffff;
      }
      if (bVar9) {
        puVar8[0xc] = uVar7;
      }
      *(undefined4 **)(param_1 + 4) = puVar8;
    }
  }
  else {
    uVar4 = 0xffffffa3;
  }
  return uVar4;
}


