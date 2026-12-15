// FUN_0c27e06e @ 0xc27e06e  (thumb)

void FUN_0c27e06e(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 auStack_20 [16];
  
  iVar2 = FUN_0ca45924(param_2,param_2,0xc27de45);
  if (iVar2 == 0) {
    uStack_30 = 3;
    uStack_2c = 0x3000;
    iVar2 = FUN_0ca3ffd0(0x2cbcbcc0);
    if (iVar2 == 0) {
      iVar2 = 0x2cd1a488;
    }
    iStack_28 = FUN_0ca4803c(iVar2);
    if (iStack_28 < 1) {
      iStack_28 = 100;
    }
    iVar2 = FUN_0c27bb18();
    *(undefined4 *)(iVar2 + 0x5c) = 1;
    iVar2 = FUN_0ca3ffd0(0x2cbe5dac);
    if (iVar2 != 0) {
      uVar3 = FUN_0ca4803c();
      iVar2 = FUN_0c27bb18();
      *(undefined4 *)(iVar2 + 0x5c) = uVar3;
    }
    iVar2 = FUN_0c27bb18();
    if (*(int *)(iVar2 + 0x5c) == 0) {
      iVar2 = FUN_0c27bb18();
      *(undefined4 *)(iVar2 + 0x5c) = 1;
    }
    iVar2 = FUN_0c27bb18();
    if (0x400 < *(uint *)(iVar2 + 0x5c)) {
      iVar2 = FUN_0c27bb18();
      *(undefined4 *)(iVar2 + 0x5c) = 0x400;
    }
    iVar2 = FUN_0c27bb18();
    iVar4 = FUN_0c27bb18();
    *(int *)(iVar4 + 0x60) = iVar2 + 100;
    iVar2 = FUN_0c27bb18();
    if (1 < *(uint *)(iVar2 + 0x5c)) {
      iVar2 = FUN_0c27bb18();
      iVar4 = *(int *)(iVar2 + 0x5c);
      iVar2 = FUN_0c27bb18();
      uVar3 = FUN_0c27adf4(iVar4 << 2);
      *(undefined4 *)(iVar2 + 0x60) = uVar3;
      iVar2 = FUN_0c27bb18();
      if (*(int *)(iVar2 + 0x60) == 0) {
        iVar2 = FUN_0c27bb18();
        *(undefined4 *)(iVar2 + 0x5c) = 1;
        iVar2 = FUN_0c27bb18();
        iVar4 = FUN_0c27bb18();
        *(int *)(iVar4 + 0x60) = iVar2 + 100;
      }
    }
    iVar2 = FUN_0c27bb18();
    iVar2 = FUN_0c279b68(iVar2 + 0x20);
    if (iVar2 != 0) goto LAB_0c27e210;
    iVar2 = FUN_0c27bb18();
    iVar2 = FUN_0c279918(iVar2 + 0x38);
    uVar5 = 0;
    if (iVar2 == 0) {
      iVar2 = FUN_0c27bb18();
      *(int *)(iVar2 + 0x70) = iVar2 + 0x70;
      *(int *)(iVar2 + 0x74) = iVar2 + 0x70;
      iVar2 = FUN_0c27bb18();
      *(int *)(iVar2 + 0x80) = iVar2 + 0x80;
      *(int *)(iVar2 + 0x84) = iVar2 + 0x80;
      iVar2 = FUN_0c27bb18();
      *(int *)(iVar2 + 0x78) = iVar2 + 0x78;
      *(int *)(iVar2 + 0x7c) = iVar2 + 0x78;
      uVar5 = FUN_0c279ae4(auStack_20,0);
      uVar3 = 0;
      if (uVar5 == 0) {
        uVar3 = 0xc27de99;
        while( true ) {
          iVar2 = FUN_0c27bb18();
          if (*(uint *)(iVar2 + 0x5c) <= uVar5) {
            uVar5 = 0;
            while( true ) {
              iVar2 = FUN_0c27bb18();
              if (*(uint *)(iVar2 + 0x5c) <= uVar5) break;
              FUN_0c279b38(auStack_20);
              uVar5 = uVar5 + 1;
            }
            FUN_0c279b00();
            return;
          }
          iVar2 = FUN_0c27bb18();
          iVar2 = FUN_0c279824(*(int *)(iVar2 + 0x60) + uVar5 * 4,&uStack_30,0xc27de99,auStack_20);
          if (iVar2 != 0) break;
          uVar5 = uVar5 + 1;
        }
        FUN_0ca3dfe4(0x2cbe5d7c,0xfa,0);
      }
      FUN_0ca3dfe4(0x2cbe5d7c,0xf6,uVar3);
    }
    FUN_0ca3dfe4(0x2cbe5d7c,0xef,uVar5);
  }
  FUN_0ca3dfe4(0x2cbe5d7c,0x112,0);
LAB_0c27e210:
  FUN_0ca3dfe4(0x2cbe5d7c,0xec,0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x45,0xc27e21c);
  (*pcVar1)();
}


