//  @ 0xc229100  (thumb)

void FUN_0c229100(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  undefined1 auStack_128 [260];
  
  puVar11 = (undefined4 *)*param_1;
  cVar1 = *(char *)(puVar11 + 2);
  pcVar12 = (char *)puVar11[1];
  func_0x0c43770c(pcVar12,0,auStack_128,0x100);
  pcVar2 = pcVar12;
  while (pcVar13 = pcVar2, uVar3 = func_0x0c434888(pcVar12),
        (uint)((int)pcVar13 - (int)pcVar12) < uVar3) {
    pcVar2 = pcVar13 + 1;
    if (*pcVar13 == '_') {
      *pcVar13 = '.';
    }
  }
  iVar4 = func_0x0c3db6d4();
  iVar14 = 0;
  do {
    if (iVar4 <= iVar14) {
      func_0x0c070790(puVar11[1]);
      puVar11[1] = 0;
      func_0x0c3b478a(*puVar11);
      *puVar11 = 0;
      func_0x0c070790(puVar11);
      func_0x0c070790(param_1);
      if (cVar1 != '\0') {
        func_0x0c099a74(0x200c9560,&UNK_0c2a8f3d,30000,0,30000,0);
        test_ssp_request_callback();
      }
      uRam200cb828 = 0;
      return;
    }
    puVar5 = (undefined4 *)func_0x0c3db738(iVar14);
    if ((((int)puVar5[1] < 0) && (*(int *)puVar5[0x15] != 0)) &&
       (iVar6 = func_0x0c434c78(*(undefined4 *)(*(int *)puVar5[0x15] + 4),pcVar12), iVar6 == 0)) {
      uVar9 = *puVar5;
      uVar10 = puVar5[1];
      iVar6 = puVar5[2];
      func_0x0c06b0e8(6,0x2c69f795,0x2c69f2e0,0x2c6a16b0,auStack_128);
      piVar7 = (int *)func_0x0c3db62c(uVar9,uVar10);
      if (piVar7 != (int *)0x0) {
        for (iVar15 = piVar7[1]; iVar15 != 0; iVar15 = *(int *)(*piVar7 + iVar15 + 4)) {
          if (iVar6 == *(int *)(iVar15 + 8)) {
            if (*(int *)(iVar15 + 0x20) != 0) {
              func_0x0c1d8498();
            }
            *(undefined4 *)(iVar15 + 0x20) = 0;
            iVar8 = func_0x0c455500(auStack_128);
            *(int *)(iVar15 + 0x20) = iVar8;
            if (iVar8 == 0) goto LAB_0c229244;
          }
        }
        uRam200cb740 = 6;
        uRam200cb748 = uVar9;
        uRam200cb74c = uVar10;
        iRam200cb750 = iVar6;
        func_0x0c3b466c(0x1d,0x200cb740,1);
      }
    }
LAB_0c229244:
    iVar14 = iVar14 + 1;
  } while( true );
}


