//  @ 0xc340134  (thumb)

undefined4 FUN_0c340134(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  iVar5 = func_0x0c338dc8();
  piVar2 = piRam200d5494;
  if (iVar5 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    piVar7 = (int *)0x0;
    piVar3 = (int *)piRam200d5494[1];
    do {
      piVar8 = piVar3;
      if (piVar8 == piRam200d5494) {
        if (piVar7[2] != param_1) goto LAB_0c34016c;
        break;
      }
      piVar7 = piVar8;
      piVar3 = (int *)piVar8[1];
    } while (piVar8[2] != param_1);
    iVar5 = *piVar8;
    *(int *)piVar8[1] = iVar5;
    *(int *)(iVar5 + 4) = piVar8[1];
    *piVar8 = 0;
    piVar8[1] = 0;
LAB_0c34016c:
    if ((int *)piVar2[1] == piVar2) {
      uRam200d5490 = 0;
      uRam200d532c = func_0x0c42b4c8(0);
      func_0x0c323de0(&UNK_0c3a21a1,0);
      func_0x0c323de0(&UNK_0c3a1ea1,0);
      func_0x0c323e7c(2,&UNK_0c3a8309,0);
      uVar6 = uRam200d532c;
      func_0x0c03b094(1,&uStack_28);
      bVar9 = 0xfffffffc < uStack_28;
      uVar4 = uStack_28 + 3;
      iVar5 = iStack_20 + 500000000;
      if (999999999 < iStack_20 + 500000000) {
        bVar9 = 0xfffffffb < uStack_28;
        uVar4 = uStack_28 + 4;
        iVar5 = iStack_20 + -500000000;
      }
      iStack_20 = iVar5;
      uStack_28 = uVar4;
      iStack_24 = iStack_24 + (uint)bVar9;
      func_0x0c03d81e(uVar6,&uStack_28);
      func_0x0c316b88(uRam200d5138,&UNK_0c3a4bcd,&UNK_0c38e351,0,1);
      func_0x0c316b88(uRam200d5140,&UNK_0c3b5895,&UNK_0c38e351,0,0);
      if (iRam200d4ebc != 0) {
        func_0x0c070790(uRam200d4ec4);
        func_0x0c070790(uRam200d4ed0);
        func_0x0c4349c0(0x200d4ebc,0,0x20);
        uRam200d4ec0 = 0xffff;
        func_0x0c310374(0x200ad428);
      }
      func_0x0c316b88(uRam200d4ea4,&UNK_0c398239,&UNK_0c398239,0,1);
      func_0x0c316b88(uRam200d4eac,&UNK_0c3a3461,&UNK_0c38e351,0,1);
      uRam200d54a4 = func_0x0c42b4c8(0);
      func_0x0c316b88(uRam200d5144,&UNK_0c3b42e5,&UNK_0c38e351,0,1);
      func_0x0c316b88(uRam200d513c,&UNK_0c3aae71,&UNK_0c3aae71,0,1);
      func_0x0c316b88(uRam200d5350,&UNK_0c3b259d,&UNK_0c3b259d,0,1);
      func_0x0c316b88(uRam200d4edc,&UNK_0c39dae1,&UNK_0c39dae1,0,1);
      func_0x0c316b88(uRam200d4e88,&UNK_0c39cb39,&UNK_0c38e351,0,1);
      func_0x0c316b88(uRam200d4e84,&UNK_0c395345,&UNK_0c395345,0,1);
      func_0x0c316b88(0,0,0,0,0);
      func_0x0c338af4(uRam200d54a4);
      func_0x0c338b0c(uRam200d54a4);
      uRam200d54a4 = 0;
      func_0x0c338af4(puRam200d4eb8);
      while (puVar1 = puRam200d4eb0, puRam200d4eb0 != (undefined4 *)0x0) {
        if (*(char *)((int)puRam200d4eb0 + 0xf) < '\x01') {
          *(undefined1 *)((int)puRam200d4eb0 + 0xf) = 0xff;
        }
        else {
          func_0x0c338b00(*puRam200d4eb0);
        }
        func_0x0c338b00(puRam200d4eb8);
        func_0x0c338af4(puRam200d4eb8);
      }
      func_0x0c338b00(puRam200d4eb8);
      func_0x0c338b0c(puRam200d4eb8);
      puRam200d4eb8 = puVar1;
      puRam200d5550 = puVar1;
    }
    uVar6 = 0;
  }
  return uVar6;
}


