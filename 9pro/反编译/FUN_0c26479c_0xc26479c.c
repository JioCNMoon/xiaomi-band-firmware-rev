// FUN_0c26479c @ 0xc26479c  (thumb)

void FUN_0c26479c(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uStack_38;
  undefined1 auStack_34 [28];
  
  piVar6 = *(int **)(param_1 + 4);
  if (piVar6 != (int *)0x0) {
    piVar5 = (int *)piVar6[1];
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0x2c68da78)) {
      piVar6 = piVar5;
    }
    piVar5 = (int *)((undefined4 *)piVar6[4])[1];
    uVar4 = *(undefined4 *)piVar6[4];
    iVar7 = piVar5[7];
    FUN_0c261ac4(iVar7,uVar4);
    iVar2 = lv_list(piVar6[1],piVar6);
    if (iVar2 < 2) {
      FUN_0c264668(*piVar5,iVar7,uVar4,*(undefined2 *)(iVar2 * 2 + 0x2c6b713c));
      if ((*piVar5 == 9) && (puVar3 = (undefined4 *)FUN_0c071170(8), puVar3 != (undefined4 *)0x0)) {
        *puVar3 = 9;
        *(undefined1 *)(puVar3 + 1) = 0;
        uStack_38 = 0;
        func_0x0c4349c0(auStack_34,0,0x1c);
        FUN_0c068350(&uStack_38,0x20,0x2c6b5a5d,9);
        FUN_0c263b68(&uStack_38,puVar3);
        FUN_0c070790(puVar3);
      }
      if (piVar6[0x18] != 0) {
        FUN_0c3be240();
      }
      if (cRam200cd81f != '\0') {
        FUN_0c27add0(*piVar5);
        bg_img_opa(0xf0006,0x200a6e40,1);
        FUN_0c25b55c(8);
      }
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc26485a);
  (*pcVar1)();
}


