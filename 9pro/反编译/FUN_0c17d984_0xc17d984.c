//  @ 0xc17d984  (thumb)

/* WARNING: Instruction at (ram,0x0c1fda30) overlaps instruction at (ram,0x0c1fda2e)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c1fdb7c) */
/* WARNING: Removing unreachable block (ram,0x0c1fdb84) */
/* WARNING: Removing unreachable block (ram,0x0c1fdc6c) */
/* WARNING: Removing unreachable block (ram,0x0c1fdc76) */
/* WARNING: Removing unreachable block (ram,0x0c1fdb8c) */
/* WARNING: Removing unreachable block (ram,0x0c1fdb9c) */
/* WARNING: Removing unreachable block (ram,0x0c1fdbaa) */
/* WARNING: Removing unreachable block (ram,0x0c1fdbb4) */
/* WARNING: Removing unreachable block (ram,0x0c1fdc4e) */
/* WARNING: Removing unreachable block (ram,0x0c1fdc3a) */
/* WARNING: Removing unreachable block (ram,0x0c1fdc26) */
/* WARNING: Removing unreachable block (ram,0x0c1fdc12) */
/* WARNING: Removing unreachable block (ram,0x0c1fdc00) */
/* WARNING: Removing unreachable block (ram,0x0c1fdbe8) */
/* WARNING: Removing unreachable block (ram,0x0c1fdbd4) */
/* WARNING: Removing unreachable block (ram,0x0c1fdbc0) */
/* WARNING: Removing unreachable block (ram,0x0c1fdc62) */
/* WARNING: Removing unreachable block (ram,0x0c1fdb3e) */
/* WARNING: Removing unreachable block (ram,0x0c1fdb56) */
/* WARNING: Removing unreachable block (ram,0x0c1fdb74) */
/* WARNING: Recovered jumptable eliminated as dead code */

undefined4 * FUN_0c17d984(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  undefined8 in_d2;
  undefined8 unaff_d11;
  
  pbVar5 = (byte *)*param_1;
  pbVar8 = pbVar5 + 1;
  uVar6 = (uint)*pbVar5;
  if (uVar6 < 0x38) {
    if (0x2f < uVar6) {
      puVar7 = (undefined4 *)(uVar6 - 0x30);
      if (param_2 == 2) {
        if ((puVar7 != (undefined4 *)0x0) || (pbVar5[1] - 0x30 < 10)) {
          return (undefined4 *)0xffffffff;
        }
      }
      else if (pbVar5[1] - 0x30 < 8) {
        puVar7 = (undefined4 *)(pbVar5[1] - 0x30 | (int)puVar7 * 8);
        pbVar8 = pbVar5 + 2;
        if ((puVar7 < (undefined4 *)0x20) && (pbVar5[2] - 0x30 < 8)) {
          puVar7 = (undefined4 *)(pbVar5[2] - 0x30 | (int)puVar7 << 3);
          pbVar8 = pbVar5 + 3;
        }
      }
      *param_1 = pbVar8;
      return puVar7;
    }
  }
  else {
    uVar4 = uVar6 - 0x62;
    if ((uVar4 & 0xff) < 0x17) {
      puVar7 = param_1;
      puVar3 = (undefined4 *)0xc17d9c8;
      switch(uVar4) {
      case 0:
        return param_1;
      case 1:
      case 2:
      case 3:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x11:
      case 0x15:
        VectorRoundHalvingAdd(unaff_d11,in_d2,2,1);
      case 4:
        func_0x0c1bafe2();
        func_0x0c1d9218(&stack0xffffffdc);
        uVar6 = 0;
        func_0x0c1dbb58(&stack0xffffffdc);
        pbVar8 = (byte *)func_0x0c1debbc(param_2);
        func_0x0c1baf58(pbVar8,0x140,0x27d1);
        func_0x0c1bc8b8(pbVar8);
        uVar1 = func_0x0c2f3b20(0x200c9c94);
        func_0x0c1c305a(pbVar8,uVar1,0);
        func_0x0c1c308a(pbVar8,2,0);
        func_0x0c1c304a(pbVar8,0xff,0);
      case 0xc:
        puVar7 = (undefined4 *)func_0x0c1c13ec();
      case 0x10:
        uVar4 = uVar6;
        puVar3 = puVar7;
        uVar6 = uVar4;
      case 0x12:
        func_0x0c1c303a(pbVar8,puVar3,uVar4);
        puVar7 = (undefined4 *)0x2c68febe;
      case 0x13:
      case 0x16:
        uVar1 = func_0x0c0645e0(puVar7);
        func_0x0c1e3e08(pbVar8,uVar1);
        uVar1 = func_0x0c1debbc(param_2);
        func_0x0c1baf58(uVar1,0x144,0x27d1);
        func_0x0c1bc8b8(uVar1,pbVar8,0xe,uVar6);
        func_0x0c1c303a(uVar1,0xff999999,uVar6);
        func_0x0c1c304a(uVar1,0x99,uVar6);
        uVar2 = func_0x0c2f3b20(0x200c90b8);
        func_0x0c1c305a(uVar1,uVar2,uVar6);
        func_0x0c1c308a(uVar1,2,uVar6);
        uVar2 = func_0x0c0645e0(0x2c68fecd);
        func_0x0c1e3e08(uVar1,uVar2);
        if (uRam200c9b4c != 0) {
          func_0x0c1d8698();
          uRam200c9b4c = uVar6;
        }
        uRam200c9b4c = func_0x0c1da288(&UNK_0c27dce1,2000,0);
        if (puRam200c9a60 != (undefined4 *)0x0) {
          func_0x0c1d8698();
          puRam200c9a60 = (undefined4 *)0x0;
        }
        puRam200c9a60 = (undefined4 *)func_0x0c1da288(&UNK_0c27d4e9,40000,param_1);
        return puRam200c9a60;
      case 0x14:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  }
  return (undefined4 *)0xfffffffe;
}


