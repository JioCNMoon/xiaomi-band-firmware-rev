// FUN_0c7e7d70 @ 0xc7e7d70  (thumb)

/* WARNING: Possible PIC construction at 0x0c7e7bce: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e7bf0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e79da: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e7a20: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e7ce2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e7d04: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7e7ce6) */
/* WARNING: Removing unreachable block (ram,0x0c7e7a24) */
/* WARNING: Removing unreachable block (ram,0x0c7e79de) */
/* WARNING: Removing unreachable block (ram,0x0c7e7bf4) */
/* WARNING: Removing unreachable block (ram,0x0c7e7c42) */
/* WARNING: Removing unreachable block (ram,0x0c7e7c8e) */
/* WARNING: Removing unreachable block (ram,0x0c7e7ca0) */
/* WARNING: Removing unreachable block (ram,0x0c7e7c0e) */
/* WARNING: Removing unreachable block (ram,0x0c7e7bd2) */
/* WARNING: Removing unreachable block (ram,0x0c7e7d08) */
/* WARNING: Removing unreachable block (ram,0x0c7e797c) */
/* WARNING: Removing unreachable block (ram,0x0c7e798a) */
/* WARNING: Removing unreachable block (ram,0x0c7e7a08) */
/* WARNING: Removing unreachable block (ram,0x0c7e7a0c) */
/* WARNING: Removing unreachable block (ram,0x0c7e7a14) */
/* WARNING: Removing unreachable block (ram,0x0c7e7a1e) */
/* WARNING: Removing unreachable block (ram,0x0c7e79d4) */
/* WARNING: Removing unreachable block (ram,0x0c7e79f6) */
/* WARNING: Removing unreachable block (ram,0x0c7e7a18) */
/* WARNING: Removing unreachable block (ram,0x0c7e79fa) */
/* WARNING: Removing unreachable block (ram,0x0c7e79d8) */
/* WARNING: Removing unreachable block (ram,0x0c595c20) */

void FUN_0c7e7d70(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined8 uVar9;
  
  FUN_0ca4ef40(6,0,0x2cca4b84,0x2cc966e4,0x2cde79e0);
  pcVar8 = *(code **)(iRam200eade4 + 4);
  bVar3 = FUN_0c7e8d1c();
  (*pcVar8)(param_1,bVar3 ^ 1);
  if ((puRam201122e8 == (undefined4 *)0x0) &&
     (puRam201122e8 = (undefined4 *)func_0x0c596910(0x20), puRam201122e8 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc966e4,0x2cde79e0);
    return;
  }
  puVar1 = puRam201122e8;
  *puRam201122e8 = param_2;
  uVar9 = FUN_0c8fadf4();
  *(undefined8 *)(puVar1 + 6) = uVar9;
  puVar1 = puRam201122e8;
  uVar7 = FUN_0c7a38ec();
  puVar2 = puRam201122e8;
  puVar1[5] = uVar7;
  if (puVar2[5] == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc966e4,0x2cde79e0);
    if (puRam201122e8 != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam201122e8 = (undefined4 *)0x0;
    return;
  }
  uRam201122e4 = FUN_0ca41974(0x2cca4ad4);
  uRam201122d8 = FUN_0ca41974(0x2cca4af0);
  uRam201122dc = FUN_0ca41974(0x2cca4b08);
  uRam201122e0 = FUN_0ca41974(0x2cca4b24);
  uRam201122d0 = FUN_0ca41974(0x2cca4b3c);
  uRam201122d4 = FUN_0ca41974(0x2cc9dbf4);
  uVar7 = func_0x0c597210(param_2,0);
  uVar4 = FUN_0c77e064(param_2,uVar7);
  FUN_0c89e6e4(uVar4,uRam201122e4,1,0,0);
  func_0x0c595d88(uVar4,0x20,0);
  iVar5 = FUN_0c8f3078();
  uVar7 = uRam201122d0;
  if (iVar5 != 0) {
    uVar7 = FUN_0ca41974(0x2cca4b70);
  }
  puVar1 = puRam201122e8;
  uVar6 = FUN_0c5f6ed4(uVar4);
  puVar2 = puRam201122e8;
  puVar1[1] = uVar6;
  FUN_0c5f6f20(puVar2[1],0,uVar7,0,0,0,1);
  func_0x0c597290(puRam201122e8[1],2,0,0x38);
  iVar5 = FUN_0c8f3078();
  if (iVar5 == 0) {
    iVar5 = FUN_0c5f7a38(puRam201122e8[1]);
    if (iVar5 != 0) {
      func_0x0c596cf0(iVar5,8);
      func_0x0c595e50(iVar5,0xc7e7885,7,0);
    }
    (**(code **)(puRam201122e8[5] + 0xc))(puRam201122e8[5],0xc7e77dd,puRam201122e8[1],0);
  }
  else {
    func_0x0c596708(puRam201122e8[1],0x99,0);
    func_0x0c596678(puRam201122e8[1],0x80);
    iVar5 = FUN_0c5f7a38(puRam201122e8[1]);
    if (iVar5 != 0) {
      func_0x0c5964b8(iVar5,8);
    }
  }
  puVar1 = puRam201122e8;
  uVar7 = func_0x0c597170(uVar4);
  puVar1[3] = uVar7;
  uVar4 = puRam201122e8[3];
  uVar7 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar4,uVar7,0);
  (*(code *)0x2c5bb5)(puRam201122e8[3],0x999999,0);
  return;
}


