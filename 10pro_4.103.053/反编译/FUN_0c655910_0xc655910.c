// FUN_0c655910 @ 0xc655910  (thumb)

void FUN_0c655910(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [32];
  undefined4 uStack_48;
  
  puVar2 = (undefined4 *)func_0x0c596910(0xac);
  puRam20106c44 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_2;
    if (param_3 != 0) {
      puVar2[0x2a] = param_3;
    }
    uVar3 = FUN_0c654eac(0);
    puVar1 = puRam20106c44;
    puVar2[0x28] = uVar3;
    iVar4 = puVar1[0x28];
    *(undefined1 *)(puVar1 + 0x29) = 1;
    if (iVar4 != 0) {
      (**(code **)(iVar4 + 0x24))(iVar4,0xc65588d,param_2,0);
      puVar2 = puRam20106c44;
      if (*(char *)((int)puRam20106c44 + 0xa5) == '\0') {
        uVar3 = func_0x0c595bb0(param_2);
        puVar1 = puRam20106c44;
        puVar2[1] = uVar3;
        FUN_0c909258(puVar1[1]);
        func_0x0c596248(puRam20106c44[1],0x150,0x1e0);
        uVar3 = puRam20106c44[1];
        func_0x0c5975c0(uVar3,0,0);
        func_0x0c595bc8(uVar3,0,0);
        func_0x0c596568(uVar3,0,0);
        func_0x0c595d88(uVar3,0,0);
        func_0x0c596f60(puRam20106c44[1],0,0);
        (**(code **)(puRam20106c44[0x28] + 0xc))();
        puVar2 = puRam20106c44;
        uVar3 = FUN_0c89472c(puRam20106c44[1]);
        puVar2[2] = uVar3;
        func_0x0c596248(uVar3,0x150,0x1e0);
        FUN_0c895e70(puVar2[2],1);
        FUN_0c895e30(puVar2[2],1);
        FUN_0c899f24(puVar2[2],0);
        func_0x0c595e50(puVar2[2],0xc655441,0,0);
        func_0x0c596e18(auStack_68,0,0x48);
        puStack_70 = &UNK_0c655c6d;
        uStack_6c = 0xc65537d;
        iVar4 = FUN_0c894748(puVar2[2],&puStack_70);
        if (iVar4 != 0) {
          FUN_0c899fe8(iVar4,0);
        }
        uStack_48 = 1;
        puStack_70 = (undefined *)0xc655395;
        uStack_6c = 0xc6558f9;
        iVar4 = FUN_0c894748(puVar2[2],&puStack_70);
        if (iVar4 != 0) {
          FUN_0c899fe8(iVar4,0);
        }
        uStack_48 = 2;
        puStack_70 = &UNK_0c655bed;
        uStack_6c = 0xc6558e1;
        iVar4 = FUN_0c894748(puVar2[2],&puStack_70);
        if (iVar4 != 0) {
          FUN_0c899fe8(iVar4,0);
        }
        FUN_0c894cf0(puVar2[2]);
        uVar3 = FUN_0c895424(puVar2[2]);
        puVar2[3] = uVar3;
        FUN_0c899f04(puVar2[2],1);
        uStack_74 = CONCAT13(uStack_74._3_1_,0x110000);
        uStack_74 = CONCAT22(uStack_74._2_2_,0x1111);
        func_0x0c5964d0(puVar2[3],uStack_74,0x20000);
        uStack_78 = CONCAT13(uStack_78._3_1_,0x440000);
        uStack_78 = CONCAT22(uStack_78._2_2_,0x4444);
        func_0x0c5964d0(puVar2[3],uStack_78,0x30000);
        func_0x0c596f60(puVar2[3],0xff,0x30000);
        FUN_0c885e8c(puVar2[3],1);
        FUN_0c885c28(puVar2[3],3);
        FUN_0c885cd0(puVar2[3],0xc);
        func_0x0c597290(puVar2[3],8,0xfffffffc,0);
        FUN_0c895534(puVar2[2]);
        iVar4 = FUN_0c895dfc(puVar2[2]);
        if ((iVar4 != 0) && (iVar4 = func_0x0c597210(iVar4,0), iVar4 != 0)) {
          func_0x0c5966b0(0,0xc65535d);
          func_0x0c595d30(puVar2 + 10);
          puVar2[0x14] = 0x43320000;
          puVar2[0x15] = 0xcf000000;
          puVar2[10] = iVar4;
          puVar2[0xb] = 0xc65535d;
          puVar2[0x17] = 1000;
          puVar2[0x16] = 0x437f0000;
          puVar2[0xe] = 0xc655bb5;
          func_0x0c597680(puVar2 + 10);
          piVar5 = puVar2 + 3;
          do {
            piVar5 = piVar5 + 1;
            if (*piVar5 != 0) {
              func_0x0c5964b8(*piVar5,1);
            }
          } while (piVar5 != puVar2 + 6);
          if (puVar2[3] != 0) {
            func_0x0c5964b8(puVar2[3],1);
          }
        }
        FUN_0c8a9e68(0x2cc563cc,0,2);
                    /* WARNING: Could not recover jumptable at 0x0c655b74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(puRam20106c44[0x28] + 0x28))(puRam20106c44[0x28],0xc655649,param_2,0);
        return;
      }
    }
  }
  return;
}


