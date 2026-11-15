//  @ 0xc22ce9c  (thumb)

void FUN_0c22ce9c(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_128 [260];
  
  func_0x0c070790(*param_1);
  func_0x0c070790(param_1);
  func_0x0c43770c(iRam200cb81c,auStack_128,0,0x100);
  func_0x0c3b6c90(auStack_128);
  iVar1 = func_0x0c3db6d4();
  for (iVar9 = 0; iVar9 < iVar1; iVar9 = iVar9 + 1) {
    puVar2 = (undefined4 *)func_0x0c3db738(iVar9);
    if ((((int)puVar2[1] < 0) && (*(int *)puVar2[0x15] != 0)) &&
       (iVar3 = func_0x0c434c78(*(undefined4 *)(*(int *)puVar2[0x15] + 4),iRam200cb81c), iVar3 == 0)
       ) {
      uVar7 = *puVar2;
      uVar8 = puVar2[1];
      iVar3 = puVar2[2];
      func_0x0c06b0e8(6,0x2c6a03b5,0x2c69f2e0,0x2c6a176d,auStack_128);
      piVar4 = (int *)func_0x0c3db62c(uVar7,uVar8);
      if (piVar4 != (int *)0x0) {
        for (iVar10 = piVar4[1]; iVar10 != 0; iVar10 = *(int *)(*piVar4 + iVar10 + 4)) {
          if (iVar3 == *(int *)(iVar10 + 8)) {
            if (*(int *)(iVar10 + 0x1c) != 0) {
              func_0x0c1d8498();
            }
            *(undefined4 *)(iVar10 + 0x1c) = 0;
            iVar5 = func_0x0c455500(auStack_128);
            *(int *)(iVar10 + 0x1c) = iVar5;
            if (iVar5 == 0) goto LAB_0c22cfae;
          }
        }
        uRam200cb740 = 6;
        uRam200cb748 = uVar7;
        uRam200cb74c = uVar8;
        iRam200cb750 = iVar3;
        func_0x0c3b466c(0x1d,0x200cb740,1);
      }
    }
LAB_0c22cfae:
  }
  if (cRam200cb828 == '\0') {
    cRam200cb828 = '\x01';
    puVar2 = (undefined4 *)func_0x0c071170(0x40);
    if (puVar2 == (undefined4 *)0x0) {
      func_0x0c06b0e8(6,0x2c6a03cf,0x2c6b1b91,0x2c6a1338);
    }
    else {
      puVar6 = (undefined4 *)func_0x0c071170(0xc);
      uVar7 = FUN_0c22cddc(iRam200cb81c);
      *puVar6 = uVar7;
      uVar7 = func_0x0c06756c(iRam200cb81c);
      puVar6[1] = uVar7;
      *(undefined1 *)(puVar6 + 2) = 1;
      *puVar2 = puVar6;
      iVar1 = func_0x0c099838(uRam200c8d8c,puVar2,&UNK_0c2a9001,&UNK_0c2a9101);
      if (iVar1 == 0) goto LAB_0c22d024;
      func_0x0c070790(puVar6[1]);
      puVar6[1] = 0;
      func_0x0c3b478a(*puVar6);
      *puVar6 = 0;
      func_0x0c070790(puVar6);
      func_0x0c06b0e8(6,0x2c6a03ec,0x2c6b1b91,0x2c6a1338);
      func_0x0c1d8498(puVar2);
    }
    cRam200cb828 = '\0';
  }
  else {
    func_0x0c099a74(0x200c9560,&UNK_0c2a8f3d,30000,0,30000,0);
    test_ssp_request_callback();
LAB_0c22d024:
    if (iRam200cb81c != 0) {
      func_0x0c1d8498();
    }
    iRam200cb81c = 0;
  }
  return;
}


