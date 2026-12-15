// FUN_0c7e7e34 @ 0xc7e7e34  (thumb)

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

void FUN_0c7e7e34(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if ((param_2 == 0x12) && (puRam201122e8 != (undefined4 *)0x0)) {
    uVar6 = *puRam201122e8;
    uRam201122e4 = FUN_0ca41974(0x2cca4ad4);
    uRam201122d8 = FUN_0ca41974(0x2cca4af0);
    uRam201122dc = FUN_0ca41974(0x2cca4b08);
    uRam201122e0 = FUN_0ca41974(0x2cca4b24);
    uRam201122d0 = FUN_0ca41974(0x2cca4b3c);
    uRam201122d4 = FUN_0ca41974(0x2cc9dbf4);
    uVar3 = func_0x0c597210(uVar6,0);
    uVar6 = FUN_0c77e064(uVar6,uVar3);
    FUN_0c89e6e4(uVar6,uRam201122e4,1,0,0);
    func_0x0c595d88(uVar6,0x20,0);
    iVar4 = FUN_0c8f3078();
    uVar3 = uRam201122d0;
    if (iVar4 != 0) {
      uVar3 = FUN_0ca41974(0x2cca4b70);
    }
    puVar1 = puRam201122e8;
    uVar5 = FUN_0c5f6ed4(uVar6);
    puVar2 = puRam201122e8;
    puVar1[1] = uVar5;
    FUN_0c5f6f20(puVar2[1],0,uVar3,0,0,0,1);
    func_0x0c597290(puRam201122e8[1],2,0,0x38);
    iVar4 = FUN_0c8f3078();
    if (iVar4 == 0) {
      iVar4 = FUN_0c5f7a38(puRam201122e8[1]);
      if (iVar4 != 0) {
        func_0x0c596cf0(iVar4,8);
        func_0x0c595e50(iVar4,0xc7e7885,7,0);
      }
      (**(code **)(puRam201122e8[5] + 0xc))(puRam201122e8[5],0xc7e77dd,puRam201122e8[1],0);
    }
    else {
      func_0x0c596708(puRam201122e8[1],0x99,0);
      func_0x0c596678(puRam201122e8[1],0x80);
      iVar4 = FUN_0c5f7a38(puRam201122e8[1]);
      if (iVar4 != 0) {
        func_0x0c5964b8(iVar4,8);
      }
    }
    puVar1 = puRam201122e8;
    uVar3 = func_0x0c597170(uVar6);
    puVar1[3] = uVar3;
    uVar6 = puRam201122e8[3];
    uVar3 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar6,uVar3,0);
    (*(code *)0x2c5bb5)(puRam201122e8[3],0x999999,0);
    return;
  }
  return;
}


